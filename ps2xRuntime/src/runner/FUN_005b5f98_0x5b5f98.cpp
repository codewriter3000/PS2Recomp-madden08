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

// Function: FUN_005b5f98
// Address: 0x5b5f98 - 0x5b5fe8
void FUN_005b5f98_0x5b5f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b5f98_0x5b5f98");
#endif

    switch (ctx->pc) {
        case 0x5b5fb4u: goto label_5b5fb4;
        case 0x5b5fc8u: goto label_5b5fc8;
        case 0x5b5fdcu: goto label_5b5fdc;
        default: break;
    }

    ctx->pc = 0x5b5f98u;

    // 0x5b5f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b5f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b5f9c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5b5f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5b5fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b5fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b5fa4: 0x2484d6e8  addiu       $a0, $a0, -0x2918
    ctx->pc = 0x5b5fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956776));
    // 0x5b5fa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b5fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5fac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B5FACu;
    SET_GPR_U32(ctx, 31, 0x5B5FB4u);
    ctx->pc = 0x5B5FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5FACu;
    // 0x5b5fb0: 0x24060c90  addiu       $a2, $zero, 0xC90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B5FACu, 0x5B5FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5FB4u;
label_5b5fb4:
    // 0x5b5fb4: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5b5fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5b5fb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b5fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5fbc: 0x2484e378  addiu       $a0, $a0, -0x1C88
    ctx->pc = 0x5b5fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959992));
    // 0x5b5fc0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B5FC0u;
    SET_GPR_U32(ctx, 31, 0x5B5FC8u);
    ctx->pc = 0x5B5FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5FC0u;
    // 0x5b5fc4: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B5FC0u, 0x5B5FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5FC8u;
label_5b5fc8:
    // 0x5b5fc8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5b5fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5b5fcc: 0x24842830  addiu       $a0, $a0, 0x2830
    ctx->pc = 0x5b5fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10288));
    // 0x5b5fd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b5fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5fd4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B5FD4u;
    SET_GPR_U32(ctx, 31, 0x5B5FDCu);
    ctx->pc = 0x5B5FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5FD4u;
    // 0x5b5fd8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B5FD4u, 0x5B5FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5FDCu;
label_5b5fdc:
    // 0x5b5fdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b5fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b5fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B5FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5FE0u;
        // 0x5b5fe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5FE8u;
}
