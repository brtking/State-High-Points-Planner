extern "C" int peak_tier(int rank) {
  if (rank >= 1 && rank <= 26) return 1;
  if (rank >= 27 && rank <= 35) return 2;
  if (rank >= 36 && rank <= 44) return 3;
  if (rank >= 45 && rank <= 50) return 4;
  return 1;
}

extern "C" int elevation_height(int elevation, int maximum, int chart_height) {
  if (elevation < 0) elevation = 0;
  if (maximum <= 0 || chart_height <= 0) return 0;

  int height = elevation * chart_height / maximum;
  return height < 2 ? 2 : height;
}

extern "C" int progress_width(int rank) {
  int width = rank * 2;
  if (width < 2) return 2;
  if (width > 100) return 100;
  return width;
}

extern "C" int wasm_status() {
  return 1;
}
