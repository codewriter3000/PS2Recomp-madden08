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

// Function: sub_0067E7B8
// Address: 0x67e7b8 - 0x67e8a8
void sub_0067E7B8_0x67e7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067E7B8_0x67e7b8");
#endif

    switch (ctx->pc) {
        case 0x67e800u: goto label_67e800;
        case 0x67e810u: goto label_67e810;
        case 0x67e820u: goto label_67e820;
        case 0x67e870u: goto label_67e870;
        case 0x67e880u: goto label_67e880;
        default: break;
    }

    ctx->pc = 0x67e7b8u;

    // 0x67e7b8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x67e7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x67e7bc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x67e7bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67e7c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x67e7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67e7c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x67e7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x67e7c8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x67e7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x67e7cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67e7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67e7d0: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x67e7d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x67e7d4: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x67E7D4u;
    {
        const bool branch_taken_0x67e7d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E7D4u;
        // 0x67e7d8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e7d4) {
            ctx->pc = 0x67E888u;
            goto label_67e888;
        }
    }
    ctx->pc = 0x67E7DCu;
    // 0x67e7dc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x67e7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x67e7e0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x67e7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x67e7e4: 0x244295d0  addiu       $v0, $v0, -0x6A30
    ctx->pc = 0x67e7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940112));
    // 0x67e7e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67e7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67e7ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x67e7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x67e7f0: 0x800008  jr          $a0
    ctx->pc = 0x67E7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x67E7F8u: goto label_67e7f8;
            case 0x67E808u: goto label_67e808;
            case 0x67E818u: goto label_67e818;
            case 0x67E828u: goto label_67e828;
            case 0x67E878u: goto label_67e878;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E7F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x67E7F8u;
label_67e7f8:
    // 0x67e7f8: 0xc19f804  jal         func_67E010
    ctx->pc = 0x67E7F8u;
    SET_GPR_U32(ctx, 31, 0x67E800u);
    ctx->pc = 0x67E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E010u, 0x67E7F8u, 0x67E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E800u;
label_67e800:
    // 0x67e800: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x67E800u;
    {
        const bool branch_taken_0x67e800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E800u;
        // 0x67e804: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e800) {
            ctx->pc = 0x67E894u;
            goto label_67e894;
        }
    }
    ctx->pc = 0x67E808u;
label_67e808:
    // 0x67e808: 0xc19f816  jal         func_67E058
    ctx->pc = 0x67E808u;
    SET_GPR_U32(ctx, 31, 0x67E810u);
    ctx->pc = 0x67E058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E058u, 0x67E808u, 0x67E810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E810u;
label_67e810:
    // 0x67e810: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x67E810u;
    {
        const bool branch_taken_0x67e810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E810u;
        // 0x67e814: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e810) {
            ctx->pc = 0x67E894u;
            goto label_67e894;
        }
    }
    ctx->pc = 0x67E818u;
label_67e818:
    // 0x67e818: 0xc19f826  jal         func_67E098
    ctx->pc = 0x67E818u;
    SET_GPR_U32(ctx, 31, 0x67E820u);
    ctx->pc = 0x67E098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E098u, 0x67E818u, 0x67E820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E820u;
label_67e820:
    // 0x67e820: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x67E820u;
    {
        const bool branch_taken_0x67e820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E820u;
        // 0x67e824: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e820) {
            ctx->pc = 0x67E890u;
            goto label_67e890;
        }
    }
    ctx->pc = 0x67E828u;
label_67e828:
    // 0x67e828: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x67e828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x67e82c: 0x8ca80004  lw          $t0, 0x4($a1)
    ctx->pc = 0x67e82cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x67e830: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x67e830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x67e834: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x67e834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x67e838: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67e838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67e83c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x67e83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x67e840: 0x8caa0008  lw          $t2, 0x8($a1)
    ctx->pc = 0x67e840u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x67e844: 0x8cac000c  lw          $t4, 0xC($a1)
    ctx->pc = 0x67e844u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x67e848: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x67e848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x67e84c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x67e84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x67e850: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x67e850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x67e854: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x67e854u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x67e858: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x67e858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x67e85c: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x67e85cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x67e860: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x67e860u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x67e864: 0x8d8b0004  lw          $t3, 0x4($t4)
    ctx->pc = 0x67e864u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x67e868: 0xc19f83e  jal         func_67E0F8
    ctx->pc = 0x67E868u;
    SET_GPR_U32(ctx, 31, 0x67E870u);
    ctx->pc = 0x67E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E868u;
    // 0x67e86c: 0x8d8a0008  lw          $t2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E0F8u, 0x67E868u, 0x67E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E870u;
label_67e870:
    // 0x67e870: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x67E870u;
    {
        const bool branch_taken_0x67e870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E870u;
        // 0x67e874: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e870) {
            ctx->pc = 0x67E894u;
            goto label_67e894;
        }
    }
    ctx->pc = 0x67E878u;
label_67e878:
    // 0x67e878: 0xc19f9aa  jal         func_67E6A8
    ctx->pc = 0x67E878u;
    SET_GPR_U32(ctx, 31, 0x67E880u);
    ctx->pc = 0x67E6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6A8u, 0x67E878u, 0x67E880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E880u;
label_67e880:
    // 0x67e880: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x67E880u;
    {
        const bool branch_taken_0x67e880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E880u;
        // 0x67e884: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e880) {
            ctx->pc = 0x67E890u;
            goto label_67e890;
        }
    }
    ctx->pc = 0x67E888u;
label_67e888:
    // 0x67e888: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67E888u;
    {
        const bool branch_taken_0x67e888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E888u;
        // 0x67e88c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e888) {
            ctx->pc = 0x67E894u;
            goto label_67e894;
        }
    }
    ctx->pc = 0x67E890u;
label_67e890:
    // 0x67e890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67e890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67e894:
    // 0x67e894: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x67e894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67e898: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67e898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67e89c: 0x3e00008  jr          $ra
    ctx->pc = 0x67E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E89Cu;
        // 0x67e8a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E8A4u;
    // 0x67e8a4: 0x0  nop
    ctx->pc = 0x67e8a4u;
    // NOP
}
