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

// Function: sub_0036BD20
// Address: 0x36bd20 - 0x36bd58
void sub_0036BD20_0x36bd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036BD20_0x36bd20");
#endif

    switch (ctx->pc) {
        case 0x36bd34u: goto label_36bd34;
        default: break;
    }

    ctx->pc = 0x36bd20u;

    // 0x36bd20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36bd24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36bd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36bd28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36bd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36bd2c: 0xc0dceee  jal         func_373BB8
    ctx->pc = 0x36BD2Cu;
    SET_GPR_U32(ctx, 31, 0x36BD34u);
    ctx->pc = 0x36BD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BD2Cu;
    // 0x36bd30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373BB8u, 0x36BD2Cu, 0x36BD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BD34u;
label_36bd34:
    // 0x36bd34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36bd34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36bd38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36bd38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bd3c: 0x2463b1e8  addiu       $v1, $v1, -0x4E18
    ctx->pc = 0x36bd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947304));
    // 0x36bd40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bd40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36bd44: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x36bd44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x36bd48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36bd48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36bd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x36BD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BD4Cu;
        // 0x36bd50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36BD54u;
    // 0x36bd54: 0x0  nop
    ctx->pc = 0x36bd54u;
    // NOP
}
