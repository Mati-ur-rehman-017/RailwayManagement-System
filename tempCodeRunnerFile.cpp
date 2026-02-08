
{
    cout<<"yres";
    ofstream file(file_name,ios::app);
    station *a = new station;
    vector <string>all_station=a->all_stations();
    station_name=all_station[station_no-1];
    arrival=arrival_time;
    departure=departure_time;
    file << station_name << '\n'
         << arrival_time << '\n'
         << departure_time << '\n';
    file.close();
}
