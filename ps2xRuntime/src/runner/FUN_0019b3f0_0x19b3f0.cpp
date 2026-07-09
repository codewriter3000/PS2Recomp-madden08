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

// Function: FUN_0019b3f0
// Address: 0x19b3f0 - 0x19b418
void FUN_0019b3f0_0x19b3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019b3f0_0x19b3f0");
#endif

    switch (ctx->pc) {
        case 0x19b40cu: goto label_19b40c;
        default: break;
    }

    ctx->pc = 0x19b3f0u;

    // 0x19b3f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b3f4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b3f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b3fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b400: 0x24a578d8  addiu       $a1, $a1, 0x78D8
    ctx->pc = 0x19b400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30936));
    // 0x19b404: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B404u;
    SET_GPR_U32(ctx, 31, 0x19B40Cu);
    ctx->pc = 0x19B408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B404u;
    // 0x19b408: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B404u, 0x19B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B40Cu;
label_19b40c:
    // 0x19b40c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b410: 0x3e00008  jr          $ra
    ctx->pc = 0x19B410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B410u;
        // 0x19b414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B418u;
}
