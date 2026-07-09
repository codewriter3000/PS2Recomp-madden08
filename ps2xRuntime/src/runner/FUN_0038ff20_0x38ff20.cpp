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

// Function: FUN_0038ff20
// Address: 0x38ff20 - 0x38ff9c
void FUN_0038ff20_0x38ff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038ff20_0x38ff20");
#endif

    switch (ctx->pc) {
        case 0x38ff44u: goto label_38ff44;
        case 0x38ff68u: goto label_38ff68;
        case 0x38ff88u: goto label_38ff88;
        default: break;
    }

    ctx->pc = 0x38ff20u;

    // 0x38ff20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38ff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38ff24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38ff24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ff28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38ff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x38ff2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38ff2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38ff30: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x38ff30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ff34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ff34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38ff38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38ff38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ff3c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38FF3Cu;
    SET_GPR_U32(ctx, 31, 0x38FF44u);
    ctx->pc = 0x38FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FF3Cu;
    // 0x38ff40: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FF3Cu, 0x38FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FF44u;
label_38ff44:
    // 0x38ff44: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x38ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x38ff48: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x38FF48u;
    {
        const bool branch_taken_0x38ff48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF48u;
        // 0x38ff4c: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ff48) {
            ctx->pc = 0x38FF70u;
            goto label_38ff70;
        }
    }
    ctx->pc = 0x38FF50u;
    // 0x38ff50: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38ff50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38ff54: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38ff54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38ff58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38ff58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ff5c: 0x24a51030  addiu       $a1, $a1, 0x1030
    ctx->pc = 0x38ff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4144));
    // 0x38ff60: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38FF60u;
    SET_GPR_U32(ctx, 31, 0x38FF68u);
    ctx->pc = 0x38FF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FF60u;
    // 0x38ff64: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38FF60u, 0x38FF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FF68u;
label_38ff68:
    // 0x38ff68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x38FF68u;
    {
        const bool branch_taken_0x38ff68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF68u;
        // 0x38ff6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ff68) {
            ctx->pc = 0x38FF8Cu;
            goto label_38ff8c;
        }
    }
    ctx->pc = 0x38FF70u;
label_38ff70:
    // 0x38ff70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38ff70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38ff74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38ff74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38ff78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38ff78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ff7c: 0x24a51048  addiu       $a1, $a1, 0x1048
    ctx->pc = 0x38ff7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4168));
    // 0x38ff80: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38FF80u;
    SET_GPR_U32(ctx, 31, 0x38FF88u);
    ctx->pc = 0x38FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FF80u;
    // 0x38ff84: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38FF80u, 0x38FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FF88u;
label_38ff88:
    // 0x38ff88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38ff88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ff8c:
    // 0x38ff8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38ff8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38ff90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ff90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38ff94: 0x3e00008  jr          $ra
    ctx->pc = 0x38FF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF94u;
        // 0x38ff98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38FF9Cu;
}
