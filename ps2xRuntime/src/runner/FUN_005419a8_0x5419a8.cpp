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

// Function: FUN_005419a8
// Address: 0x5419a8 - 0x5419e0
void FUN_005419a8_0x5419a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005419a8_0x5419a8");
#endif

    switch (ctx->pc) {
        case 0x5419d0u: goto label_5419d0;
        default: break;
    }

    ctx->pc = 0x5419a8u;

    // 0x5419a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5419a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5419ac: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x5419acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5419b0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x5419b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5419b4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x5419b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x5419b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5419b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5419bc: 0x24453640  addiu       $a1, $v0, 0x3640
    ctx->pc = 0x5419bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 13888));
    // 0x5419c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5419c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5419c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5419c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5419c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5419C8u;
    SET_GPR_U32(ctx, 31, 0x5419D0u);
    ctx->pc = 0x5419CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5419C8u;
    // 0x5419cc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5419C8u, 0x5419D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5419D0u;
label_5419d0:
    // 0x5419d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5419d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5419d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5419d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5419d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5419D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5419DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5419D8u;
        // 0x5419dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5419D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5419E0u;
}
