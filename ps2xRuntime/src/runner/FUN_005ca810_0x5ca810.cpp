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

// Function: FUN_005ca810
// Address: 0x5ca810 - 0x5ca940
void FUN_005ca810_0x5ca810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ca810_0x5ca810");
#endif

    switch (ctx->pc) {
        case 0x5ca84cu: goto label_5ca84c;
        case 0x5ca858u: goto label_5ca858;
        case 0x5ca860u: goto label_5ca860;
        case 0x5ca86cu: goto label_5ca86c;
        case 0x5ca880u: goto label_5ca880;
        case 0x5ca888u: goto label_5ca888;
        case 0x5ca894u: goto label_5ca894;
        default: break;
    }

    ctx->pc = 0x5ca810u;

    // 0x5ca810: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5ca810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5ca814: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5ca814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5ca818: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5ca818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5ca81c: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x5ca81cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ca820: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5ca820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5ca824: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5ca824u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca828: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5ca828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5ca82c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5ca82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5ca830: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5ca830u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ca834: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5ca834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5ca838: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5ca838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5ca83c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5ca83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5ca840: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ca840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ca844: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CA844u;
    SET_GPR_U32(ctx, 31, 0x5CA84Cu);
    ctx->pc = 0x5CA848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA844u;
    // 0x5ca848: 0x3c170001  lui         $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CA844u, 0x5CA84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA84Cu;
label_5ca84c:
    // 0x5ca84c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5ca84cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca850: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ca850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca854: 0x0  nop
    ctx->pc = 0x5ca854u;
    // NOP
label_5ca858:
    // 0x5ca858: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x5ca858u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x5ca85c: 0x0  nop
    ctx->pc = 0x5ca85cu;
    // NOP
label_5ca860:
    // 0x5ca860: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x5ca860u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x5ca864: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CA864u;
    SET_GPR_U32(ctx, 31, 0x5CA86Cu);
    ctx->pc = 0x5CA868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA864u;
    // 0x5ca868: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CA864u, 0x5CA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA86Cu;
label_5ca86c:
    // 0x5ca86c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5ca86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca870: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ca870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca874: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5ca874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca878: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CA878u;
    SET_GPR_U32(ctx, 31, 0x5CA880u);
    ctx->pc = 0x5CA87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA878u;
    // 0x5ca87c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CA878u, 0x5CA880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA880u;
label_5ca880:
    // 0x5ca880: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5ca880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ca884: 0x0  nop
    ctx->pc = 0x5ca884u;
    // NOP
label_5ca888:
    // 0x5ca888: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ca888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca88c: 0xc172912  jal         func_5CA448
    ctx->pc = 0x5CA88Cu;
    SET_GPR_U32(ctx, 31, 0x5CA894u);
    ctx->pc = 0x5CA890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA88Cu;
    // 0x5ca890: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA448u, 0x5CA88Cu, 0x5CA894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA894u;
label_5ca894:
    // 0x5ca894: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5CA894u;
    {
        const bool branch_taken_0x5ca894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ca894) {
            ctx->pc = 0x5CA898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CA894u;
            // 0x5ca898: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CA8E0u;
            goto label_5ca8e0;
        }
    }
    ctx->pc = 0x5CA89Cu;
    // 0x5ca89c: 0x56800008  bnel        $s4, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CA89Cu;
    {
        const bool branch_taken_0x5ca89c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ca89c) {
            ctx->pc = 0x5CA8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CA89Cu;
            // 0x5ca8a0: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CA8C0u;
            goto label_5ca8c0;
        }
    }
    ctx->pc = 0x5CA8A4u;
    // 0x5ca8a4: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5ca8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5ca8a8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5ca8a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ca8ac: 0xac5202d4  sw          $s2, 0x2D4($v0)
    ctx->pc = 0x5ca8acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 724), GPR_U32(ctx, 18));
    // 0x5ca8b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5ca8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ca8b4: 0xac5002d8  sw          $s0, 0x2D8($v0)
    ctx->pc = 0x5ca8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 728), GPR_U32(ctx, 16));
    // 0x5ca8b8: 0xac4302d0  sw          $v1, 0x2D0($v0)
    ctx->pc = 0x5ca8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 720), GPR_U32(ctx, 3));
    // 0x5ca8bc: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x5ca8bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_5ca8c0:
    // 0x5ca8c0: 0x54560007  bnel        $v0, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CA8C0u;
    {
        const bool branch_taken_0x5ca8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5ca8c0) {
            ctx->pc = 0x5CA8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CA8C0u;
            // 0x5ca8c4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CA8E0u;
            goto label_5ca8e0;
        }
    }
    ctx->pc = 0x5CA8C8u;
    // 0x5ca8c8: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5ca8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5ca8cc: 0xac5202d4  sw          $s2, 0x2D4($v0)
    ctx->pc = 0x5ca8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 724), GPR_U32(ctx, 18));
    // 0x5ca8d0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5ca8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ca8d4: 0xac5002d8  sw          $s0, 0x2D8($v0)
    ctx->pc = 0x5ca8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 728), GPR_U32(ctx, 16));
    // 0x5ca8d8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5CA8D8u;
    {
        const bool branch_taken_0x5ca8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA8D8u;
        // 0x5ca8dc: 0xac4302d0  sw          $v1, 0x2D0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 720), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca8d8) {
            ctx->pc = 0x5CA914u;
            goto label_5ca914;
        }
    }
    ctx->pc = 0x5CA8E0u;
label_5ca8e0:
    // 0x5ca8e0: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5ca8e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ca8e4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x5CA8E4u;
    {
        const bool branch_taken_0x5ca8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CA8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA8E4u;
        // 0x5ca8e8: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca8e4) {
            ctx->pc = 0x5CA888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ca888;
        }
    }
    ctx->pc = 0x5CA8ECu;
    // 0x5ca8ec: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5ca8ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca8f0: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x5ca8f0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5ca8f4: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x5ca8f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ca8f8: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x5CA8F8u;
    {
        const bool branch_taken_0x5ca8f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CA8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA8F8u;
        // 0x5ca8fc: 0x2779821  addu        $s3, $s3, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca8f8) {
            ctx->pc = 0x5CA860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ca860;
        }
    }
    ctx->pc = 0x5CA900u;
    // 0x5ca900: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x5ca900u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x5ca904: 0x643ffd4  bgezl       $s2, . + 4 + (-0x2C << 2)
    ctx->pc = 0x5CA904u;
    {
        const bool branch_taken_0x5ca904 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x5ca904) {
            ctx->pc = 0x5CA908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CA904u;
            // 0x5ca908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CA858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ca858;
        }
    }
    ctx->pc = 0x5CA90Cu;
    // 0x5ca90c: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5ca90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5ca910: 0xa05402e4  sb          $s4, 0x2E4($v0)
    ctx->pc = 0x5ca910u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 740), (uint8_t)GPR_U32(ctx, 20));
label_5ca914:
    // 0x5ca914: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5ca914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ca918: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5ca918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ca91c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5ca91cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ca920: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5ca920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ca924: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5ca924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ca928: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5ca928u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ca92c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5ca92cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ca930: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5ca930u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ca934: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ca934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ca938: 0x3e00008  jr          $ra
    ctx->pc = 0x5CA938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA938u;
        // 0x5ca93c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CA938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CA940u;
}
