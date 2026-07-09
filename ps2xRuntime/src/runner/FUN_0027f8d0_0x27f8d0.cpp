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

// Function: FUN_0027f8d0
// Address: 0x27f8d0 - 0x27f900
void FUN_0027f8d0_0x27f8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027f8d0_0x27f8d0");
#endif

    switch (ctx->pc) {
        case 0x27f8f0u: goto label_27f8f0;
        default: break;
    }

    ctx->pc = 0x27f8d0u;

    // 0x27f8d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27f8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27f8d4: 0x9784f3f2  lhu         $a0, -0xC0E($gp)
    ctx->pc = 0x27f8d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964210)));
    // 0x27f8d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x27f8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x27f8dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x27f8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f8e0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x27f8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x27f8e4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x27f8e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27f8e8: 0xc09fcee  jal         func_27F3B8
    ctx->pc = 0x27F8E8u;
    SET_GPR_U32(ctx, 31, 0x27F8F0u);
    ctx->pc = 0x27F8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F8E8u;
    // 0x27f8ec: 0x24080011  addiu       $t0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F3B8u, 0x27F8E8u, 0x27F8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F8F0u;
label_27f8f0:
    // 0x27f8f0: 0x9782f3f2  lhu         $v0, -0xC0E($gp)
    ctx->pc = 0x27f8f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964210)));
    // 0x27f8f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x27f8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27f8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x27F8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F8F8u;
        // 0x27f8fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F900u;
}
