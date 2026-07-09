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

// Function: sub_00703C20
// Address: 0x703c20 - 0x703c58
void sub_00703C20_0x703c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703C20_0x703c20");
#endif

    switch (ctx->pc) {
        case 0x703c3cu: goto label_703c3c;
        default: break;
    }

    ctx->pc = 0x703c20u;

    // 0x703c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x703c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x703c24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x703c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x703c28: 0x9390c88a  lbu         $s0, -0x3776($gp)
    ctx->pc = 0x703c28u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953098)));
    // 0x703c2c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x703C2Cu;
    {
        const bool branch_taken_0x703c2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x703C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703C2Cu;
        // 0x703c30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703c2c) {
            ctx->pc = 0x703C3Cu;
            goto label_703c3c;
        }
    }
    ctx->pc = 0x703C34u;
    // 0x703c34: 0xc1d3b64  jal         func_74ED90
    ctx->pc = 0x703C34u;
    SET_GPR_U32(ctx, 31, 0x703C3Cu);
    ctx->pc = 0x703C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703C34u;
    // 0x703c38: 0x8f845390  lw          $a0, 0x5390($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74ED90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74ED90u, 0x703C34u, 0x703C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703C3Cu;
label_703c3c:
    // 0x703c3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x703c3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703c40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x703c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x703c44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x703c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x703c48: 0xa380c88a  sb          $zero, -0x3776($gp)
    ctx->pc = 0x703c48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953098), (uint8_t)GPR_U32(ctx, 0));
    // 0x703c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x703C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703C4Cu;
        // 0x703c50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703C54u;
    // 0x703c54: 0x0  nop
    ctx->pc = 0x703c54u;
    // NOP
}
