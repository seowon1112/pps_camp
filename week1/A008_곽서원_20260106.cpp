
namespace Solution {
  class Program {
    static void Main(string[] args) {

      var cntCase = int.Parse(Console.ReadLine()!);

      for (int c = 0; c < cntCase; c++) {
        var input = Console.ReadLine()!.Split(' ');

        var cntStudent = int.Parse(input[0]);

        var scores = new int[cntStudent];

        double totalScore = 0.0;
        for (int i = 0; i < cntStudent; i++) {
          scores[i] = int.Parse(input[i + 1]);
          totalScore += scores[i];
        }

        var avrg = totalScore / cntStudent;

        int cntOverAvrg = 0;
        foreach(var score in scores)
          if (score > avrg) cntOverAvrg++;

        var ratio = 100.0 * cntOverAvrg / cntStudent;

        Console.WriteLine($"{ratio:F3}%");
      }

    }
  }
}
