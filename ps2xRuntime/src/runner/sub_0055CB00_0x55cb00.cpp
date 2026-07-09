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

// Function: sub_0055CB00
// Address: 0x55cb00 - 0x55cb30
void sub_0055CB00_0x55cb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055CB00_0x55cb00");
#endif

    switch (ctx->pc) {
        case 0x55cb10u: goto label_55cb10;
        default: break;
    }

    ctx->pc = 0x55cb00u;

    // 0x55cb00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55cb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55cb04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55cb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55cb08: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55CB08u;
    SET_GPR_U32(ctx, 31, 0x55CB10u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55CB08u, 0x55CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CB10u;
label_55cb10:
    // 0x55cb10: 0x3844000d  xori        $a0, $v0, 0xD
    ctx->pc = 0x55cb10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x55cb14: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x55cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x55cb18: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x55cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x55cb1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55cb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55cb20: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x55cb20u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x55cb24: 0x3e00008  jr          $ra
    ctx->pc = 0x55CB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CB24u;
        // 0x55cb28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55CB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55CB2Cu;
    // 0x55cb2c: 0x0  nop
    ctx->pc = 0x55cb2cu;
    // NOP
}
