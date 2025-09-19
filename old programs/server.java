import java.net.ServerSocket;
import java.net.Socket;
import java.io.*;

public class server {

    public static void main(String args[]) throws IOException,FileNotFoundException {

        ServerSocket serverSocket= new ServerSocket(9001);
        System.out.println("Server ready for connection");
        Socket sock=serverSocket.accept();
        System.out.println("connection was successful");
        System.out.println("connected with "+sock.getInetAddress().toString());
        InputStream istream =
    sock.getInputStream();
    BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(istream));
    String fname = bufferedReader.readLine();
    System.out.println("file name received from client" +fname);

BufferedReader contReader = new
BufferedReader(new FileReader(fname));

OutputStream oStream =sock.getOutputStream();

PrintWriter pWriter = new PrintWriter(oStream,true);
String str;

while((str=contReader.readLine())!= null){
pWriter.println(str);

}

sock.close();
serverSocket.close();
pWriter.close();
bufferedReader.close();
contReader.close();
}
}



