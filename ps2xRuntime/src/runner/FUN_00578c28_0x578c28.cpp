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

// Function: FUN_00578c28
// Address: 0x578c28 - 0x578c60
void FUN_00578c28_0x578c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00578c28_0x578c28");
#endif

    switch (ctx->pc) {
        case 0x578c40u: goto label_578c40;
        case 0x578c4cu: goto label_578c4c;
        default: break;
    }

    ctx->pc = 0x578c28u;

    // 0x578c28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x578c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x578c2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x578c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x578c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x578c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x578c34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x578c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578c38: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x578C38u;
    SET_GPR_U32(ctx, 31, 0x578C40u);
    ctx->pc = 0x578C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578C38u;
    // 0x578c3c: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x578C38u, 0x578C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578C40u;
label_578c40:
    // 0x578c40: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x578c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x578c44: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x578C44u;
    SET_GPR_U32(ctx, 31, 0x578C4Cu);
    ctx->pc = 0x578C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578C44u;
    // 0x578c48: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x578C44u, 0x578C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578C4Cu;
label_578c4c:
    // 0x578c4c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x578c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x578c50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x578c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578c58: 0x3e00008  jr          $ra
    ctx->pc = 0x578C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578C58u;
        // 0x578c5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578C60u;
}
