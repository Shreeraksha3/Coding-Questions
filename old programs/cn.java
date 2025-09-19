import java.util.ServerSocket;
import java.net.ServerSocket;
import java.io.*;

public class server {

    public static void main(String args[]) throws IOException.FileNotFoundException {

        ServerSocket ServerSocket= new ServerSocket(9001);
        System.out.println("Server ready for connection");
        Socket sock=serverSocket.accept();
        System.out.println("connection was successful");
        Sytem.out.println("connected with "+sock.getInetaddress().toString());

    }
}