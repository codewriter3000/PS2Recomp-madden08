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

// Function: FUN_004507a8
// Address: 0x4507a8 - 0x4507d8
void FUN_004507a8_0x4507a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004507a8_0x4507a8");
#endif

    switch (ctx->pc) {
        case 0x4507c8u: goto label_4507c8;
        default: break;
    }

    ctx->pc = 0x4507a8u;

    // 0x4507a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4507a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4507ac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4507acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4507b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4507b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4507b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4507b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4507b8: 0x24a518f0  addiu       $a1, $a1, 0x18F0
    ctx->pc = 0x4507b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6384));
    // 0x4507bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4507bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4507c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4507C0u;
    SET_GPR_U32(ctx, 31, 0x4507C8u);
    ctx->pc = 0x4507C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4507C0u;
    // 0x4507c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4507C0u, 0x4507C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4507C8u;
label_4507c8:
    // 0x4507c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4507c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4507cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4507ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4507d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4507D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4507D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4507D0u;
        // 0x4507d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4507D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4507D8u;
}
