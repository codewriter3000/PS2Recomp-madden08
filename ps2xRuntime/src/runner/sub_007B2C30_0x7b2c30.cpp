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

// Function: sub_007B2C30
// Address: 0x7b2c30 - 0x7b2c80
void sub_007B2C30_0x7b2c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2C30_0x7b2c30");
#endif

    switch (ctx->pc) {
        case 0x7b2c50u: goto label_7b2c50;
        case 0x7b2c68u: goto label_7b2c68;
        default: break;
    }

    ctx->pc = 0x7b2c30u;

    // 0x7b2c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b2c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b2c34: 0x93821ab4  lbu         $v0, 0x1AB4($gp)
    ctx->pc = 0x7b2c34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6836)));
    // 0x7b2c38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b2c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b2c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b2c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b2c40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B2C40u;
    {
        const bool branch_taken_0x7b2c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2C40u;
        // 0x7b2c44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2c40) {
            ctx->pc = 0x7B2C58u;
            goto label_7b2c58;
        }
    }
    ctx->pc = 0x7B2C48u;
    // 0x7b2c48: 0xc1ecb28  jal         func_7B2CA0
    ctx->pc = 0x7B2C48u;
    SET_GPR_U32(ctx, 31, 0x7B2C50u);
    ctx->pc = 0x7B2CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2CA0u, 0x7B2C48u, 0x7B2C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2C50u;
label_7b2c50:
    // 0x7b2c50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B2C50u;
    {
        const bool branch_taken_0x7b2c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2C50u;
        // 0x7b2c54: 0xa3801ab4  sb          $zero, 0x1AB4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6836), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2c50) {
            ctx->pc = 0x7B2C60u;
            goto label_7b2c60;
        }
    }
    ctx->pc = 0x7B2C58u;
label_7b2c58:
    // 0x7b2c58: 0x3c100006  lui         $s0, 0x6
    ctx->pc = 0x7b2c58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)6 << 16));
    // 0x7b2c5c: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7b2c5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7b2c60:
    // 0x7b2c60: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B2C60u;
    SET_GPR_U32(ctx, 31, 0x7B2C68u);
    ctx->pc = 0x7B2C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2C60u;
    // 0x7b2c64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B2C60u, 0x7B2C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2C68u;
label_7b2c68:
    // 0x7b2c68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b2c68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b2c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b2c70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b2c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b2c74: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2C74u;
        // 0x7b2c78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2C7Cu;
    // 0x7b2c7c: 0x0  nop
    ctx->pc = 0x7b2c7cu;
    // NOP
}
