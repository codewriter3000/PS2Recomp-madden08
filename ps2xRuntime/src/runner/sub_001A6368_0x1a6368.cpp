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

// Function: sub_001A6368
// Address: 0x1a6368 - 0x1a6658
void sub_001A6368_0x1a6368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6368_0x1a6368");
#endif

    switch (ctx->pc) {
        case 0x1a6394u: goto label_1a6394;
        case 0x1a63b4u: goto label_1a63b4;
        case 0x1a63c8u: goto label_1a63c8;
        case 0x1a63e0u: goto label_1a63e0;
        case 0x1a63f8u: goto label_1a63f8;
        case 0x1a6410u: goto label_1a6410;
        case 0x1a6428u: goto label_1a6428;
        case 0x1a6440u: goto label_1a6440;
        case 0x1a6458u: goto label_1a6458;
        case 0x1a6470u: goto label_1a6470;
        case 0x1a6488u: goto label_1a6488;
        case 0x1a64a0u: goto label_1a64a0;
        case 0x1a64b8u: goto label_1a64b8;
        case 0x1a64d0u: goto label_1a64d0;
        case 0x1a64e8u: goto label_1a64e8;
        case 0x1a6510u: goto label_1a6510;
        case 0x1a6528u: goto label_1a6528;
        case 0x1a6540u: goto label_1a6540;
        case 0x1a6558u: goto label_1a6558;
        case 0x1a6570u: goto label_1a6570;
        case 0x1a6598u: goto label_1a6598;
        case 0x1a65b8u: goto label_1a65b8;
        case 0x1a65d8u: goto label_1a65d8;
        case 0x1a65f8u: goto label_1a65f8;
        case 0x1a6618u: goto label_1a6618;
        case 0x1a6638u: goto label_1a6638;
        default: break;
    }

    ctx->pc = 0x1a6368u;

    // 0x1a6368: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a6368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a636c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a636cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a6370: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1a6370u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1a6374: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1a6374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1a6378: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a6378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a637c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a637cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6380: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a6380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a6384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a6384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6388: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a6388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a638c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A638Cu;
    SET_GPR_U32(ctx, 31, 0x1A6394u);
    ctx->pc = 0x1A6390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A638Cu;
    // 0x1a6390: 0x24a57168  addiu       $a1, $a1, 0x7168 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A638Cu, 0x1A6394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6394u;
label_1a6394:
    // 0x1a6394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6398: 0x148000a8  bnez        $a0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x1A6398u;
    {
        const bool branch_taken_0x1a6398 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6398u;
        // 0x1a639c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6398) {
            ctx->pc = 0x1A663Cu;
            goto label_1a663c;
        }
    }
    ctx->pc = 0x1A63A0u;
    // 0x1a63a0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a63a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a63a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a63a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a63a8: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x1a63a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x1a63ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A63ACu;
    SET_GPR_U32(ctx, 31, 0x1A63B4u);
    ctx->pc = 0x1A63B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A63ACu;
    // 0x1a63b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A63ACu, 0x1A63B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A63B4u;
label_1a63b4:
    // 0x1a63b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a63b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a63b8: 0x548000a1  bnel        $a0, $zero, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1A63B8u;
    {
        const bool branch_taken_0x1a63b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a63b8) {
            ctx->pc = 0x1A63BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A63B8u;
            // 0x1a63bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A63C0u;
    // 0x1a63c0: 0xc068b96  jal         func_1A2E58
    ctx->pc = 0x1A63C0u;
    SET_GPR_U32(ctx, 31, 0x1A63C8u);
    ctx->pc = 0x1A2E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2E58u, 0x1A63C0u, 0x1A63C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A63C8u;
label_1a63c8:
    // 0x1a63c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a63c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a63cc: 0x5480009c  bnel        $a0, $zero, . + 4 + (0x9C << 2)
    ctx->pc = 0x1A63CCu;
    {
        const bool branch_taken_0x1a63cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a63cc) {
            ctx->pc = 0x1A63D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A63CCu;
            // 0x1a63d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A63D4u;
    // 0x1a63d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a63d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a63d8: 0xc082e24  jal         func_20B890
    ctx->pc = 0x1A63D8u;
    SET_GPR_U32(ctx, 31, 0x1A63E0u);
    ctx->pc = 0x1A63DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A63D8u;
    // 0x1a63dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B890u, 0x1A63D8u, 0x1A63E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A63E0u;
label_1a63e0:
    // 0x1a63e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a63e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a63e4: 0x54800096  bnel        $a0, $zero, . + 4 + (0x96 << 2)
    ctx->pc = 0x1A63E4u;
    {
        const bool branch_taken_0x1a63e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a63e4) {
            ctx->pc = 0x1A63E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A63E4u;
            // 0x1a63e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A63ECu;
    // 0x1a63ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a63ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a63f0: 0xc199a88  jal         func_666A20
    ctx->pc = 0x1A63F0u;
    SET_GPR_U32(ctx, 31, 0x1A63F8u);
    ctx->pc = 0x1A63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A63F0u;
    // 0x1a63f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666A20u, 0x1A63F0u, 0x1A63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A63F8u;
label_1a63f8:
    // 0x1a63f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a63f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a63fc: 0x54800090  bnel        $a0, $zero, . + 4 + (0x90 << 2)
    ctx->pc = 0x1A63FCu;
    {
        const bool branch_taken_0x1a63fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a63fc) {
            ctx->pc = 0x1A6400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A63FCu;
            // 0x1a6400: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A6404u;
    // 0x1a6404: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6408: 0xc073f52  jal         func_1CFD48
    ctx->pc = 0x1A6408u;
    SET_GPR_U32(ctx, 31, 0x1A6410u);
    ctx->pc = 0x1A640Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6408u;
    // 0x1a640c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFD48u, 0x1A6408u, 0x1A6410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6410u;
label_1a6410:
    // 0x1a6410: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6414: 0x5480008a  bnel        $a0, $zero, . + 4 + (0x8A << 2)
    ctx->pc = 0x1A6414u;
    {
        const bool branch_taken_0x1a6414 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6414) {
            ctx->pc = 0x1A6418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6414u;
            // 0x1a6418: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A641Cu;
    // 0x1a641c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a641cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6420: 0xc0689f2  jal         func_1A27C8
    ctx->pc = 0x1A6420u;
    SET_GPR_U32(ctx, 31, 0x1A6428u);
    ctx->pc = 0x1A6424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6420u;
    // 0x1a6424: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A27C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A27C8u, 0x1A6420u, 0x1A6428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6428u;
label_1a6428:
    // 0x1a6428: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a642c: 0x54800084  bnel        $a0, $zero, . + 4 + (0x84 << 2)
    ctx->pc = 0x1A642Cu;
    {
        const bool branch_taken_0x1a642c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a642c) {
            ctx->pc = 0x1A6430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A642Cu;
            // 0x1a6430: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A6434u;
    // 0x1a6434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6438: 0xc06b0f2  jal         func_1AC3C8
    ctx->pc = 0x1A6438u;
    SET_GPR_U32(ctx, 31, 0x1A6440u);
    ctx->pc = 0x1A643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6438u;
    // 0x1a643c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC3C8u, 0x1A6438u, 0x1A6440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6440u;
label_1a6440:
    // 0x1a6440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6444: 0x5480007e  bnel        $a0, $zero, . + 4 + (0x7E << 2)
    ctx->pc = 0x1A6444u;
    {
        const bool branch_taken_0x1a6444 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6444) {
            ctx->pc = 0x1A6448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6444u;
            // 0x1a6448: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A644Cu;
    // 0x1a644c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a644cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6450: 0xc1907ec  jal         func_641FB0
    ctx->pc = 0x1A6450u;
    SET_GPR_U32(ctx, 31, 0x1A6458u);
    ctx->pc = 0x1A6454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6450u;
    // 0x1a6454: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641FB0u, 0x1A6450u, 0x1A6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6458u;
label_1a6458:
    // 0x1a6458: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a645c: 0x54800078  bnel        $a0, $zero, . + 4 + (0x78 << 2)
    ctx->pc = 0x1A645Cu;
    {
        const bool branch_taken_0x1a645c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a645c) {
            ctx->pc = 0x1A6460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A645Cu;
            // 0x1a6460: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A6464u;
    // 0x1a6464: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6468: 0xc193432  jal         func_64D0C8
    ctx->pc = 0x1A6468u;
    SET_GPR_U32(ctx, 31, 0x1A6470u);
    ctx->pc = 0x1A646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6468u;
    // 0x1a646c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D0C8u, 0x1A6468u, 0x1A6470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6470u;
label_1a6470:
    // 0x1a6470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6474: 0x54800072  bnel        $a0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x1A6474u;
    {
        const bool branch_taken_0x1a6474 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6474) {
            ctx->pc = 0x1A6478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6474u;
            // 0x1a6478: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A647Cu;
    // 0x1a647c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a647cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6480: 0xc0679f2  jal         func_19E7C8
    ctx->pc = 0x1A6480u;
    SET_GPR_U32(ctx, 31, 0x1A6488u);
    ctx->pc = 0x1A6484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6480u;
    // 0x1a6484: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E7C8u, 0x1A6480u, 0x1A6488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6488u;
label_1a6488:
    // 0x1a6488: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a648c: 0x5480006c  bnel        $a0, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x1A648Cu;
    {
        const bool branch_taken_0x1a648c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a648c) {
            ctx->pc = 0x1A6490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A648Cu;
            // 0x1a6490: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A6494u;
    // 0x1a6494: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6498: 0xc199bb8  jal         func_666EE0
    ctx->pc = 0x1A6498u;
    SET_GPR_U32(ctx, 31, 0x1A64A0u);
    ctx->pc = 0x1A649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6498u;
    // 0x1a649c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666EE0u, 0x1A6498u, 0x1A64A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A64A0u;
label_1a64a0:
    // 0x1a64a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a64a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64a4: 0x54800066  bnel        $a0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x1A64A4u;
    {
        const bool branch_taken_0x1a64a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a64a4) {
            ctx->pc = 0x1A64A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A64A4u;
            // 0x1a64a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A64ACu;
    // 0x1a64ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a64acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64b0: 0xc0791e8  jal         func_1E47A0
    ctx->pc = 0x1A64B0u;
    SET_GPR_U32(ctx, 31, 0x1A64B8u);
    ctx->pc = 0x1A64B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64B0u;
    // 0x1a64b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E47A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E47A0u, 0x1A64B0u, 0x1A64B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A64B8u;
label_1a64b8:
    // 0x1a64b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a64b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64bc: 0x54800060  bnel        $a0, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x1A64BCu;
    {
        const bool branch_taken_0x1a64bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a64bc) {
            ctx->pc = 0x1A64C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A64BCu;
            // 0x1a64c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A64C4u;
    // 0x1a64c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a64c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64c8: 0xc0769e8  jal         func_1DA7A0
    ctx->pc = 0x1A64C8u;
    SET_GPR_U32(ctx, 31, 0x1A64D0u);
    ctx->pc = 0x1A64CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64C8u;
    // 0x1a64cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA7A0u, 0x1A64C8u, 0x1A64D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A64D0u;
label_1a64d0:
    // 0x1a64d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a64d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64d4: 0x5480005a  bnel        $a0, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x1A64D4u;
    {
        const bool branch_taken_0x1a64d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a64d4) {
            ctx->pc = 0x1A64D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A64D4u;
            // 0x1a64d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A64DCu;
    // 0x1a64dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a64dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64e0: 0xc19aa50  jal         func_66A940
    ctx->pc = 0x1A64E0u;
    SET_GPR_U32(ctx, 31, 0x1A64E8u);
    ctx->pc = 0x1A64E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64E0u;
    // 0x1a64e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A940u, 0x1A64E0u, 0x1A64E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A64E8u;
label_1a64e8:
    // 0x1a64e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a64e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64ec: 0x54800054  bnel        $a0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x1A64ECu;
    {
        const bool branch_taken_0x1a64ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a64ec) {
            ctx->pc = 0x1A64F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A64ECu;
            // 0x1a64f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A64F4u;
    // 0x1a64f4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1a64f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a64f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a64f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a64fc: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A64FCu;
    {
        const bool branch_taken_0x1a64fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a64fc) {
            ctx->pc = 0x1A6574u;
            goto label_1a6574;
        }
    }
    ctx->pc = 0x1A6504u;
    // 0x1a6504: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6508: 0xc07b77c  jal         func_1EDDF0
    ctx->pc = 0x1A6508u;
    SET_GPR_U32(ctx, 31, 0x1A6510u);
    ctx->pc = 0x1A650Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6508u;
    // 0x1a650c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDDF0u, 0x1A6508u, 0x1A6510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6510u;
label_1a6510:
    // 0x1a6510: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6514: 0x5480004a  bnel        $a0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x1A6514u;
    {
        const bool branch_taken_0x1a6514 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6514) {
            ctx->pc = 0x1A6518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6514u;
            // 0x1a6518: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A651Cu;
    // 0x1a651c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a651cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6520: 0xc07a668  jal         func_1E99A0
    ctx->pc = 0x1A6520u;
    SET_GPR_U32(ctx, 31, 0x1A6528u);
    ctx->pc = 0x1A6524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6520u;
    // 0x1a6524: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99A0u, 0x1A6520u, 0x1A6528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6528u;
label_1a6528:
    // 0x1a6528: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a652c: 0x54800044  bnel        $a0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x1A652Cu;
    {
        const bool branch_taken_0x1a652c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a652c) {
            ctx->pc = 0x1A6530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A652Cu;
            // 0x1a6530: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A6534u;
    // 0x1a6534: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6538: 0xc07e0de  jal         func_1F8378
    ctx->pc = 0x1A6538u;
    SET_GPR_U32(ctx, 31, 0x1A6540u);
    ctx->pc = 0x1A653Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6538u;
    // 0x1a653c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8378u, 0x1A6538u, 0x1A6540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6540u;
label_1a6540:
    // 0x1a6540: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6544: 0x5480003e  bnel        $a0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A6544u;
    {
        const bool branch_taken_0x1a6544 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6544) {
            ctx->pc = 0x1A6548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6544u;
            // 0x1a6548: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A654Cu;
    // 0x1a654c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a654cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6550: 0xc07ee4a  jal         func_1FB928
    ctx->pc = 0x1A6550u;
    SET_GPR_U32(ctx, 31, 0x1A6558u);
    ctx->pc = 0x1A6554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6550u;
    // 0x1a6554: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB928u, 0x1A6550u, 0x1A6558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6558u;
label_1a6558:
    // 0x1a6558: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a655c: 0x54800038  bnel        $a0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x1A655Cu;
    {
        const bool branch_taken_0x1a655c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a655c) {
            ctx->pc = 0x1A6560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A655Cu;
            // 0x1a6560: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A6564u;
    // 0x1a6564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6568: 0xc0806bc  jal         func_201AF0
    ctx->pc = 0x1A6568u;
    SET_GPR_U32(ctx, 31, 0x1A6570u);
    ctx->pc = 0x1A656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6568u;
    // 0x1a656c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201AF0u, 0x1A6568u, 0x1A6570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6570u;
label_1a6570:
    // 0x1a6570: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6574:
    // 0x1a6574: 0x54800032  bnel        $a0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x1A6574u;
    {
        const bool branch_taken_0x1a6574 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6574) {
            ctx->pc = 0x1A6578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6574u;
            // 0x1a6578: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A657Cu;
    // 0x1a657c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1a657cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a6580: 0x38620009  xori        $v0, $v1, 0x9
    ctx->pc = 0x1a6580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x1a6584: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6584u;
    {
        const bool branch_taken_0x1a6584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6584u;
        // 0x1a6588: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6584) {
            ctx->pc = 0x1A65A0u;
            goto label_1a65a0;
        }
    }
    ctx->pc = 0x1A658Cu;
    // 0x1a658c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a658cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6590: 0xc06edd4  jal         func_1BB750
    ctx->pc = 0x1A6590u;
    SET_GPR_U32(ctx, 31, 0x1A6598u);
    ctx->pc = 0x1A6594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6590u;
    // 0x1a6594: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB750u, 0x1A6590u, 0x1A6598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6598u;
label_1a6598:
    // 0x1a6598: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1A6598u;
    {
        const bool branch_taken_0x1a6598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6598u;
        // 0x1a659c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6598) {
            ctx->pc = 0x1A663Cu;
            goto label_1a663c;
        }
    }
    ctx->pc = 0x1A65A0u;
label_1a65a0:
    // 0x1a65a0: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x1a65a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1a65a4: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A65A4u;
    {
        const bool branch_taken_0x1a65a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A65A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65A4u;
        // 0x1a65a8: 0x2462fffb  addiu       $v0, $v1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a65a4) {
            ctx->pc = 0x1A65C0u;
            goto label_1a65c0;
        }
    }
    ctx->pc = 0x1A65ACu;
    // 0x1a65ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a65acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a65b0: 0xc06e460  jal         func_1B9180
    ctx->pc = 0x1A65B0u;
    SET_GPR_U32(ctx, 31, 0x1A65B8u);
    ctx->pc = 0x1A65B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A65B0u;
    // 0x1a65b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9180u, 0x1A65B0u, 0x1A65B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A65B8u;
label_1a65b8:
    // 0x1a65b8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1A65B8u;
    {
        const bool branch_taken_0x1a65b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A65BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65B8u;
        // 0x1a65bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a65b8) {
            ctx->pc = 0x1A663Cu;
            goto label_1a663c;
        }
    }
    ctx->pc = 0x1A65C0u;
label_1a65c0:
    // 0x1a65c0: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1a65c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a65c4: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A65C4u;
    {
        const bool branch_taken_0x1a65c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A65C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65C4u;
        // 0x1a65c8: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a65c4) {
            ctx->pc = 0x1A65E0u;
            goto label_1a65e0;
        }
    }
    ctx->pc = 0x1A65CCu;
    // 0x1a65cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a65ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a65d0: 0xc06e6b2  jal         func_1B9AC8
    ctx->pc = 0x1A65D0u;
    SET_GPR_U32(ctx, 31, 0x1A65D8u);
    ctx->pc = 0x1A65D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A65D0u;
    // 0x1a65d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9AC8u, 0x1A65D0u, 0x1A65D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A65D8u;
label_1a65d8:
    // 0x1a65d8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A65D8u;
    {
        const bool branch_taken_0x1a65d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A65DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65D8u;
        // 0x1a65dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a65d8) {
            ctx->pc = 0x1A663Cu;
            goto label_1a663c;
        }
    }
    ctx->pc = 0x1A65E0u;
label_1a65e0:
    // 0x1a65e0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a65e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a65e4: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A65E4u;
    {
        const bool branch_taken_0x1a65e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65E4u;
        // 0x1a65e8: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a65e4) {
            ctx->pc = 0x1A6600u;
            goto label_1a6600;
        }
    }
    ctx->pc = 0x1A65ECu;
    // 0x1a65ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a65ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a65f0: 0xc06efa6  jal         func_1BBE98
    ctx->pc = 0x1A65F0u;
    SET_GPR_U32(ctx, 31, 0x1A65F8u);
    ctx->pc = 0x1A65F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A65F0u;
    // 0x1a65f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE98u, 0x1A65F0u, 0x1A65F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A65F8u;
label_1a65f8:
    // 0x1a65f8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A65F8u;
    {
        const bool branch_taken_0x1a65f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A65FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65F8u;
        // 0x1a65fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a65f8) {
            ctx->pc = 0x1A663Cu;
            goto label_1a663c;
        }
    }
    ctx->pc = 0x1A6600u;
label_1a6600:
    // 0x1a6600: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6604: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6604u;
    {
        const bool branch_taken_0x1a6604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6604u;
        // 0x1a6608: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6604) {
            ctx->pc = 0x1A6620u;
            goto label_1a6620;
        }
    }
    ctx->pc = 0x1A660Cu;
    // 0x1a660c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a660cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6610: 0xc06f446  jal         func_1BD118
    ctx->pc = 0x1A6610u;
    SET_GPR_U32(ctx, 31, 0x1A6618u);
    ctx->pc = 0x1A6614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6610u;
    // 0x1a6614: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD118u, 0x1A6610u, 0x1A6618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6618u;
label_1a6618:
    // 0x1a6618: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A6618u;
    {
        const bool branch_taken_0x1a6618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6618u;
        // 0x1a661c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6618) {
            ctx->pc = 0x1A663Cu;
            goto label_1a663c;
        }
    }
    ctx->pc = 0x1A6620u;
label_1a6620:
    // 0x1a6620: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6624: 0x54450006  bnel        $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6624u;
    {
        const bool branch_taken_0x1a6624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a6624) {
            ctx->pc = 0x1A6628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6624u;
            // 0x1a6628: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6640u;
            goto label_1a6640;
        }
    }
    ctx->pc = 0x1A662Cu;
    // 0x1a662c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a662cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6630: 0xc0870c8  jal         func_21C320
    ctx->pc = 0x1A6630u;
    SET_GPR_U32(ctx, 31, 0x1A6638u);
    ctx->pc = 0x1A6634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6630u;
    // 0x1a6634: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C320u, 0x1A6630u, 0x1A6638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6638u;
label_1a6638:
    // 0x1a6638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a663c:
    // 0x1a663c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1a663cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a6640:
    // 0x1a6640: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a6640u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6644: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a6644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a6648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a664c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A664Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A664Cu;
        // 0x1a6650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A664Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6654u;
    // 0x1a6654: 0x0  nop
    ctx->pc = 0x1a6654u;
    // NOP
}
