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

// Function: FUN_0021d0a8
// Address: 0x21d0a8 - 0x21d0f0
void FUN_0021d0a8_0x21d0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021d0a8_0x21d0a8");
#endif

    switch (ctx->pc) {
        case 0x21d0e4u: goto label_21d0e4;
        default: break;
    }

    ctx->pc = 0x21d0a8u;

    // 0x21d0a8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x21d0a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0ac: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x21d0acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21d0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21d0b4: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x21d0b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0b8: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x21d0b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0bc: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x21d0bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0c0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x21d0c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0c4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21d0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21d0c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21d0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21d0cc: 0x24a50210  addiu       $a1, $a1, 0x210
    ctx->pc = 0x21d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 528));
    // 0x21d0d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x21d0d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0d4: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x21d0d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0d8: 0x180482d  daddu       $t1, $t4, $zero
    ctx->pc = 0x21d0d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D0DCu;
    SET_GPR_U32(ctx, 31, 0x21D0E4u);
    ctx->pc = 0x21D0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D0DCu;
    // 0x21d0e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D0DCu, 0x21D0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0E4u;
label_21d0e4:
    // 0x21d0e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21d0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x21D0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D0E8u;
        // 0x21d0ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D0F0u;
}
