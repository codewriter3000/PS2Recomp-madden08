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

// Function: sub_003CDB10
// Address: 0x3cdb10 - 0x3cdb58
void sub_003CDB10_0x3cdb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CDB10_0x3cdb10");
#endif

    switch (ctx->pc) {
        case 0x3cdb2cu: goto label_3cdb2c;
        case 0x3cdb40u: goto label_3cdb40;
        default: break;
    }

    ctx->pc = 0x3cdb10u;

    // 0x3cdb10: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3cdb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x3cdb14: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3cdb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x3cdb18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3cdb18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cdb1c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3cdb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3cdb20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cdb20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cdb24: 0xc0f99e8  jal         func_3E67A0
    ctx->pc = 0x3CDB24u;
    SET_GPR_U32(ctx, 31, 0x3CDB2Cu);
    ctx->pc = 0x3CDB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDB24u;
    // 0x3cdb28: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E67A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E67A0u, 0x3CDB24u, 0x3CDB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDB2Cu;
label_3cdb2c:
    // 0x3cdb2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3CDB2Cu;
    {
        const bool branch_taken_0x3cdb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CDB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDB2Cu;
        // 0x3cdb30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdb2c) {
            ctx->pc = 0x3CDB44u;
            goto label_3cdb44;
        }
    }
    ctx->pc = 0x3CDB34u;
    // 0x3cdb34: 0x8e04018c  lw          $a0, 0x18C($s0)
    ctx->pc = 0x3cdb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
    // 0x3cdb38: 0xc0f3daa  jal         func_3CF6A8
    ctx->pc = 0x3CDB38u;
    SET_GPR_U32(ctx, 31, 0x3CDB40u);
    ctx->pc = 0x3CDB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDB38u;
    // 0x3cdb3c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CF6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CF6A8u, 0x3CDB38u, 0x3CDB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDB40u;
label_3cdb40:
    // 0x3cdb40: 0x8e02018c  lw          $v0, 0x18C($s0)
    ctx->pc = 0x3cdb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
label_3cdb44:
    // 0x3cdb44: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x3cdb44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3cdb48: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3cdb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3cdb4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CDB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDB4Cu;
        // 0x3cdb50: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDB54u;
    // 0x3cdb54: 0x0  nop
    ctx->pc = 0x3cdb54u;
    // NOP
}
