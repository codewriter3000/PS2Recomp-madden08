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

// Function: FUN_00382e20
// Address: 0x382e20 - 0x382eb8
void FUN_00382e20_0x382e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00382e20_0x382e20");
#endif

    switch (ctx->pc) {
        case 0x382e44u: goto label_382e44;
        case 0x382e88u: goto label_382e88;
        case 0x382ea4u: goto label_382ea4;
        default: break;
    }

    ctx->pc = 0x382e20u;

    // 0x382e20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x382e24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x382e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x382e2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x382e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x382e34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x382e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382e38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x382e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382e3c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x382E3Cu;
    SET_GPR_U32(ctx, 31, 0x382E44u);
    ctx->pc = 0x382E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382E3Cu;
    // 0x382e40: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382E3Cu, 0x382E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382E44u;
label_382e44:
    // 0x382e44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x382e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x382e48: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x382E48u;
    {
        const bool branch_taken_0x382e48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x382E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E48u;
        // 0x382e4c: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382e48) {
            ctx->pc = 0x382E70u;
            goto label_382e70;
        }
    }
    ctx->pc = 0x382E50u;
    // 0x382e50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x382e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x382e54: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x382E54u;
    {
        const bool branch_taken_0x382e54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x382e54) {
            ctx->pc = 0x382E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x382E54u;
            // 0x382e58: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x382E90u;
            goto label_382e90;
        }
    }
    ctx->pc = 0x382E5Cu;
    // 0x382e5c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x382e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x382e60: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382e60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x382e64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x382e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382e68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x382E68u;
    {
        const bool branch_taken_0x382e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E68u;
        // 0x382e6c: 0x24a50b50  addiu       $a1, $a1, 0xB50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382e68) {
            ctx->pc = 0x382E80u;
            goto label_382e80;
        }
    }
    ctx->pc = 0x382E70u;
label_382e70:
    // 0x382e70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x382e74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382e74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x382e78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x382e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382e7c: 0x24a50190  addiu       $a1, $a1, 0x190
    ctx->pc = 0x382e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 400));
label_382e80:
    // 0x382e80: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x382E80u;
    SET_GPR_U32(ctx, 31, 0x382E88u);
    ctx->pc = 0x382E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382E80u;
    // 0x382e84: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382E80u, 0x382E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382E88u;
label_382e88:
    // 0x382e88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x382E88u;
    {
        const bool branch_taken_0x382e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E88u;
        // 0x382e8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382e88) {
            ctx->pc = 0x382EA8u;
            goto label_382ea8;
        }
    }
    ctx->pc = 0x382E90u;
label_382e90:
    // 0x382e90: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382e90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x382e94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x382e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382e98: 0x24a50b58  addiu       $a1, $a1, 0xB58
    ctx->pc = 0x382e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2904));
    // 0x382e9c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x382E9Cu;
    SET_GPR_U32(ctx, 31, 0x382EA4u);
    ctx->pc = 0x382EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382E9Cu;
    // 0x382ea0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382E9Cu, 0x382EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382EA4u;
label_382ea4:
    // 0x382ea4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382ea8:
    // 0x382ea8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x382eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x382eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x382EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382EB0u;
        // 0x382eb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382EB8u;
}
