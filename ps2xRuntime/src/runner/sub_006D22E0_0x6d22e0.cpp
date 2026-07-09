#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_006D22E0
// Address: 0x6d22e0 - 0x6d2418
void sub_006D22E0_0x6d22e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D22E0_0x6d22e0");
#endif

    switch (ctx->pc) {
        case 0x6d2300u: goto label_6d2300;
        case 0x6d2318u: goto label_6d2318;
        case 0x6d2330u: goto label_6d2330;
        case 0x6d234cu: goto label_6d234c;
        case 0x6d2368u: goto label_6d2368;
        case 0x6d2384u: goto label_6d2384;
        case 0x6d238cu: goto label_6d238c;
        case 0x6d239cu: goto label_6d239c;
        case 0x6d23acu: goto label_6d23ac;
        case 0x6d23b4u: goto label_6d23b4;
        case 0x6d23bcu: goto label_6d23bc;
        case 0x6d23c4u: goto label_6d23c4;
        case 0x6d23d4u: goto label_6d23d4;
        case 0x6d23ecu: goto label_6d23ec;
        case 0x6d2400u: goto label_6d2400;
        case 0x6d2408u: goto label_6d2408;
        default: break;
    }

    ctx->pc = 0x6d22e0u;

    // 0x6d22e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d22e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d22e4: 0x8f84c020  lw          $a0, -0x3FE0($gp)
    ctx->pc = 0x6d22e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d22e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d22e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d22ec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6d22ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6d22f0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D22F0u;
    {
        const bool branch_taken_0x6d22f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d22f0) {
            ctx->pc = 0x6D22F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D22F0u;
            // 0x6d22f4: 0x8f84c020  lw          $a0, -0x3FE0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2304u;
            goto label_6d2304;
        }
    }
    ctx->pc = 0x6D22F8u;
    // 0x6d22f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D22F8u;
    SET_GPR_U32(ctx, 31, 0x6D2300u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D22F8u, 0x6D2300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2300u;
label_6d2300:
    // 0x6d2300: 0x8f84c020  lw          $a0, -0x3FE0($gp)
    ctx->pc = 0x6d2300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
label_6d2304:
    // 0x6d2304: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6d2304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6d2308: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D2308u;
    {
        const bool branch_taken_0x6d2308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d2308) {
            ctx->pc = 0x6D230Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D2308u;
            // 0x6d230c: 0x8f84c020  lw          $a0, -0x3FE0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D231Cu;
            goto label_6d231c;
        }
    }
    ctx->pc = 0x6D2310u;
    // 0x6d2310: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D2310u;
    SET_GPR_U32(ctx, 31, 0x6D2318u);
    ctx->pc = 0x6D2314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2310u;
    // 0x6d2314: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D2310u, 0x6D2318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2318u;
label_6d2318:
    // 0x6d2318: 0x8f84c020  lw          $a0, -0x3FE0($gp)
    ctx->pc = 0x6d2318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
label_6d231c:
    // 0x6d231c: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x6d231cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x6d2320: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D2320u;
    {
        const bool branch_taken_0x6d2320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d2320) {
            ctx->pc = 0x6D2330u;
            goto label_6d2330;
        }
    }
    ctx->pc = 0x6D2328u;
    // 0x6d2328: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D2328u;
    SET_GPR_U32(ctx, 31, 0x6D2330u);
    ctx->pc = 0x6D232Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2328u;
    // 0x6d232c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D2328u, 0x6D2330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2330u;
label_6d2330:
    // 0x6d2330: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6d2330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6d2334: 0x8c849794  lw          $a0, -0x686C($a0)
    ctx->pc = 0x6d2334u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x909794u));
    // 0x6d2338: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6d2338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6d233c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D233Cu;
    {
        const bool branch_taken_0x6d233c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d233c) {
            ctx->pc = 0x6D2340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D233Cu;
            // 0x6d2340: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2358u;
            goto label_6d2358;
        }
    }
    ctx->pc = 0x6D2344u;
    // 0x6d2344: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D2344u;
    SET_GPR_U32(ctx, 31, 0x6D234Cu);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D2344u, 0x6D234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D234Cu;
label_6d234c:
    // 0x6d234c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6d234cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6d2350: 0x8c849794  lw          $a0, -0x686C($a0)
    ctx->pc = 0x6d2350u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x909794u));
    // 0x6d2354: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6d2354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_6d2358:
    // 0x6d2358: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D2358u;
    {
        const bool branch_taken_0x6d2358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d2358) {
            ctx->pc = 0x6D2368u;
            goto label_6d2368;
        }
    }
    ctx->pc = 0x6D2360u;
    // 0x6d2360: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D2360u;
    SET_GPR_U32(ctx, 31, 0x6D2368u);
    ctx->pc = 0x6D2364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2360u;
    // 0x6d2364: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D2360u, 0x6D2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2368u;
label_6d2368:
    // 0x6d2368: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6d2368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6d236c: 0x8c849794  lw          $a0, -0x686C($a0)
    ctx->pc = 0x6d236cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x909794u));
    // 0x6d2370: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x6d2370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x6d2374: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D2374u;
    {
        const bool branch_taken_0x6d2374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d2374) {
            ctx->pc = 0x6D2384u;
            goto label_6d2384;
        }
    }
    ctx->pc = 0x6D237Cu;
    // 0x6d237c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D237Cu;
    SET_GPR_U32(ctx, 31, 0x6D2384u);
    ctx->pc = 0x6D2380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D237Cu;
    // 0x6d2380: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D237Cu, 0x6D2384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2384u;
label_6d2384:
    // 0x6d2384: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6D2384u;
    SET_GPR_U32(ctx, 31, 0x6D238Cu);
    ctx->pc = 0x6D2388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2384u;
    // 0x6d2388: 0x8f84c020  lw          $a0, -0x3FE0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6D2384u, 0x6D238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D238Cu;
label_6d238c:
    // 0x6d238c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6d238cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6d2390: 0x8c849794  lw          $a0, -0x686C($a0)
    ctx->pc = 0x6d2390u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x909794u));
    // 0x6d2394: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6D2394u;
    SET_GPR_U32(ctx, 31, 0x6D239Cu);
    ctx->pc = 0x6D2398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2394u;
    // 0x6d2398: 0xaf80c020  sw          $zero, -0x3FE0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950944), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6D2394u, 0x6D239Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D239Cu;
label_6d239c:
    // 0x6d239c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6d239cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6d23a0: 0xac209794  sw          $zero, -0x686C($at)
    ctx->pc = 0x6d23a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909794u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909794u, _value); } while (0);
    // 0x6d23a4: 0xc1a0a06  jal         func_682818
    ctx->pc = 0x6D23A4u;
    SET_GPR_U32(ctx, 31, 0x6D23ACu);
    ctx->pc = 0x682818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682818u, 0x6D23A4u, 0x6D23ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D23ACu;
label_6d23ac:
    // 0x6d23ac: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6D23ACu;
    SET_GPR_U32(ctx, 31, 0x6D23B4u);
    ctx->pc = 0x6D23B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D23ACu;
    // 0x6d23b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6D23ACu, 0x6D23B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D23B4u;
label_6d23b4:
    // 0x6d23b4: 0xc1c2bca  jal         func_70AF28
    ctx->pc = 0x6D23B4u;
    SET_GPR_U32(ctx, 31, 0x6D23BCu);
    ctx->pc = 0x6D23B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D23B4u;
    // 0x6d23b8: 0x9384c028  lbu         $a0, -0x3FD8($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AF28u, 0x6D23B4u, 0x6D23BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D23BCu;
label_6d23bc:
    // 0x6d23bc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6D23BCu;
    SET_GPR_U32(ctx, 31, 0x6D23C4u);
    ctx->pc = 0x6D23C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D23BCu;
    // 0x6d23c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6D23BCu, 0x6D23C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D23C4u;
label_6d23c4:
    // 0x6d23c4: 0x3c055050  lui         $a1, 0x5050
    ctx->pc = 0x6d23c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20560 << 16));
    // 0x6d23c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d23c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d23cc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6D23CCu;
    SET_GPR_U32(ctx, 31, 0x6D23D4u);
    ctx->pc = 0x6D23D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D23CCu;
    // 0x6d23d0: 0x34a55553  ori         $a1, $a1, 0x5553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21843);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6D23CCu, 0x6D23D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D23D4u;
label_6d23d4:
    // 0x6d23d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D23D4u;
    {
        const bool branch_taken_0x6d23d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D23D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D23D4u;
        // 0x6d23d8: 0x9382c028  lbu         $v0, -0x3FD8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d23d4) {
            ctx->pc = 0x6D23F0u;
            goto label_6d23f0;
        }
    }
    ctx->pc = 0x6D23DCu;
    // 0x6d23dc: 0x3c055050  lui         $a1, 0x5050
    ctx->pc = 0x6d23dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20560 << 16));
    // 0x6d23e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d23e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d23e4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6D23E4u;
    SET_GPR_U32(ctx, 31, 0x6D23ECu);
    ctx->pc = 0x6D23E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D23E4u;
    // 0x6d23e8: 0x34a55553  ori         $a1, $a1, 0x5553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21843);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6D23E4u, 0x6D23ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D23ECu;
label_6d23ec:
    // 0x6d23ec: 0x9382c028  lbu         $v0, -0x3FD8($gp)
    ctx->pc = 0x6d23ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950952)));
label_6d23f0:
    // 0x6d23f0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D23F0u;
    {
        const bool branch_taken_0x6d23f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D23F0u;
        // 0x6d23f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d23f0) {
            ctx->pc = 0x6D240Cu;
            goto label_6d240c;
        }
    }
    ctx->pc = 0x6D23F8u;
    // 0x6d23f8: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6D23F8u;
    SET_GPR_U32(ctx, 31, 0x6D2400u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6D23F8u, 0x6D2400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2400u;
label_6d2400:
    // 0x6d2400: 0xc1b1fb6  jal         func_6C7ED8
    ctx->pc = 0x6D2400u;
    SET_GPR_U32(ctx, 31, 0x6D2408u);
    ctx->pc = 0x6D2404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2400u;
    // 0x6d2404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7ED8u, 0x6D2400u, 0x6D2408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2408u;
label_6d2408:
    // 0x6d2408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d2408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6d240c:
    // 0x6d240c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D240Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D240Cu;
        // 0x6d2410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D240Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D2414u;
    // 0x6d2414: 0x0  nop
    ctx->pc = 0x6d2414u;
    // NOP
}
