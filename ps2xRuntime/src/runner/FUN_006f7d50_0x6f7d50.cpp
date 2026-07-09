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

// Function: FUN_006f7d50
// Address: 0x6f7d50 - 0x6f7dc4
void FUN_006f7d50_0x6f7d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f7d50_0x6f7d50");
#endif

    switch (ctx->pc) {
        case 0x6f7d68u: goto label_6f7d68;
        case 0x6f7d74u: goto label_6f7d74;
        case 0x6f7d8cu: goto label_6f7d8c;
        case 0x6f7da4u: goto label_6f7da4;
        case 0x6f7db0u: goto label_6f7db0;
        default: break;
    }

    ctx->pc = 0x6f7d50u;

    // 0x6f7d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f7d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f7d54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f7d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f7d58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f7d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f7d5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6f7d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7d60: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6F7D60u;
    SET_GPR_U32(ctx, 31, 0x6F7D68u);
    ctx->pc = 0x6F7D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7D60u;
    // 0x6f7d64: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6F7D60u, 0x6F7D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7D68u;
label_6f7d68:
    // 0x6f7d68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6f7d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7d6c: 0xc18fdb6  jal         func_63F6D8
    ctx->pc = 0x6F7D6Cu;
    SET_GPR_U32(ctx, 31, 0x6F7D74u);
    ctx->pc = 0x6F7D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7D6Cu;
    // 0x6f7d70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F6D8u, 0x6F7D6Cu, 0x6F7D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7D74u;
label_6f7d74:
    // 0x6f7d74: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6f7d74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7d78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f7d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f7d7c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6F7D7Cu;
    {
        const bool branch_taken_0x6f7d7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F7D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7D7Cu;
        // 0x6f7d80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7d7c) {
            ctx->pc = 0x6F7DB4u;
            goto label_6f7db4;
        }
    }
    ctx->pc = 0x6F7D84u;
    // 0x6f7d84: 0xc1bdfae  jal         func_6F7EB8
    ctx->pc = 0x6F7D84u;
    SET_GPR_U32(ctx, 31, 0x6F7D8Cu);
    ctx->pc = 0x6F7EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7EB8u, 0x6F7D84u, 0x6F7D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7D8Cu;
label_6f7d8c:
    // 0x6f7d8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f7d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f7d90: 0x844229ee  lh          $v0, 0x29EE($v0)
    ctx->pc = 0x6f7d90u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x9129EEu));
    // 0x6f7d94: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F7D94u;
    {
        const bool branch_taken_0x6f7d94 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6F7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7D94u;
        // 0x6f7d98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7d94) {
            ctx->pc = 0x6F7DB4u;
            goto label_6f7db4;
        }
    }
    ctx->pc = 0x6F7D9Cu;
    // 0x6f7d9c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6F7D9Cu;
    SET_GPR_U32(ctx, 31, 0x6F7DA4u);
    ctx->pc = 0x6F7DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7D9Cu;
    // 0x6f7da0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6F7D9Cu, 0x6F7DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7DA4u;
label_6f7da4:
    // 0x6f7da4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6f7da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7da8: 0xc18fdbe  jal         func_63F6F8
    ctx->pc = 0x6F7DA8u;
    SET_GPR_U32(ctx, 31, 0x6F7DB0u);
    ctx->pc = 0x6F7DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7DA8u;
    // 0x6f7dac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F6F8u, 0x6F7DA8u, 0x6F7DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7DB0u;
label_6f7db0:
    // 0x6f7db0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f7db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f7db4:
    // 0x6f7db4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f7db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f7db8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f7db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f7dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7DBCu;
        // 0x6f7dc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7DC4u;
}
