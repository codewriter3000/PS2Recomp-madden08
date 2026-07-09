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

// Function: FUN_003b38a8
// Address: 0x3b38a8 - 0x3b38e0
void FUN_003b38a8_0x3b38a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b38a8_0x3b38a8");
#endif

    switch (ctx->pc) {
        case 0x3b38b8u: goto label_3b38b8;
        case 0x3b38ccu: goto label_3b38cc;
        case 0x3b38d4u: goto label_3b38d4;
        default: break;
    }

    ctx->pc = 0x3b38a8u;

    // 0x3b38a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b38a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b38ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b38acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b38b0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B38B0u;
    SET_GPR_U32(ctx, 31, 0x3B38B8u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B38B0u, 0x3B38B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B38B8u;
label_3b38b8:
    // 0x3b38b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b38b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b38bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b38bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b38c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b38c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b38c4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B38C4u;
    SET_GPR_U32(ctx, 31, 0x3B38CCu);
    ctx->pc = 0x3B38C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B38C4u;
    // 0x3b38c8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B38C4u, 0x3B38CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B38CCu;
label_3b38cc:
    // 0x3b38cc: 0xc0ecde0  jal         func_3B3780
    ctx->pc = 0x3B38CCu;
    SET_GPR_U32(ctx, 31, 0x3B38D4u);
    ctx->pc = 0x3B38D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B38CCu;
    // 0x3b38d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B3780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3780u, 0x3B38CCu, 0x3B38D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B38D4u;
label_3b38d4:
    // 0x3b38d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b38d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b38d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B38D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B38DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B38D8u;
        // 0x3b38dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B38D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B38E0u;
}
