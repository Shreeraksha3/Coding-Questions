import java.io.*;
import java.net.*;
//import java.util.*;
public class client {
    public static void main(String args[]) throws Exception {
        Socket sock=new Socket("localhost",9001);
        System.out.println("Enter the filename from");
        System.out.println("Enter filename from console");
BufferedReader reader = new BufferedReader(new InputStreamReader(System.in));
String fname = reader.readLine();
System.out.println("send file name &quot" +fname);

OutputStream ostream =sock.getOutputStream();
PrintWriter pwriter = new
PrintWriter(ostream,true);
System.out.println("send file name to server");
pwriter.println(fname);

InputStream istream =
sock.getInputStream();
BufferedReader toread = new BufferedReader(new
InputStreamReader(istream));

String str;

System.out.println("fname"  +fname);
while (( str = toread.readLine()) != null) {
System.out.println(str);
pwriter.println(str);
}

pwriter.close();
sock.close();
toread.close();
}
}

    

    
