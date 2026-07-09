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

// Function: FUN_00222b98
// Address: 0x222b98 - 0x222be8
void FUN_00222b98_0x222b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00222b98_0x222b98");
#endif

    switch (ctx->pc) {
        case 0x222bc0u: goto label_222bc0;
        case 0x222bd8u: goto label_222bd8;
        default: break;
    }

    ctx->pc = 0x222b98u;

    // 0x222b98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x222b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x222b9c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222ba0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x222ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x222ba4: 0x24a53020  addiu       $a1, $a1, 0x3020
    ctx->pc = 0x222ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12320));
    // 0x222ba8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x222ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222bac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x222bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x222bb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222bb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x222bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222bb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222BB8u;
    SET_GPR_U32(ctx, 31, 0x222BC0u);
    ctx->pc = 0x222BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222BB8u;
    // 0x222bbc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222BB8u, 0x222BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222BC0u;
label_222bc0:
    // 0x222bc0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222bc4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x222bc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222bc8: 0x24a53050  addiu       $a1, $a1, 0x3050
    ctx->pc = 0x222bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12368));
    // 0x222bcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222bd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222BD0u;
    SET_GPR_U32(ctx, 31, 0x222BD8u);
    ctx->pc = 0x222BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222BD0u;
    // 0x222bd4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222BD0u, 0x222BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222BD8u;
label_222bd8:
    // 0x222bd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x222bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x222bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x222bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222be0: 0x3e00008  jr          $ra
    ctx->pc = 0x222BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222BE0u;
        // 0x222be4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222BE8u;
}
