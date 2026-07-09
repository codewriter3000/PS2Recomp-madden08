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

// Function: FUN_0028bf40
// Address: 0x28bf40 - 0x28bf68
void FUN_0028bf40_0x28bf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028bf40_0x28bf40");
#endif

    switch (ctx->pc) {
        case 0x28bf58u: goto label_28bf58;
        default: break;
    }

    ctx->pc = 0x28bf40u;

    // 0x28bf40: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28bf44: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28bf44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28bf48: 0x8c445af0  lw          $a0, 0x5AF0($v0)
    ctx->pc = 0x28bf48u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885AF0u));
    // 0x28bf4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28bf4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28bf50: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x28BF50u;
    SET_GPR_U32(ctx, 31, 0x28BF58u);
    ctx->pc = 0x28BF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BF50u;
    // 0x28bf54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x28BF50u, 0x28BF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BF58u;
label_28bf58:
    // 0x28bf58: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x28bf58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28bf5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28bf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28bf60: 0x3e00008  jr          $ra
    ctx->pc = 0x28BF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF60u;
        // 0x28bf64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28BF68u;
}
