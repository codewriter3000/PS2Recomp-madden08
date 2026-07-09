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

// Function: sub_0045A630
// Address: 0x45a630 - 0x45a760
void sub_0045A630_0x45a630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045A630_0x45a630");
#endif

    switch (ctx->pc) {
        case 0x45a630u: goto label_45a630;
        case 0x45a634u: goto label_45a634;
        case 0x45a638u: goto label_45a638;
        case 0x45a63cu: goto label_45a63c;
        case 0x45a640u: goto label_45a640;
        case 0x45a644u: goto label_45a644;
        case 0x45a648u: goto label_45a648;
        case 0x45a64cu: goto label_45a64c;
        case 0x45a650u: goto label_45a650;
        case 0x45a654u: goto label_45a654;
        case 0x45a658u: goto label_45a658;
        case 0x45a65cu: goto label_45a65c;
        case 0x45a660u: goto label_45a660;
        case 0x45a664u: goto label_45a664;
        case 0x45a668u: goto label_45a668;
        case 0x45a66cu: goto label_45a66c;
        case 0x45a670u: goto label_45a670;
        case 0x45a674u: goto label_45a674;
        case 0x45a678u: goto label_45a678;
        case 0x45a67cu: goto label_45a67c;
        case 0x45a680u: goto label_45a680;
        case 0x45a684u: goto label_45a684;
        case 0x45a688u: goto label_45a688;
        case 0x45a68cu: goto label_45a68c;
        case 0x45a690u: goto label_45a690;
        case 0x45a694u: goto label_45a694;
        case 0x45a698u: goto label_45a698;
        case 0x45a69cu: goto label_45a69c;
        case 0x45a6a0u: goto label_45a6a0;
        case 0x45a6a4u: goto label_45a6a4;
        case 0x45a6a8u: goto label_45a6a8;
        case 0x45a6acu: goto label_45a6ac;
        case 0x45a6b0u: goto label_45a6b0;
        case 0x45a6b4u: goto label_45a6b4;
        case 0x45a6b8u: goto label_45a6b8;
        case 0x45a6bcu: goto label_45a6bc;
        case 0x45a6c0u: goto label_45a6c0;
        case 0x45a6c4u: goto label_45a6c4;
        case 0x45a6c8u: goto label_45a6c8;
        case 0x45a6ccu: goto label_45a6cc;
        case 0x45a6d0u: goto label_45a6d0;
        case 0x45a6d4u: goto label_45a6d4;
        case 0x45a6d8u: goto label_45a6d8;
        case 0x45a6dcu: goto label_45a6dc;
        case 0x45a6e0u: goto label_45a6e0;
        case 0x45a6e4u: goto label_45a6e4;
        case 0x45a6e8u: goto label_45a6e8;
        case 0x45a6ecu: goto label_45a6ec;
        case 0x45a6f0u: goto label_45a6f0;
        case 0x45a6f4u: goto label_45a6f4;
        case 0x45a6f8u: goto label_45a6f8;
        case 0x45a6fcu: goto label_45a6fc;
        case 0x45a700u: goto label_45a700;
        case 0x45a704u: goto label_45a704;
        case 0x45a708u: goto label_45a708;
        case 0x45a70cu: goto label_45a70c;
        case 0x45a710u: goto label_45a710;
        case 0x45a714u: goto label_45a714;
        case 0x45a718u: goto label_45a718;
        case 0x45a71cu: goto label_45a71c;
        case 0x45a720u: goto label_45a720;
        case 0x45a724u: goto label_45a724;
        case 0x45a728u: goto label_45a728;
        case 0x45a72cu: goto label_45a72c;
        case 0x45a730u: goto label_45a730;
        case 0x45a734u: goto label_45a734;
        case 0x45a738u: goto label_45a738;
        case 0x45a73cu: goto label_45a73c;
        case 0x45a740u: goto label_45a740;
        case 0x45a744u: goto label_45a744;
        case 0x45a748u: goto label_45a748;
        case 0x45a74cu: goto label_45a74c;
        case 0x45a750u: goto label_45a750;
        case 0x45a754u: goto label_45a754;
        case 0x45a758u: goto label_45a758;
        case 0x45a75cu: goto label_45a75c;
        default: break;
    }

    ctx->pc = 0x45a630u;

label_45a630:
    // 0x45a630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x45a630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_45a634:
    // 0x45a634: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x45a634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_45a638:
    // 0x45a638: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x45a638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_45a63c:
    // 0x45a63c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x45a63cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45a640:
    // 0x45a640: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x45a640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_45a644:
    // 0x45a644: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x45a644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_45a648:
    // 0x45a648: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x45a648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_45a64c:
    // 0x45a64c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x45a64cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45a650:
    // 0x45a650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45a654:
    // 0x45a654: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x45a654u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45a658:
    // 0x45a658: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45a658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45a65c:
    // 0x45a65c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x45a65cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_45a660:
    // 0x45a660: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x45a660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_45a664:
    // 0x45a664: 0x40f809  jalr        $v0
label_45a668:
    if (ctx->pc == 0x45A668u) {
        ctx->pc = 0x45A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A664u;
        // 0x45a668: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A66Cu;
        goto label_45a66c;
    }
    ctx->pc = 0x45A664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45A66Cu);
        ctx->pc = 0x45A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A664u;
        // 0x45a668: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A664u, 0x45A66Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A66Cu;
label_45a66c:
    // 0x45a66c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x45a66cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a670:
    // 0x45a670: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x45a670u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_45a674:
    // 0x45a674: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_45a678:
    if (ctx->pc == 0x45A678u) {
        ctx->pc = 0x45A678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A674u;
        // 0x45a678: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A67Cu;
        goto label_45a67c;
    }
    ctx->pc = 0x45A674u;
    {
        const bool branch_taken_0x45a674 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A674u;
        // 0x45a678: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a674) {
            ctx->pc = 0x45A6C4u;
            goto label_45a6c4;
        }
    }
    ctx->pc = 0x45A67Cu;
label_45a67c:
    // 0x45a67c: 0x0  nop
    ctx->pc = 0x45a67cu;
    // NOP
label_45a680:
    // 0x45a680: 0xc116efa  jal         func_45BBE8
label_45a684:
    if (ctx->pc == 0x45A684u) {
        ctx->pc = 0x45A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A680u;
        // 0x45a684: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A688u;
        goto label_45a688;
    }
    ctx->pc = 0x45A680u;
    SET_GPR_U32(ctx, 31, 0x45A688u);
    ctx->pc = 0x45A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A680u;
    // 0x45a684: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45A680u, 0x45A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A688u;
label_45a688:
    // 0x45a688: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45a688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45a68c:
    // 0x45a68c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45a68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45a690:
    // 0x45a690: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x45a690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_45a694:
    // 0x45a694: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x45a694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_45a698:
    // 0x45a698: 0xa0f809  jalr        $a1
label_45a69c:
    if (ctx->pc == 0x45A69Cu) {
        ctx->pc = 0x45A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A698u;
        // 0x45a69c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A6A0u;
        goto label_45a6a0;
    }
    ctx->pc = 0x45A698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A6A0u);
        ctx->pc = 0x45A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A698u;
        // 0x45a69c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A698u, 0x45A6A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A6A0u;
label_45a6a0:
    // 0x45a6a0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x45a6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45a6a4:
    // 0x45a6a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45a6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a6a8:
    // 0x45a6a8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x45a6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45a6ac:
    // 0x45a6ac: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45a6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45a6b0:
    // 0x45a6b0: 0xc0d743e  jal         func_35D0F8
label_45a6b4:
    if (ctx->pc == 0x45A6B4u) {
        ctx->pc = 0x45A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A6B0u;
        // 0x45a6b4: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A6B8u;
        goto label_45a6b8;
    }
    ctx->pc = 0x45A6B0u;
    SET_GPR_U32(ctx, 31, 0x45A6B8u);
    ctx->pc = 0x45A6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A6B0u;
    // 0x45a6b4: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D0F8u, 0x45A6B0u, 0x45A6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A6B8u;
label_45a6b8:
    // 0x45a6b8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x45a6b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_45a6bc:
    // 0x45a6bc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_45a6c0:
    if (ctx->pc == 0x45A6C0u) {
        ctx->pc = 0x45A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A6BCu;
        // 0x45a6c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A6C4u;
        goto label_45a6c4;
    }
    ctx->pc = 0x45A6BCu;
    {
        const bool branch_taken_0x45a6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A6BCu;
        // 0x45a6c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a6bc) {
            ctx->pc = 0x45A680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45a680;
        }
    }
    ctx->pc = 0x45A6C4u;
label_45a6c4:
    // 0x45a6c4: 0xc1169d8  jal         func_45A760
label_45a6c8:
    if (ctx->pc == 0x45A6C8u) {
        ctx->pc = 0x45A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A6C4u;
        // 0x45a6c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A6CCu;
        goto label_45a6cc;
    }
    ctx->pc = 0x45A6C4u;
    SET_GPR_U32(ctx, 31, 0x45A6CCu);
    ctx->pc = 0x45A6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A6C4u;
    // 0x45a6c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x45A6C4u, 0x45A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A6CCu;
label_45a6cc:
    // 0x45a6cc: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_45a6d0:
    if (ctx->pc == 0x45A6D0u) {
        ctx->pc = 0x45A6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A6CCu;
        // 0x45a6d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A6D4u;
        goto label_45a6d4;
    }
    ctx->pc = 0x45A6CCu;
    {
        const bool branch_taken_0x45a6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45a6cc) {
            ctx->pc = 0x45A6D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A6CCu;
            // 0x45a6d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A734u;
            goto label_45a734;
        }
    }
    ctx->pc = 0x45A6D4u;
label_45a6d4:
    // 0x45a6d4: 0xc117230  jal         func_45C8C0
label_45a6d8:
    if (ctx->pc == 0x45A6D8u) {
        ctx->pc = 0x45A6DCu;
        goto label_45a6dc;
    }
    ctx->pc = 0x45A6D4u;
    SET_GPR_U32(ctx, 31, 0x45A6DCu);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x45A6D4u, 0x45A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A6DCu;
label_45a6dc:
    // 0x45a6dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45a6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a6e0:
    // 0x45a6e0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x45a6e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_45a6e4:
    // 0x45a6e4: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x45a6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_45a6e8:
    // 0x45a6e8: 0xa0f809  jalr        $a1
label_45a6ec:
    if (ctx->pc == 0x45A6ECu) {
        ctx->pc = 0x45A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A6E8u;
        // 0x45a6ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A6F0u;
        goto label_45a6f0;
    }
    ctx->pc = 0x45A6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A6F0u);
        ctx->pc = 0x45A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A6E8u;
        // 0x45a6ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A6E8u, 0x45A6F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A6F0u;
label_45a6f0:
    // 0x45a6f0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x45a6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_45a6f4:
    // 0x45a6f4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_45a6f8:
    if (ctx->pc == 0x45A6F8u) {
        ctx->pc = 0x45A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A6F4u;
        // 0x45a6f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A6FCu;
        goto label_45a6fc;
    }
    ctx->pc = 0x45A6F4u;
    {
        const bool branch_taken_0x45a6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a6f4) {
            ctx->pc = 0x45A6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A6F4u;
            // 0x45a6f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A724u;
            goto label_45a724;
        }
    }
    ctx->pc = 0x45A6FCu;
label_45a6fc:
    // 0x45a6fc: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x45a6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45a700:
    // 0x45a700: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x45a700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_45a704:
    // 0x45a704: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x45a704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_45a708:
    // 0x45a708: 0x40f809  jalr        $v0
label_45a70c:
    if (ctx->pc == 0x45A70Cu) {
        ctx->pc = 0x45A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A708u;
        // 0x45a70c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A710u;
        goto label_45a710;
    }
    ctx->pc = 0x45A708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45A710u);
        ctx->pc = 0x45A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A708u;
        // 0x45a70c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A708u, 0x45A710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A710u;
label_45a710:
    // 0x45a710: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45a710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45a714:
    // 0x45a714: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x45a714u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_45a718:
    // 0x45a718: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_45a71c:
    if (ctx->pc == 0x45A71Cu) {
        ctx->pc = 0x45A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A718u;
        // 0x45a71c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A720u;
        goto label_45a720;
    }
    ctx->pc = 0x45A718u;
    {
        const bool branch_taken_0x45a718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x45A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A718u;
        // 0x45a71c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a718) {
            ctx->pc = 0x45A740u;
            goto label_45a740;
        }
    }
    ctx->pc = 0x45A720u;
label_45a720:
    // 0x45a720: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x45a720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_45a724:
    // 0x45a724: 0xc1199ee  jal         func_4667B8
label_45a728:
    if (ctx->pc == 0x45A728u) {
        ctx->pc = 0x45A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A724u;
        // 0x45a728: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A72Cu;
        goto label_45a72c;
    }
    ctx->pc = 0x45A724u;
    SET_GPR_U32(ctx, 31, 0x45A72Cu);
    ctx->pc = 0x45A728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A724u;
    // 0x45a728: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4667B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4667B8u, 0x45A724u, 0x45A72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A72Cu;
label_45a72c:
    // 0x45a72c: 0x10000004  b           . + 4 + (0x4 << 2)
label_45a730:
    if (ctx->pc == 0x45A730u) {
        ctx->pc = 0x45A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A72Cu;
        // 0x45a730: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A734u;
        goto label_45a734;
    }
    ctx->pc = 0x45A72Cu;
    {
        const bool branch_taken_0x45a72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A72Cu;
        // 0x45a730: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a72c) {
            ctx->pc = 0x45A740u;
            goto label_45a740;
        }
    }
    ctx->pc = 0x45A734u;
label_45a734:
    // 0x45a734: 0xc119946  jal         func_466518
label_45a738:
    if (ctx->pc == 0x45A738u) {
        ctx->pc = 0x45A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A734u;
        // 0x45a738: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A73Cu;
        goto label_45a73c;
    }
    ctx->pc = 0x45A734u;
    SET_GPR_U32(ctx, 31, 0x45A73Cu);
    ctx->pc = 0x45A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A734u;
    // 0x45a738: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466518u, 0x45A734u, 0x45A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A73Cu;
label_45a73c:
    // 0x45a73c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x45a73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45a740:
    // 0x45a740: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x45a740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45a744:
    // 0x45a744: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x45a744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45a748:
    // 0x45a748: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x45a748u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45a74c:
    // 0x45a74c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x45a74cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a750:
    // 0x45a750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a754:
    // 0x45a754: 0x3e00008  jr          $ra
label_45a758:
    if (ctx->pc == 0x45A758u) {
        ctx->pc = 0x45A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A754u;
        // 0x45a758: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A75Cu;
        goto label_45a75c;
    }
    ctx->pc = 0x45A754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A754u;
        // 0x45a758: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45A75Cu;
label_45a75c:
    // 0x45a75c: 0x0  nop
    ctx->pc = 0x45a75cu;
    // NOP
}
