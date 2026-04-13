namespace Week7_Loran_Mariia;

public class Movie
{
    public string Title { get; set; }
    public string Director { get; set; }
    public int Year { get; set; }
    public double Rating { get; set; }
    public string? Description { get; set; }

    public Movie(string title, string director, int year, double rating, string? description)
    {
        Title = title;
        Director = director;
        Year = year;
        Rating = rating;
        Description = description;
    }
    
    
}
