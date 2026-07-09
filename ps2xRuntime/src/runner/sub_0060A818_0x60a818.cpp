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

// Function: sub_0060A818
// Address: 0x60a818 - 0x60a970
void sub_0060A818_0x60a818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060A818_0x60a818");
#endif

    switch (ctx->pc) {
        case 0x60a85cu: goto label_60a85c;
        case 0x60a880u: goto label_60a880;
        case 0x60a8bcu: goto label_60a8bc;
        case 0x60a8d0u: goto label_60a8d0;
        case 0x60a8f4u: goto label_60a8f4;
        case 0x60a908u: goto label_60a908;
        case 0x60a920u: goto label_60a920;
        case 0x60a940u: goto label_60a940;
        default: break;
    }

    ctx->pc = 0x60a818u;

    // 0x60a818: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x60a818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x60a81c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x60a81cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x60a820: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x60a820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x60a824: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x60a824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x60a828: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x60a828u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a82c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x60a82cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a830: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60a830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a834: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x60a834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x60a838: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x60a838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a83c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x60a83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x60a840: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x60a840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x60a844: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x60a844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x60a848: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x60a848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x60a84c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x60a84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x60a850: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60a850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60a854: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x60A854u;
    SET_GPR_U32(ctx, 31, 0x60A85Cu);
    ctx->pc = 0x60A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A854u;
    // 0x60a858: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x60A854u, 0x60A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A85Cu;
label_60a85c:
    // 0x60a85c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x60a85cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x60a860: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x60a860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x60a864: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x60a864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x60a868: 0x24a505c8  addiu       $a1, $a1, 0x5C8
    ctx->pc = 0x60a868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1480));
    // 0x60a86c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x60a86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x60a870: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x60a870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60a874: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x60a874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a878: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x60A878u;
    SET_GPR_U32(ctx, 31, 0x60A880u);
    ctx->pc = 0x60A87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A878u;
    // 0x60a87c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x60A878u, 0x60A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A880u;
label_60a880:
    // 0x60a880: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x60A880u;
    {
        const bool branch_taken_0x60a880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A880u;
        // 0x60a884: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a880) {
            ctx->pc = 0x60A930u;
            goto label_60a930;
        }
    }
    ctx->pc = 0x60A888u;
    // 0x60a888: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x60a888u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60a88c: 0x24040158  addiu       $a0, $zero, 0x158
    ctx->pc = 0x60a88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
    // 0x60a890: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x60a890u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x60a894: 0x1290c0  sll         $s2, $s2, 3
    ctx->pc = 0x60a894u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x60a898: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x60a898u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x60a89c: 0x26318da0  addiu       $s1, $s1, -0x7260
    ctx->pc = 0x60a89cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294938016));
    // 0x60a8a0: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x60a8a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x60a8a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60a8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a8a8: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x60a8a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x60a8ac: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x60a8acu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x60a8b0: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x60a8b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a8b4: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x60A8B4u;
    SET_GPR_U32(ctx, 31, 0x60A8BCu);
    ctx->pc = 0x60A8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A8B4u;
    // 0x60a8b8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x60A8B4u, 0x60A8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A8BCu;
label_60a8bc:
    // 0x60a8bc: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x60a8bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60a8c0: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x60a8c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x60a8c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x60a8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x60a8c8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x60a8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x60a8cc: 0x0  nop
    ctx->pc = 0x60a8ccu;
    // NOP
label_60a8d0:
    // 0x60a8d0: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x60a8d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x60a8d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60a8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a8d8: 0x26e50610  addiu       $a1, $s7, 0x610
    ctx->pc = 0x60a8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 1552));
    // 0x60a8dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x60a8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a8e0: 0xf53821  addu        $a3, $a3, $s5
    ctx->pc = 0x60a8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x60a8e4: 0x24e80004  addiu       $t0, $a3, 0x4
    ctx->pc = 0x60a8e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x60a8e8: 0x24e90008  addiu       $t1, $a3, 0x8
    ctx->pc = 0x60a8e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x60a8ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x60A8ECu;
    SET_GPR_U32(ctx, 31, 0x60A8F4u);
    ctx->pc = 0x60A8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A8ECu;
    // 0x60a8f0: 0x24ea0124  addiu       $t2, $a3, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x60A8ECu, 0x60A8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A8F4u;
label_60a8f4:
    // 0x60a8f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x60A8F4u;
    {
        const bool branch_taken_0x60a8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A8F4u;
        // 0x60a8f8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a8f4) {
            ctx->pc = 0x60A92Cu;
            goto label_60a92c;
        }
    }
    ctx->pc = 0x60A8FCu;
    // 0x60a8fc: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x60a8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x60a900: 0xc1828d0  jal         func_60A340
    ctx->pc = 0x60A900u;
    SET_GPR_U32(ctx, 31, 0x60A908u);
    ctx->pc = 0x60A904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A900u;
    // 0x60a904: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A340u, 0x60A900u, 0x60A908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A908u;
label_60a908:
    // 0x60a908: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x60A908u;
    {
        const bool branch_taken_0x60a908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60a908) {
            ctx->pc = 0x60A90Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60A908u;
            // 0x60a90c: 0x26b50158  addiu       $s5, $s5, 0x158 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 344));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60A924u;
            goto label_60a924;
        }
    }
    ctx->pc = 0x60A910u;
    // 0x60a910: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x60a910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x60a914: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x60a914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a918: 0xc18298e  jal         func_60A638
    ctx->pc = 0x60A918u;
    SET_GPR_U32(ctx, 31, 0x60A920u);
    ctx->pc = 0x60A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A918u;
    // 0x60a91c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A638u, 0x60A918u, 0x60A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A920u;
label_60a920:
    // 0x60a920: 0x26b50158  addiu       $s5, $s5, 0x158
    ctx->pc = 0x60a920u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 344));
label_60a924:
    // 0x60a924: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x60A924u;
    {
        const bool branch_taken_0x60a924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A924u;
        // 0x60a928: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a924) {
            ctx->pc = 0x60A8D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60a8d0;
        }
    }
    ctx->pc = 0x60A92Cu;
label_60a92c:
    // 0x60a92c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x60a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_60a930:
    // 0x60a930: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60A930u;
    {
        const bool branch_taken_0x60a930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A930u;
        // 0x60a934: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a930) {
            ctx->pc = 0x60A944u;
            goto label_60a944;
        }
    }
    ctx->pc = 0x60A938u;
    // 0x60a938: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x60A938u;
    SET_GPR_U32(ctx, 31, 0x60A940u);
    ctx->pc = 0x60A93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A938u;
    // 0x60a93c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x60A938u, 0x60A940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A940u;
label_60a940:
    // 0x60a940: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x60a940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_60a944:
    // 0x60a944: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x60a944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60a948: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x60a948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60a94c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x60a94cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60a950: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x60a950u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60a954: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x60a954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60a958: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x60a958u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60a95c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x60a95cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60a960: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60a960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60a964: 0x3e00008  jr          $ra
    ctx->pc = 0x60A964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A964u;
        // 0x60a968: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60A964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60A96Cu;
    // 0x60a96c: 0x0  nop
    ctx->pc = 0x60a96cu;
    // NOP
}
