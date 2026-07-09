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

// Function: sub_001BB7F8
// Address: 0x1bb7f8 - 0x1bb938
void sub_001BB7F8_0x1bb7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB7F8_0x1bb7f8");
#endif

    switch (ctx->pc) {
        case 0x1bb834u: goto label_1bb834;
        case 0x1bb85cu: goto label_1bb85c;
        case 0x1bb888u: goto label_1bb888;
        case 0x1bb890u: goto label_1bb890;
        case 0x1bb8a4u: goto label_1bb8a4;
        case 0x1bb8bcu: goto label_1bb8bc;
        case 0x1bb8d0u: goto label_1bb8d0;
        case 0x1bb8e4u: goto label_1bb8e4;
        case 0x1bb908u: goto label_1bb908;
        default: break;
    }

    ctx->pc = 0x1bb7f8u;

    // 0x1bb7f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1bb7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1bb7fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb800: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1bb800u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1bb804: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1bb804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1bb808: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1bb808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1bb80c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb810: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1bb810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1bb814: 0x24a5ee90  addiu       $a1, $a1, -0x1170
    ctx->pc = 0x1bb814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962832));
    // 0x1bb818: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1bb818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1bb81c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1bb81cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1bb820: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1bb820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1bb824: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1bb824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1bb828: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bb828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bb82c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB82Cu;
    SET_GPR_U32(ctx, 31, 0x1BB834u);
    ctx->pc = 0x1BB830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB82Cu;
    // 0x1bb830: 0x37a8000c  ori         $t0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB82Cu, 0x1BB834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB834u;
label_1bb834:
    // 0x1bb834: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1bb834u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb838: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1bb838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bb83c: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x1bb83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1bb840: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1BB840u;
    {
        const bool branch_taken_0x1bb840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BB844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB840u;
        // 0x1bb844: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb840) {
            ctx->pc = 0x1BB8F8u;
            goto label_1bb8f8;
        }
    }
    ctx->pc = 0x1BB848u;
    // 0x1bb848: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb84c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb850: 0x24a5eed8  addiu       $a1, $a1, -0x1128
    ctx->pc = 0x1bb850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962904));
    // 0x1bb854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB854u;
    SET_GPR_U32(ctx, 31, 0x1BB85Cu);
    ctx->pc = 0x1BB858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB854u;
    // 0x1bb858: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB854u, 0x1BB85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB85Cu;
label_1bb85c:
    // 0x1bb85c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bb85cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb860: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1bb860u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb864: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1bb864u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1bb868: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x1bb868u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bb86c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb870: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1bb870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1bb874: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x1bb874u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb878: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x1bb878u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
    // 0x1bb87c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1BB87Cu;
    {
        const bool branch_taken_0x1bb87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB87Cu;
        // 0x1bb880: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb87c) {
            ctx->pc = 0x1BB8DCu;
            goto label_1bb8dc;
        }
    }
    ctx->pc = 0x1BB884u;
    // 0x1bb884: 0x0  nop
    ctx->pc = 0x1bb884u;
    // NOP
label_1bb888:
    // 0x1bb888: 0xc194700  jal         func_651C00
    ctx->pc = 0x1BB888u;
    SET_GPR_U32(ctx, 31, 0x1BB890u);
    ctx->pc = 0x1BB88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB888u;
    // 0x1bb88c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1BB888u, 0x1BB890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB890u;
label_1bb890:
    // 0x1bb890: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bb890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb894: 0x26a5ee58  addiu       $a1, $s5, -0x11A8
    ctx->pc = 0x1bb894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962776));
    // 0x1bb898: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1bb898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb89c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB89Cu;
    SET_GPR_U32(ctx, 31, 0x1BB8A4u);
    ctx->pc = 0x1BB8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB89Cu;
    // 0x1bb8a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB89Cu, 0x1BB8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8A4u;
label_1bb8a4:
    // 0x1bb8a4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1bb8a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb8a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bb8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb8ac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1bb8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb8b0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1bb8b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bb8b4: 0xc194700  jal         func_651C00
    ctx->pc = 0x1BB8B4u;
    SET_GPR_U32(ctx, 31, 0x1BB8BCu);
    ctx->pc = 0x1BB8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8B4u;
    // 0x1bb8b8: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1BB8B4u, 0x1BB8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8BCu;
label_1bb8bc:
    // 0x1bb8bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bb8bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb8c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bb8c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb8c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb8c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB8C8u;
    SET_GPR_U32(ctx, 31, 0x1BB8D0u);
    ctx->pc = 0x1BB8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8C8u;
    // 0x1bb8cc: 0x2665e020  addiu       $a1, $s3, -0x1FE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB8C8u, 0x1BB8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8D0u;
label_1bb8d0:
    // 0x1bb8d0: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1bb8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bb8d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb8d8: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1bb8d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1bb8dc:
    // 0x1bb8dc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1BB8DCu;
    SET_GPR_U32(ctx, 31, 0x1BB8E4u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BB8DCu, 0x1BB8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8E4u;
label_1bb8e4:
    // 0x1bb8e4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1bb8e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bb8e8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BB8E8u;
    {
        const bool branch_taken_0x1bb8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB8E8u;
        // 0x1bb8ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb8e8) {
            ctx->pc = 0x1BB888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb888;
        }
    }
    ctx->pc = 0x1BB8F0u;
    // 0x1bb8f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BB8F0u;
    {
        const bool branch_taken_0x1bb8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB8F0u;
        // 0x1bb8f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb8f0) {
            ctx->pc = 0x1BB910u;
            goto label_1bb910;
        }
    }
    ctx->pc = 0x1BB8F8u;
label_1bb8f8:
    // 0x1bb8f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb8fc: 0x24a5e800  addiu       $a1, $a1, -0x1800
    ctx->pc = 0x1bb8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961152));
    // 0x1bb900: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB900u;
    SET_GPR_U32(ctx, 31, 0x1BB908u);
    ctx->pc = 0x1BB904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB900u;
    // 0x1bb904: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB900u, 0x1BB908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB908u;
label_1bb908:
    // 0x1bb908: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb90c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bb90cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bb910:
    // 0x1bb910: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1bb910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bb914: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1bb914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bb918: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1bb918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bb91c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1bb91cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bb920: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1bb920u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb924: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1bb924u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb928: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bb928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb92c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB92Cu;
        // 0x1bb930: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB934u;
    // 0x1bb934: 0x0  nop
    ctx->pc = 0x1bb934u;
    // NOP
}
