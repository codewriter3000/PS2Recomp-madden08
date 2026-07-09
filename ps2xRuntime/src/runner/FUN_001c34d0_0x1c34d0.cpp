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

// Function: FUN_001c34d0
// Address: 0x1c34d0 - 0x1c3508
void FUN_001c34d0_0x1c34d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c34d0_0x1c34d0");
#endif

    switch (ctx->pc) {
        case 0x1c34fcu: goto label_1c34fc;
        default: break;
    }

    ctx->pc = 0x1c34d0u;

    // 0x1c34d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c34d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c34d4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1c34d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c34d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c34d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c34dc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1c34dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c34e0: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x1c34e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c34e4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c34e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c34e8: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1c34e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c34ec: 0x24a516b8  addiu       $a1, $a1, 0x16B8
    ctx->pc = 0x1c34ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5816));
    // 0x1c34f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c34f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c34f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C34F4u;
    SET_GPR_U32(ctx, 31, 0x1C34FCu);
    ctx->pc = 0x1C34F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C34F4u;
    // 0x1c34f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C34F4u, 0x1C34FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C34FCu;
label_1c34fc:
    // 0x1c34fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c34fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3500: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3500u;
        // 0x1c3504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3508u;
}
