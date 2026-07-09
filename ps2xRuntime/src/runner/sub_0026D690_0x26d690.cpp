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

// Function: sub_0026D690
// Address: 0x26d690 - 0x26d6c8
void sub_0026D690_0x26d690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D690_0x26d690");
#endif

    switch (ctx->pc) {
        case 0x26d6b0u: goto label_26d6b0;
        default: break;
    }

    ctx->pc = 0x26d690u;

    // 0x26d690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26d690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26d694: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d698: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26d698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26d69c: 0x24a5ce20  addiu       $a1, $a1, -0x31E0
    ctx->pc = 0x26d69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954528));
    // 0x26d6a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x26d6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x26d6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d6a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D6A8u;
    SET_GPR_U32(ctx, 31, 0x26D6B0u);
    ctx->pc = 0x26D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D6A8u;
    // 0x26d6ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D6A8u, 0x26D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D6B0u;
label_26d6b0:
    // 0x26d6b0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26d6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d6b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26d6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d6b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26d6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26d6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x26D6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D6BCu;
        // 0x26d6c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D6C4u;
    // 0x26d6c4: 0x0  nop
    ctx->pc = 0x26d6c4u;
    // NOP
}
