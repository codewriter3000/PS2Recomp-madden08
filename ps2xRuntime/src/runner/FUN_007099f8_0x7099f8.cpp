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

// Function: FUN_007099f8
// Address: 0x7099f8 - 0x709a30
void FUN_007099f8_0x7099f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007099f8_0x7099f8");
#endif

    switch (ctx->pc) {
        case 0x709a18u: goto label_709a18;
        default: break;
    }

    ctx->pc = 0x7099f8u;

    // 0x7099f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7099f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7099fc: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7099fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709a00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709a0c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709a10: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709A10u;
    SET_GPR_U32(ctx, 31, 0x709A18u);
    ctx->pc = 0x709A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709A10u;
    // 0x709a14: 0x24842058  addiu       $a0, $a0, 0x2058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709A10u, 0x709A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709A18u;
label_709a18:
    // 0x709a18: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x709a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x709a1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709a20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709a28: 0x3e00008  jr          $ra
    ctx->pc = 0x709A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709A28u;
        // 0x709a2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709A30u;
}
