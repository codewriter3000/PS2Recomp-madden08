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

// Function: FUN_003c05b8
// Address: 0x3c05b8 - 0x3c0680
void FUN_003c05b8_0x3c05b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c05b8_0x3c05b8");
#endif

    switch (ctx->pc) {
        case 0x3c05f8u: goto label_3c05f8;
        case 0x3c060cu: goto label_3c060c;
        case 0x3c0620u: goto label_3c0620;
        case 0x3c0634u: goto label_3c0634;
        case 0x3c0658u: goto label_3c0658;
        case 0x3c066cu: goto label_3c066c;
        default: break;
    }

    ctx->pc = 0x3c05b8u;

    // 0x3c05b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c05b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c05bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c05bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c05c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c05c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c05c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c05c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c05c8: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c05c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x3c05cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c05ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c05d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c05d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c05d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c05d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c05d8: 0x24422d80  addiu       $v0, $v0, 0x2D80
    ctx->pc = 0x3c05d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11648));
    // 0x3c05dc: 0x24632d58  addiu       $v1, $v1, 0x2D58
    ctx->pc = 0x3c05dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11608));
    // 0x3c05e0: 0x24c62da0  addiu       $a2, $a2, 0x2DA0
    ctx->pc = 0x3c05e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11680));
    // 0x3c05e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c05e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c05e8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3c05e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3c05ec: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3c05ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x3c05f0: 0xc0f0312  jal         func_3C0C48
    ctx->pc = 0x3C05F0u;
    SET_GPR_U32(ctx, 31, 0x3C05F8u);
    ctx->pc = 0x3C05F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C05F0u;
    // 0x3c05f4: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0C48u, 0x3C05F0u, 0x3C05F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C05F8u;
label_3c05f8:
    // 0x3c05f8: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3c05f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3c05fc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C05FCu;
    {
        const bool branch_taken_0x3c05fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c05fc) {
            ctx->pc = 0x3C0600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C05FCu;
            // 0x3c0600: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0610u;
            goto label_3c0610;
        }
    }
    ctx->pc = 0x3C0604u;
    // 0x3c0604: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3C0604u;
    SET_GPR_U32(ctx, 31, 0x3C060Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C0604u, 0x3C060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C060Cu;
label_3c060c:
    // 0x3c060c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3c060cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c0610:
    // 0x3c0610: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C0610u;
    {
        const bool branch_taken_0x3c0610 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c0610) {
            ctx->pc = 0x3C0614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C0610u;
            // 0x3c0614: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0624u;
            goto label_3c0624;
        }
    }
    ctx->pc = 0x3C0618u;
    // 0x3c0618: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3C0618u;
    SET_GPR_U32(ctx, 31, 0x3C0620u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C0618u, 0x3C0620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0620u;
label_3c0620:
    // 0x3c0620: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3c0620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c0624:
    // 0x3c0624: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C0624u;
    {
        const bool branch_taken_0x3c0624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0624u;
        // 0x3c0628: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0624) {
            ctx->pc = 0x3C0638u;
            goto label_3c0638;
        }
    }
    ctx->pc = 0x3C062Cu;
    // 0x3c062c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3C062Cu;
    SET_GPR_U32(ctx, 31, 0x3C0634u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C062Cu, 0x3C0634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0634u;
label_3c0634:
    // 0x3c0634: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c0634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c0638:
    // 0x3c0638: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c0638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c063c: 0x24422db8  addiu       $v0, $v0, 0x2DB8
    ctx->pc = 0x3c063cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11704));
    // 0x3c0640: 0x24632de0  addiu       $v1, $v1, 0x2DE0
    ctx->pc = 0x3c0640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11744));
    // 0x3c0644: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3c0644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x3c0648: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c064c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c064cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x3c0650: 0xc0e3ccc  jal         func_38F330
    ctx->pc = 0x3C0650u;
    SET_GPR_U32(ctx, 31, 0x3C0658u);
    ctx->pc = 0x3C0654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0650u;
    // 0x3c0654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3C0650u, 0x3C0658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0658u;
label_3c0658:
    // 0x3c0658: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c0658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3c065c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C065Cu;
    {
        const bool branch_taken_0x3c065c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c065c) {
            ctx->pc = 0x3C0660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C065Cu;
            // 0x3c0660: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0670u;
            goto label_3c0670;
        }
    }
    ctx->pc = 0x3C0664u;
    // 0x3c0664: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C0664u;
    SET_GPR_U32(ctx, 31, 0x3C066Cu);
    ctx->pc = 0x3C0668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0664u;
    // 0x3c0668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C0664u, 0x3C066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C066Cu;
label_3c066c:
    // 0x3c066c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c066cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0670:
    // 0x3c0670: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c0670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c0674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c0678: 0x3e00008  jr          $ra
    ctx->pc = 0x3C0678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0678u;
        // 0x3c067c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0680u;
}
