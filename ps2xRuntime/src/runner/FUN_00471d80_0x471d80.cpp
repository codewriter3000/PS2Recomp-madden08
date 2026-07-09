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

// Function: FUN_00471d80
// Address: 0x471d80 - 0x471da8
void FUN_00471d80_0x471d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00471d80_0x471d80");
#endif

    switch (ctx->pc) {
        case 0x471d9cu: goto label_471d9c;
        default: break;
    }

    ctx->pc = 0x471d80u;

    // 0x471d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x471d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x471d84: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x471d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471d88: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471d88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x471d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x471d90: 0x24a56350  addiu       $a1, $a1, 0x6350
    ctx->pc = 0x471d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25424));
    // 0x471d94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471D94u;
    SET_GPR_U32(ctx, 31, 0x471D9Cu);
    ctx->pc = 0x471D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471D94u;
    // 0x471d98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471D94u, 0x471D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471D9Cu;
label_471d9c:
    // 0x471d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471da0: 0x3e00008  jr          $ra
    ctx->pc = 0x471DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471DA0u;
        // 0x471da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471DA8u;
}
