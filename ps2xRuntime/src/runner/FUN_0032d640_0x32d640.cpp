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

// Function: FUN_0032d640
// Address: 0x32d640 - 0x32d738
void FUN_0032d640_0x32d640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032d640_0x32d640");
#endif

    switch (ctx->pc) {
        case 0x32d6a8u: goto label_32d6a8;
        case 0x32d6bcu: goto label_32d6bc;
        case 0x32d6ccu: goto label_32d6cc;
        case 0x32d6ecu: goto label_32d6ec;
        case 0x32d6fcu: goto label_32d6fc;
        case 0x32d70cu: goto label_32d70c;
        case 0x32d720u: goto label_32d720;
        default: break;
    }

    ctx->pc = 0x32d640u;

    // 0x32d640: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32d640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32d644: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32d644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32d648: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32d648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x32d64c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32d64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32d650: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32d650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d654: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x32d654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x32d658: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x32d658u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x32d65c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32d660: 0x1128c0  sll         $a1, $s1, 3
    ctx->pc = 0x32d660u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x32d664: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x32d664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32d668: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x32d668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x32d66c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x32d66cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32d670: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x32d670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x32d674: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x32d674u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x32d678: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x32d678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32d67c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x32d67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x32d680: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x32d680u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32d684: 0x14460026  bne         $v0, $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x32D684u;
    {
        const bool branch_taken_0x32d684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x32D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D684u;
        // 0x32d688: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d684) {
            ctx->pc = 0x32D720u;
            goto label_32d720;
        }
    }
    ctx->pc = 0x32D68Cu;
    // 0x32d68c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x32d68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x32d690: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32d690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32d694: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x32D694u;
    {
        const bool branch_taken_0x32d694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32d694) {
            ctx->pc = 0x32D6F4u;
            goto label_32d6f4;
        }
    }
    ctx->pc = 0x32D69Cu;
    // 0x32d69c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x32d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x32d6a0: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x32D6A0u;
    SET_GPR_U32(ctx, 31, 0x32D6A8u);
    ctx->pc = 0x32D6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D6A0u;
    // 0x32d6a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x32D6A0u, 0x32D6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D6A8u;
label_32d6a8:
    // 0x32d6a8: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x32D6A8u;
    {
        const bool branch_taken_0x32d6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D6A8u;
        // 0x32d6ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d6a8) {
            ctx->pc = 0x32D714u;
            goto label_32d714;
        }
    }
    ctx->pc = 0x32D6B0u;
    // 0x32d6b0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x32d6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x32d6b4: 0xc1f62d4  jal         func_7D8B50
    ctx->pc = 0x32D6B4u;
    SET_GPR_U32(ctx, 31, 0x32D6BCu);
    ctx->pc = 0x32D6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D6B4u;
    // 0x32d6b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8B50u, 0x32D6B4u, 0x32D6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D6BCu;
label_32d6bc:
    // 0x32d6bc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x32D6BCu;
    {
        const bool branch_taken_0x32d6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D6BCu;
        // 0x32d6c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d6bc) {
            ctx->pc = 0x32D714u;
            goto label_32d714;
        }
    }
    ctx->pc = 0x32D6C4u;
    // 0x32d6c4: 0xc0cae78  jal         func_32B9E0
    ctx->pc = 0x32D6C4u;
    SET_GPR_U32(ctx, 31, 0x32D6CCu);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x32D6C4u, 0x32D6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D6CCu;
label_32d6cc:
    // 0x32d6cc: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x32d6ccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
    // 0x32d6d0: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x32d6d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x32d6d4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x32d6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x32d6d8: 0x2508d8a8  addiu       $t0, $t0, -0x2758
    ctx->pc = 0x32d6d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957224));
    // 0x32d6dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32d6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d6e0: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x32d6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x32d6e4: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x32D6E4u;
    SET_GPR_U32(ctx, 31, 0x32D6ECu);
    ctx->pc = 0x32D6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D6E4u;
    // 0x32d6e8: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x32D6E4u, 0x32D6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D6ECu;
label_32d6ec:
    // 0x32d6ec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x32D6ECu;
    {
        const bool branch_taken_0x32d6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D6ECu;
        // 0x32d6f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d6ec) {
            ctx->pc = 0x32D714u;
            goto label_32d714;
        }
    }
    ctx->pc = 0x32D6F4u;
label_32d6f4:
    // 0x32d6f4: 0xc0cae78  jal         func_32B9E0
    ctx->pc = 0x32D6F4u;
    SET_GPR_U32(ctx, 31, 0x32D6FCu);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x32D6F4u, 0x32D6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D6FCu;
label_32d6fc:
    // 0x32d6fc: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x32d6fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x32d700: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32d700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d704: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x32D704u;
    SET_GPR_U32(ctx, 31, 0x32D70Cu);
    ctx->pc = 0x32D708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D704u;
    // 0x32d708: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x32D704u, 0x32D70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D70Cu;
label_32d70c:
    // 0x32d70c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32d70cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32d714:
    // 0x32d714: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32d714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d718: 0xc0cb5fe  jal         func_32D7F8
    ctx->pc = 0x32D718u;
    SET_GPR_U32(ctx, 31, 0x32D720u);
    ctx->pc = 0x32D71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D718u;
    // 0x32d71c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D7F8u, 0x32D718u, 0x32D720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D720u;
label_32d720:
    // 0x32d720: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32d720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32d724: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32d724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32d728: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x32d728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d72c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d730: 0x3e00008  jr          $ra
    ctx->pc = 0x32D730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D730u;
        // 0x32d734: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D738u;
}
