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

// Function: FUN_00651c30
// Address: 0x651c30 - 0x651c68
void FUN_00651c30_0x651c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00651c30_0x651c30");
#endif

    switch (ctx->pc) {
        case 0x651c58u: goto label_651c58;
        default: break;
    }

    ctx->pc = 0x651c30u;

    // 0x651c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x651c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x651c34: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x651c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x651c38: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x651c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x651c3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x651c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x651c40: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x651c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x651c44: 0x24a58768  addiu       $a1, $a1, -0x7898
    ctx->pc = 0x651c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936424));
    // 0x651c48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x651c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651c4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x651c4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651c50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x651C50u;
    SET_GPR_U32(ctx, 31, 0x651C58u);
    ctx->pc = 0x651C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651C50u;
    // 0x651c54: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651C50u, 0x651C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651C58u;
label_651c58:
    // 0x651c58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x651c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x651c5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x651c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x651c60: 0x3e00008  jr          $ra
    ctx->pc = 0x651C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651C60u;
        // 0x651c64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651C68u;
}
