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

// Function: FUN_00394a28
// Address: 0x394a28 - 0x394aa4
void FUN_00394a28_0x394a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394a28_0x394a28");
#endif

    switch (ctx->pc) {
        case 0x394a4cu: goto label_394a4c;
        case 0x394a70u: goto label_394a70;
        case 0x394a90u: goto label_394a90;
        default: break;
    }

    ctx->pc = 0x394a28u;

    // 0x394a28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x394a2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x394a30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x394a34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x394a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x394a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x394a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394a40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x394a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394a44: 0xc115d5a  jal         func_457568
    ctx->pc = 0x394A44u;
    SET_GPR_U32(ctx, 31, 0x394A4Cu);
    ctx->pc = 0x394A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394A44u;
    // 0x394a48: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394A44u, 0x394A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394A4Cu;
label_394a4c:
    // 0x394a4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x394a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x394a50: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x394A50u;
    {
        const bool branch_taken_0x394a50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x394A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A50u;
        // 0x394a54: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394a50) {
            ctx->pc = 0x394A78u;
            goto label_394a78;
        }
    }
    ctx->pc = 0x394A58u;
    // 0x394a58: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x394a5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x394a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394a64: 0x24a51430  addiu       $a1, $a1, 0x1430
    ctx->pc = 0x394a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5168));
    // 0x394a68: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x394A68u;
    SET_GPR_U32(ctx, 31, 0x394A70u);
    ctx->pc = 0x394A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394A68u;
    // 0x394a6c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394A68u, 0x394A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394A70u;
label_394a70:
    // 0x394a70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x394A70u;
    {
        const bool branch_taken_0x394a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A70u;
        // 0x394a74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394a70) {
            ctx->pc = 0x394A94u;
            goto label_394a94;
        }
    }
    ctx->pc = 0x394A78u;
label_394a78:
    // 0x394a78: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x394a7c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x394a80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394a84: 0x24a51450  addiu       $a1, $a1, 0x1450
    ctx->pc = 0x394a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5200));
    // 0x394a88: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x394A88u;
    SET_GPR_U32(ctx, 31, 0x394A90u);
    ctx->pc = 0x394A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394A88u;
    // 0x394a8c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394A88u, 0x394A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394A90u;
label_394a90:
    // 0x394a90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394a94:
    // 0x394a94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x394a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x394a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x394A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A9Cu;
        // 0x394aa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394AA4u;
}
