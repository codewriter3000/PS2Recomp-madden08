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

// Function: FUN_00198758
// Address: 0x198758 - 0x198780
void FUN_00198758_0x198758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00198758_0x198758");
#endif

    switch (ctx->pc) {
        case 0x198774u: goto label_198774;
        default: break;
    }

    ctx->pc = 0x198758u;

    // 0x198758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19875c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19875cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x198760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198764: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x198764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198768: 0x24a56a68  addiu       $a1, $a1, 0x6A68
    ctx->pc = 0x198768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27240));
    // 0x19876c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19876Cu;
    SET_GPR_U32(ctx, 31, 0x198774u);
    ctx->pc = 0x198770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19876Cu;
    // 0x198770: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19876Cu, 0x198774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198774u;
label_198774:
    // 0x198774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198778: 0x3e00008  jr          $ra
    ctx->pc = 0x198778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198778u;
        // 0x19877c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198780u;
}
