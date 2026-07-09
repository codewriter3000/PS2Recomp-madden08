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

// Function: FUN_002104e8
// Address: 0x2104e8 - 0x210518
void FUN_002104e8_0x2104e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002104e8_0x2104e8");
#endif

    switch (ctx->pc) {
        case 0x21050cu: goto label_21050c;
        default: break;
    }

    ctx->pc = 0x2104e8u;

    // 0x2104e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2104e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2104ec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2104ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2104f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2104f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2104f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2104f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2104f8: 0x24a59070  addiu       $a1, $a1, -0x6F90
    ctx->pc = 0x2104f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938736));
    // 0x2104fc: 0x2786d8fc  addiu       $a2, $gp, -0x2704
    ctx->pc = 0x2104fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957308));
    // 0x210500: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x210500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x210504u;
    SET_GPR_U32(ctx, 31, 0x21050Cu);
    ctx->pc = 0x210508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210504u;
    // 0x210508: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x210504u, 0x21050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21050Cu;
label_21050c:
    // 0x21050c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21050cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210510: 0x3e00008  jr          $ra
    ctx->pc = 0x210510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210510u;
        // 0x210514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210518u;
}
