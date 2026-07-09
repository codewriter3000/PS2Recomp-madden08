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

// Function: sub_007B0C70
// Address: 0x7b0c70 - 0x7b0cb8
void sub_007B0C70_0x7b0c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B0C70_0x7b0c70");
#endif

    switch (ctx->pc) {
        case 0x7b0ca0u: goto label_7b0ca0;
        default: break;
    }

    ctx->pc = 0x7b0c70u;

    // 0x7b0c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b0c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b0c74: 0x93821a80  lbu         $v0, 0x1A80($gp)
    ctx->pc = 0x7b0c74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6784)));
    // 0x7b0c78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b0c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b0c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b0c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b0c80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B0C80u;
    {
        const bool branch_taken_0x7b0c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0C80u;
        // 0x7b0c84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0c80) {
            ctx->pc = 0x7B0C90u;
            goto label_7b0c90;
        }
    }
    ctx->pc = 0x7B0C88u;
    // 0x7b0c88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B0C88u;
    {
        const bool branch_taken_0x7b0c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0C88u;
        // 0x7b0c8c: 0xa3801a80  sb          $zero, 0x1A80($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6784), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0c88) {
            ctx->pc = 0x7B0C98u;
            goto label_7b0c98;
        }
    }
    ctx->pc = 0x7B0C90u;
label_7b0c90:
    // 0x7b0c90: 0x3c10001e  lui         $s0, 0x1E
    ctx->pc = 0x7b0c90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)30 << 16));
    // 0x7b0c94: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7b0c94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7b0c98:
    // 0x7b0c98: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B0C98u;
    SET_GPR_U32(ctx, 31, 0x7B0CA0u);
    ctx->pc = 0x7B0C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0C98u;
    // 0x7b0c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B0C98u, 0x7B0CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0CA0u;
label_7b0ca0:
    // 0x7b0ca0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b0ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b0ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b0ca8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b0ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b0cac: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0CACu;
        // 0x7b0cb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0CB4u;
    // 0x7b0cb4: 0x0  nop
    ctx->pc = 0x7b0cb4u;
    // NOP
}
