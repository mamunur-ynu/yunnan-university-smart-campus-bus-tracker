import Header from "./components/Header";
import OverviewCards from "./components/OverviewCards";
import ShortestRouteDemo from "./components/ShortestRouteDemo";
import RouteBoardReference from "./components/RouteBoardReference";
import RouteTimeline from "./components/RouteTimeline";
import PassengerQueuePanel from "./components/PassengerQueuePanel";
import CapacityAlertPanel from "./components/CapacityAlertPanel";
import PeakHourTimeline from "./components/PeakHourTimeline";
import DataTables from "./components/DataTables";
import ReportSummary from "./components/ReportSummary";

// Main dashboard layout. Each section is a separate component.
export default function App() {
  return (
    <div className="mx-auto max-w-7xl px-4 py-8 md:px-8">
      <Header />

      <div className="space-y-6">
        <OverviewCards />

        <ShortestRouteDemo />

        <p className="text-xs text-slate-500">
          The route visualization is based on a Yunnan University campus map and
          campus bus route-board reference.
        </p>

        <div className="grid gap-6 lg:grid-cols-2">
          <RouteBoardReference />
          <RouteTimeline />
        </div>

        <div className="grid gap-6 lg:grid-cols-3">
          <div className="lg:col-span-2">
            <CapacityAlertPanel />
          </div>
          <ReportSummary />
        </div>

        <div className="grid gap-6 lg:grid-cols-3">
          <PassengerQueuePanel />
          <div className="lg:col-span-2">
            <PeakHourTimeline />
          </div>
        </div>

        <DataTables />
      </div>

      <footer className="mt-10 border-t border-slate-800 pt-6 text-center text-xs text-slate-500">
        <p>
          This is a visual companion dashboard for the C++ console project. The
          C++ system remains the main deliverable.
        </p>
        <p className="mt-1">
          Built with React, TypeScript, Vite, Tailwind CSS, and a native SVG map
          overlay. No backend, no database, no external chart or map libraries.
        </p>
      </footer>
    </div>
  );
}
