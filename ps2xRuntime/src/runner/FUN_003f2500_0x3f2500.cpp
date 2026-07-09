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

// Function: FUN_003f2500
// Address: 0x3f2500 - 0x3f2870
void FUN_003f2500_0x3f2500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2500_0x3f2500");
#endif

    switch (ctx->pc) {
        case 0x3f254cu: goto label_3f254c;
        case 0x3f255cu: goto label_3f255c;
        case 0x3f256cu: goto label_3f256c;
        case 0x3f257cu: goto label_3f257c;
        case 0x3f258cu: goto label_3f258c;
        case 0x3f259cu: goto label_3f259c;
        case 0x3f25acu: goto label_3f25ac;
        case 0x3f25bcu: goto label_3f25bc;
        case 0x3f25d8u: goto label_3f25d8;
        case 0x3f25f0u: goto label_3f25f0;
        case 0x3f2608u: goto label_3f2608;
        case 0x3f2628u: goto label_3f2628;
        case 0x3f2648u: goto label_3f2648;
        case 0x3f2674u: goto label_3f2674;
        case 0x3f2770u: goto label_3f2770;
        case 0x3f2774u: goto label_3f2774;
        case 0x3f2780u: goto label_3f2780;
        case 0x3f27a8u: goto label_3f27a8;
        case 0x3f27c4u: goto label_3f27c4;
        case 0x3f27d8u: goto label_3f27d8;
        case 0x3f2800u: goto label_3f2800;
        case 0x3f2808u: goto label_3f2808;
        case 0x3f281cu: goto label_3f281c;
        default: break;
    }

    ctx->pc = 0x3f2500u;

    // 0x3f2500: 0x24020151  addiu       $v0, $zero, 0x151
    ctx->pc = 0x3f2500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 337));
    // 0x3f2504: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3f2504u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3f2508: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x3f2508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f250c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3f250cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3f2510: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3f2510u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2514: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3f2514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3f2518: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3f2518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3f251c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3f251cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2520: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f2520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2524: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3f2524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3f2528: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x3f2528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x3f252c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3f252cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3f2530: 0x24a5005c  addiu       $a1, $a1, 0x5C
    ctx->pc = 0x3f2530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 92));
    // 0x3f2534: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3f2534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3f2538: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3f2538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3f253c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3f253cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x3f2540: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f2540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f2544: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3F2544u;
    SET_GPR_U32(ctx, 31, 0x3F254Cu);
    ctx->pc = 0x3F2548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2544u;
    // 0x3f2548: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3F2544u, 0x3F254Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F254Cu;
label_3f254c:
    // 0x3f254c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f254cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f2550: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f2550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2554: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x3F2554u;
    SET_GPR_U32(ctx, 31, 0x3F255Cu);
    ctx->pc = 0x3F2558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2554u;
    // 0x3f2558: 0x24a519f8  addiu       $a1, $a1, 0x19F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x3F2554u, 0x3F255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F255Cu;
label_3f255c:
    // 0x3f255c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F255Cu;
    {
        const bool branch_taken_0x3f255c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f255c) {
            ctx->pc = 0x3F2574u;
            goto label_3f2574;
        }
    }
    ctx->pc = 0x3F2564u;
    // 0x3f2564: 0xc0f6ae4  jal         func_3DAB90
    ctx->pc = 0x3F2564u;
    SET_GPR_U32(ctx, 31, 0x3F256Cu);
    ctx->pc = 0x3F2568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2564u;
    // 0x3f2568: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB90u, 0x3F2564u, 0x3F256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F256Cu;
label_3f256c:
    // 0x3f256c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3F256Cu;
    {
        const bool branch_taken_0x3f256c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F256Cu;
        // 0x3f2570: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f256c) {
            ctx->pc = 0x3F2580u;
            goto label_3f2580;
        }
    }
    ctx->pc = 0x3F2574u;
label_3f2574:
    // 0x3f2574: 0xc0f6ae2  jal         func_3DAB88
    ctx->pc = 0x3F2574u;
    SET_GPR_U32(ctx, 31, 0x3F257Cu);
    ctx->pc = 0x3F2578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2574u;
    // 0x3f2578: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB88u, 0x3F2574u, 0x3F257Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F257Cu;
label_3f257c:
    // 0x3f257c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3f257cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f2580:
    // 0x3f2580: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3f2580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x3f2584: 0xc0f6b06  jal         func_3DAC18
    ctx->pc = 0x3F2584u;
    SET_GPR_U32(ctx, 31, 0x3F258Cu);
    ctx->pc = 0x3F2588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2584u;
    // 0x3f2588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC18u, 0x3F2584u, 0x3F258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F258Cu;
label_3f258c:
    // 0x3f258c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3F258Cu;
    {
        const bool branch_taken_0x3f258c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F258Cu;
        // 0x3f2590: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f258c) {
            ctx->pc = 0x3F2630u;
            goto label_3f2630;
        }
    }
    ctx->pc = 0x3F2594u;
    // 0x3f2594: 0xc0f6b16  jal         func_3DAC58
    ctx->pc = 0x3F2594u;
    SET_GPR_U32(ctx, 31, 0x3F259Cu);
    ctx->pc = 0x3F2598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2594u;
    // 0x3f2598: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC58u, 0x3F2594u, 0x3F259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F259Cu;
label_3f259c:
    // 0x3f259c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F259Cu;
    {
        const bool branch_taken_0x3f259c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f259c) {
            ctx->pc = 0x3F25B4u;
            goto label_3f25b4;
        }
    }
    ctx->pc = 0x3F25A4u;
    // 0x3f25a4: 0xc0f6ae4  jal         func_3DAB90
    ctx->pc = 0x3F25A4u;
    SET_GPR_U32(ctx, 31, 0x3F25ACu);
    ctx->pc = 0x3F25A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F25A4u;
    // 0x3f25a8: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB90u, 0x3F25A4u, 0x3F25ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F25ACu;
label_3f25ac:
    // 0x3f25ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3F25ACu;
    {
        const bool branch_taken_0x3f25ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F25B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F25ACu;
        // 0x3f25b0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f25ac) {
            ctx->pc = 0x3F25C0u;
            goto label_3f25c0;
        }
    }
    ctx->pc = 0x3F25B4u;
label_3f25b4:
    // 0x3f25b4: 0xc0f6ae2  jal         func_3DAB88
    ctx->pc = 0x3F25B4u;
    SET_GPR_U32(ctx, 31, 0x3F25BCu);
    ctx->pc = 0x3F25B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F25B4u;
    // 0x3f25b8: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB88u, 0x3F25B4u, 0x3F25BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F25BCu;
label_3f25bc:
    // 0x3f25bc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3f25bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f25c0:
    // 0x3f25c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f25c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f25c4: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x3f25c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x3f25c8: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x3F25C8u;
    {
        const bool branch_taken_0x3f25c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F25CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F25C8u;
        // 0x3f25cc: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f25c8) {
            ctx->pc = 0x3F262Cu;
            goto label_3f262c;
        }
    }
    ctx->pc = 0x3F25D0u;
    // 0x3f25d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3f25d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f25d4: 0x0  nop
    ctx->pc = 0x3f25d4u;
    // NOP
label_3f25d8:
    // 0x3f25d8: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x3f25d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x3f25dc: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3F25DCu;
    {
        const bool branch_taken_0x3f25dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f25dc) {
            ctx->pc = 0x3F25E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F25DCu;
            // 0x3f25e0: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2618u;
            goto label_3f2618;
        }
    }
    ctx->pc = 0x3F25E4u;
    // 0x3f25e4: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3f25e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x3f25e8: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3F25E8u;
    SET_GPR_U32(ctx, 31, 0x3F25F0u);
    ctx->pc = 0x3F25ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F25E8u;
    // 0x3f25ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3F25E8u, 0x3F25F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F25F0u;
label_3f25f0:
    // 0x3f25f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f25f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f25f4: 0x5220fff8  beql        $s1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3F25F4u;
    {
        const bool branch_taken_0x3f25f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f25f4) {
            ctx->pc = 0x3F25F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F25F4u;
            // 0x3f25f8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F25D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f25d8;
        }
    }
    ctx->pc = 0x3F25FCu;
    // 0x3f25fc: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x3f25fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x3f2600: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3F2600u;
    SET_GPR_U32(ctx, 31, 0x3F2608u);
    ctx->pc = 0x3F2604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2600u;
    // 0x3f2604: 0x26250024  addiu       $a1, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3F2600u, 0x3F2608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2608u;
label_3f2608:
    // 0x3f2608: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x3F2608u;
    {
        const bool branch_taken_0x3f2608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f2608) {
            ctx->pc = 0x3F260Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2608u;
            // 0x3f260c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F25D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f25d8;
        }
    }
    ctx->pc = 0x3F2610u;
    // 0x3f2610: 0xae920010  sw          $s2, 0x10($s4)
    ctx->pc = 0x3f2610u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 18));
    // 0x3f2614: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x3f2614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3f2618:
    // 0x3f2618: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3f2618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
    // 0x3f261c: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x3f261cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3f2620: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F2620u;
    SET_GPR_U32(ctx, 31, 0x3F2628u);
    ctx->pc = 0x3F2624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2620u;
    // 0x3f2624: 0x34a56d6c  ori         $a1, $a1, 0x6D6C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28012);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F2620u, 0x3F2628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2628u;
label_3f2628:
    // 0x3f2628: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3f2628u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3f262c:
    // 0x3f262c: 0x2402ff9c  addiu       $v0, $zero, -0x64
    ctx->pc = 0x3f262cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
label_3f2630:
    // 0x3f2630: 0x16c20009  bne         $s6, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F2630u;
    {
        const bool branch_taken_0x3f2630 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2630u;
        // 0x3f2634: 0x8e850010  lw          $a1, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2630) {
            ctx->pc = 0x3F2658u;
            goto label_3f2658;
        }
    }
    ctx->pc = 0x3F2638u;
    // 0x3f2638: 0x4a00082  bltz        $a1, . + 4 + (0x82 << 2)
    ctx->pc = 0x3F2638u;
    {
        const bool branch_taken_0x3f2638 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x3F263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2638u;
        // 0x3f263c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2638) {
            ctx->pc = 0x3F2844u;
            goto label_3f2844;
        }
    }
    ctx->pc = 0x3F2640u;
    // 0x3f2640: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3F2640u;
    SET_GPR_U32(ctx, 31, 0x3F2648u);
    ctx->pc = 0x3F2644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2640u;
    // 0x3f2644: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3F2640u, 0x3F2648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2648u;
label_3f2648:
    // 0x3f2648: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3f2648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f264c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f264cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2650: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x3F2650u;
    {
        const bool branch_taken_0x3f2650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2650u;
        // 0x3f2654: 0x8c860010  lw          $a2, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2650) {
            ctx->pc = 0x3F2778u;
            goto label_3f2778;
        }
    }
    ctx->pc = 0x3F2658u;
label_3f2658:
    // 0x3f2658: 0x2402ff95  addiu       $v0, $zero, -0x6B
    ctx->pc = 0x3f2658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
    // 0x3f265c: 0x56c20009  bnel        $s6, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F265Cu;
    {
        const bool branch_taken_0x3f265c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f265c) {
            ctx->pc = 0x3F2660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F265Cu;
            // 0x3f2660: 0x2402ff94  addiu       $v0, $zero, -0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967188));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2684u;
            goto label_3f2684;
        }
    }
    ctx->pc = 0x3F2664u;
    // 0x3f2664: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x3F2664u;
    {
        const bool branch_taken_0x3f2664 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x3F2668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2664u;
        // 0x3f2668: 0x2416ff9b  addiu       $s6, $zero, -0x65 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967195));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2664) {
            ctx->pc = 0x3F2690u;
            goto label_3f2690;
        }
    }
    ctx->pc = 0x3F266Cu;
    // 0x3f266c: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3F266Cu;
    SET_GPR_U32(ctx, 31, 0x3F2674u);
    ctx->pc = 0x3F2670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F266Cu;
    // 0x3f2670: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3F266Cu, 0x3F2674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2674u;
label_3f2674:
    // 0x3f2674: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3f2674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2678: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f2678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f267c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x3F267Cu;
    {
        const bool branch_taken_0x3f267c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F267Cu;
        // 0x3f2680: 0x8c860010  lw          $a2, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f267c) {
            ctx->pc = 0x3F2778u;
            goto label_3f2778;
        }
    }
    ctx->pc = 0x3F2684u;
label_3f2684:
    // 0x3f2684: 0x2403ff9b  addiu       $v1, $zero, -0x65
    ctx->pc = 0x3f2684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967195));
    // 0x3f2688: 0x2c21026  xor         $v0, $s6, $v0
    ctx->pc = 0x3f2688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 2));
    // 0x3f268c: 0x62b00a  movz        $s6, $v1, $v0
    ctx->pc = 0x3f268cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
label_3f2690:
    // 0x3f2690: 0x4a1000d  bgez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x3F2690u;
    {
        const bool branch_taken_0x3f2690 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x3F2694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2690u;
        // 0x3f2694: 0x2402ff9b  addiu       $v0, $zero, -0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967195));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2690) {
            ctx->pc = 0x3F26C8u;
            goto label_3f26c8;
        }
    }
    ctx->pc = 0x3F2698u;
    // 0x3f2698: 0x2402ff96  addiu       $v0, $zero, -0x6A
    ctx->pc = 0x3f2698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967190));
    // 0x3f269c: 0x12c20003  beq         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F269Cu;
    {
        const bool branch_taken_0x3f269c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F26A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F269Cu;
        // 0x3f26a0: 0x2402ff99  addiu       $v0, $zero, -0x67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967193));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f269c) {
            ctx->pc = 0x3F26ACu;
            goto label_3f26ac;
        }
    }
    ctx->pc = 0x3F26A4u;
    // 0x3f26a4: 0x16c20003  bne         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F26A4u;
    {
        const bool branch_taken_0x3f26a4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F26A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F26A4u;
        // 0x3f26a8: 0x26c20069  addiu       $v0, $s6, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f26a4) {
            ctx->pc = 0x3F26B4u;
            goto label_3f26b4;
        }
    }
    ctx->pc = 0x3F26ACu;
label_3f26ac:
    // 0x3f26ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3F26ACu;
    {
        const bool branch_taken_0x3f26ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F26B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F26ACu;
        // 0x3f26b0: 0x2416ff9b  addiu       $s6, $zero, -0x65 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967195));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f26ac) {
            ctx->pc = 0x3F26C4u;
            goto label_3f26c4;
        }
    }
    ctx->pc = 0x3F26B4u;
label_3f26b4:
    // 0x3f26b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f26b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f26b8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x3f26b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f26bc: 0x2404ff9a  addiu       $a0, $zero, -0x66
    ctx->pc = 0x3f26bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x3f26c0: 0x83b00a  movz        $s6, $a0, $v1
    ctx->pc = 0x3f26c0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 4));
label_3f26c4:
    // 0x3f26c4: 0x2402ff9b  addiu       $v0, $zero, -0x65
    ctx->pc = 0x3f26c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967195));
label_3f26c8:
    // 0x3f26c8: 0x16c20004  bne         $s6, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F26C8u;
    {
        const bool branch_taken_0x3f26c8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F26CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F26C8u;
        // 0x3f26cc: 0x2402ff9a  addiu       $v0, $zero, -0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f26c8) {
            ctx->pc = 0x3F26DCu;
            goto label_3f26dc;
        }
    }
    ctx->pc = 0x3F26D0u;
    // 0x3f26d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3f26d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f26d4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x3F26D4u;
    {
        const bool branch_taken_0x3f26d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F26D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F26D4u;
        // 0x3f26d8: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f26d4) {
            ctx->pc = 0x3F278Cu;
            goto label_3f278c;
        }
    }
    ctx->pc = 0x3F26DCu;
label_3f26dc:
    // 0x3f26dc: 0x16c20004  bne         $s6, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F26DCu;
    {
        const bool branch_taken_0x3f26dc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F26DCu;
        // 0x3f26e0: 0x2402ff96  addiu       $v0, $zero, -0x6A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967190));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f26dc) {
            ctx->pc = 0x3F26F0u;
            goto label_3f26f0;
        }
    }
    ctx->pc = 0x3F26E4u;
    // 0x3f26e4: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x3f26e4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x3f26e8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3F26E8u;
    {
        const bool branch_taken_0x3f26e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F26ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F26E8u;
        // 0x3f26ec: 0x26b2ffff  addiu       $s2, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f26e8) {
            ctx->pc = 0x3F2764u;
            goto label_3f2764;
        }
    }
    ctx->pc = 0x3F26F0u;
label_3f26f0:
    // 0x3f26f0: 0x16c20008  bne         $s6, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F26F0u;
    {
        const bool branch_taken_0x3f26f0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F26F0u;
        // 0x3f26f4: 0x2402ff97  addiu       $v0, $zero, -0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967191));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f26f0) {
            ctx->pc = 0x3F2714u;
            goto label_3f2714;
        }
    }
    ctx->pc = 0x3F26F8u;
    // 0x3f26f8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x3f26f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3f26fc: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F26FCu;
    {
        const bool branch_taken_0x3f26fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f26fc) {
            ctx->pc = 0x3F2700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F26FCu;
            // 0x3f2700: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2704u;
            goto label_3f2704;
        }
    }
    ctx->pc = 0x3F2704u;
label_3f2704:
    // 0x3f2704: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x3f2704u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3f2708: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3f2708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f270c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3F270Cu;
    {
        const bool branch_taken_0x3f270c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F270Cu;
        // 0x3f2710: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f270c) {
            ctx->pc = 0x3F2734u;
            goto label_3f2734;
        }
    }
    ctx->pc = 0x3F2714u;
label_3f2714:
    // 0x3f2714: 0x16c2000a  bne         $s6, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F2714u;
    {
        const bool branch_taken_0x3f2714 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F2718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2714u;
        // 0x3f2718: 0x2402ff99  addiu       $v0, $zero, -0x67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967193));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2714) {
            ctx->pc = 0x3F2740u;
            goto label_3f2740;
        }
    }
    ctx->pc = 0x3F271Cu;
    // 0x3f271c: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x3f271cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3f2720: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F2720u;
    {
        const bool branch_taken_0x3f2720 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2720) {
            ctx->pc = 0x3F2724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2720u;
            // 0x3f2724: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2728u;
            goto label_3f2728;
        }
    }
    ctx->pc = 0x3F2728u;
label_3f2728:
    // 0x3f2728: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x3f2728u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3f272c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3f272cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2730: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x3f2730u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f2734:
    // 0x3f2734: 0x1810  mfhi        $v1
    ctx->pc = 0x3f2734u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3f2738: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x3F2738u;
    {
        const bool branch_taken_0x3f2738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2738u;
        // 0x3f273c: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2738) {
            ctx->pc = 0x3F2790u;
            goto label_3f2790;
        }
    }
    ctx->pc = 0x3F2740u;
label_3f2740:
    // 0x3f2740: 0x16c20004  bne         $s6, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F2740u;
    {
        const bool branch_taken_0x3f2740 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2740u;
        // 0x3f2744: 0x2402ff98  addiu       $v0, $zero, -0x68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2740) {
            ctx->pc = 0x3F2754u;
            goto label_3f2754;
        }
    }
    ctx->pc = 0x3F2748u;
    // 0x3f2748: 0x24b20001  addiu       $s2, $a1, 0x1
    ctx->pc = 0x3f2748u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3f274c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3F274Cu;
    {
        const bool branch_taken_0x3f274c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F274Cu;
        // 0x3f2750: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f274c) {
            ctx->pc = 0x3F278Cu;
            goto label_3f278c;
        }
    }
    ctx->pc = 0x3F2754u;
label_3f2754:
    // 0x3f2754: 0x16c2000c  bne         $s6, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F2754u;
    {
        const bool branch_taken_0x3f2754 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F2758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2754u;
        // 0x3f2758: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2754) {
            ctx->pc = 0x3F2788u;
            goto label_3f2788;
        }
    }
    ctx->pc = 0x3F275Cu;
    // 0x3f275c: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x3f275cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x3f2760: 0x24b2ffff  addiu       $s2, $a1, -0x1
    ctx->pc = 0x3f2760u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_3f2764:
    // 0x3f2764: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x3f2764u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x3f2768: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3F2768u;
    {
        const bool branch_taken_0x3f2768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2768u;
        // 0x3f276c: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2768) {
            ctx->pc = 0x3F2790u;
            goto label_3f2790;
        }
    }
    ctx->pc = 0x3F2770u;
label_3f2770:
    // 0x3f2770: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3f2770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3f2774:
    // 0x3f2774: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f2774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f2778:
    // 0x3f2778: 0xc0fc672  jal         func_3F19C8
    ctx->pc = 0x3F2778u;
    SET_GPR_U32(ctx, 31, 0x3F2780u);
    ctx->pc = 0x3F277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2778u;
    // 0x3f277c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F19C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F19C8u, 0x3F2778u, 0x3F2780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2780u;
label_3f2780:
    // 0x3f2780: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x3F2780u;
    {
        const bool branch_taken_0x3f2780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2780u;
        // 0x3f2784: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2780) {
            ctx->pc = 0x3F2844u;
            goto label_3f2844;
        }
    }
    ctx->pc = 0x3F2788u;
label_3f2788:
    // 0x3f2788: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3f2788u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f278c:
    // 0x3f278c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x3f278cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f2790:
    // 0x3f2790: 0x6c30018  bgezl       $s6, . + 4 + (0x18 << 2)
    ctx->pc = 0x3F2790u;
    {
        const bool branch_taken_0x3f2790 = (GPR_S32(ctx, 22) >= 0);
        if (branch_taken_0x3f2790) {
            ctx->pc = 0x3F2794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2790u;
            // 0x3f2794: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F27F4u;
            goto label_3f27f4;
        }
    }
    ctx->pc = 0x3F2798u;
    // 0x3f2798: 0x12530014  beq         $s2, $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x3F2798u;
    {
        const bool branch_taken_0x3f2798 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        if (branch_taken_0x3f2798) {
            ctx->pc = 0x3F27ECu;
            goto label_3f27ec;
        }
    }
    ctx->pc = 0x3F27A0u;
    // 0x3f27a0: 0x255001b  divu        $zero, $s2, $s5
    ctx->pc = 0x3f27a0u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x3f27a4: 0x0  nop
    ctx->pc = 0x3f27a4u;
    // NOP
label_3f27a8:
    // 0x3f27a8: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F27A8u;
    {
        const bool branch_taken_0x3f27a8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f27a8) {
            ctx->pc = 0x3F27ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F27A8u;
            // 0x3f27ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F27B0u;
            goto label_3f27b0;
        }
    }
    ctx->pc = 0x3F27B0u;
label_3f27b0:
    // 0x3f27b0: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3f27b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x3f27b4: 0x1010  mfhi        $v0
    ctx->pc = 0x3f27b4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3f27b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f27b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f27bc: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3F27BCu;
    SET_GPR_U32(ctx, 31, 0x3F27C4u);
    ctx->pc = 0x3F27C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F27BCu;
    // 0x3f27c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3F27BCu, 0x3F27C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F27C4u;
label_3f27c4:
    // 0x3f27c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f27c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f27c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f27c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f27cc: 0x26300024  addiu       $s0, $s1, 0x24
    ctx->pc = 0x3f27ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x3f27d0: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x3F27D0u;
    SET_GPR_U32(ctx, 31, 0x3F27D8u);
    ctx->pc = 0x3F27D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F27D0u;
    // 0x3f27d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x3F27D0u, 0x3F27D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F27D8u;
label_3f27d8:
    // 0x3f27d8: 0x5050ffe6  beql        $v0, $s0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x3F27D8u;
    {
        const bool branch_taken_0x3f27d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x3f27d8) {
            ctx->pc = 0x3F27DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F27D8u;
            // 0x3f27dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2774u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f2774;
        }
    }
    ctx->pc = 0x3F27E0u;
    // 0x3f27e0: 0x2579021  addu        $s2, $s2, $s7
    ctx->pc = 0x3f27e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x3f27e4: 0x5653fff0  bnel        $s2, $s3, . + 4 + (-0x10 << 2)
    ctx->pc = 0x3F27E4u;
    {
        const bool branch_taken_0x3f27e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x3f27e4) {
            ctx->pc = 0x3F27E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F27E4u;
            // 0x3f27e8: 0x255001b  divu        $zero, $s2, $s5 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F27A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f27a8;
        }
    }
    ctx->pc = 0x3F27ECu;
label_3f27ec:
    // 0x3f27ec: 0x6c00014  bltz        $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x3F27ECu;
    {
        const bool branch_taken_0x3f27ec = (GPR_S32(ctx, 22) < 0);
        ctx->pc = 0x3F27F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F27ECu;
        // 0x3f27f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f27ec) {
            ctx->pc = 0x3F2840u;
            goto label_3f2840;
        }
    }
    ctx->pc = 0x3F27F4u;
label_3f27f4:
    // 0x3f27f4: 0x12a00012  beqz        $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x3F27F4u;
    {
        const bool branch_taken_0x3f27f4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F27F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F27F4u;
        // 0x3f27f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f27f4) {
            ctx->pc = 0x3F2840u;
            goto label_3f2840;
        }
    }
    ctx->pc = 0x3F27FCu;
    // 0x3f27fc: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3f27fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3f2800:
    // 0x3f2800: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3F2800u;
    SET_GPR_U32(ctx, 31, 0x3F2808u);
    ctx->pc = 0x3F2804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2800u;
    // 0x3f2804: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3F2800u, 0x3F2808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2808u;
label_3f2808:
    // 0x3f2808: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f2808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f280c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f280cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2810: 0x26300024  addiu       $s0, $s1, 0x24
    ctx->pc = 0x3f2810u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x3f2814: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x3F2814u;
    SET_GPR_U32(ctx, 31, 0x3F281Cu);
    ctx->pc = 0x3F2818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2814u;
    // 0x3f2818: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x3F2814u, 0x3F281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F281Cu;
label_3f281c:
    // 0x3f281c: 0x54500005  bnel        $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F281Cu;
    {
        const bool branch_taken_0x3f281c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x3f281c) {
            ctx->pc = 0x3F2820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F281Cu;
            // 0x3f2820: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2834u;
            goto label_3f2834;
        }
    }
    ctx->pc = 0x3F2824u;
    // 0x3f2824: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3f2824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2828: 0x12c2ffd1  beq         $s6, $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x3F2828u;
    {
        const bool branch_taken_0x3f2828 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2828u;
        // 0x3f282c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2828) {
            ctx->pc = 0x3F2770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f2770;
        }
    }
    ctx->pc = 0x3F2830u;
    // 0x3f2830: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3f2830u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3f2834:
    // 0x3f2834: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x3f2834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x3f2838: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x3F2838u;
    {
        const bool branch_taken_0x3f2838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f2838) {
            ctx->pc = 0x3F283Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2838u;
            // 0x3f283c: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f2800;
        }
    }
    ctx->pc = 0x3F2840u;
label_3f2840:
    // 0x3f2840: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f2840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f2844:
    // 0x3f2844: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3f2844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3f2848: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3f2848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3f284c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3f284cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f2850: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3f2850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f2854: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3f2854u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f2858: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3f2858u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f285c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3f285cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f2860: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3f2860u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f2864: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f2864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f2868: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2868u;
        // 0x3f286c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2870u;
}
