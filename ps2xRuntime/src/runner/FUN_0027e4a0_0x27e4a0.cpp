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

// Function: FUN_0027e4a0
// Address: 0x27e4a0 - 0x27e4d8
void FUN_0027e4a0_0x27e4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027e4a0_0x27e4a0");
#endif

    switch (ctx->pc) {
        case 0x27e4c8u: goto label_27e4c8;
        default: break;
    }

    ctx->pc = 0x27e4a0u;

    // 0x27e4a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27e4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27e4a4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x27e4a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e4a8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x27e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27e4ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e4b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27e4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27e4b4: 0x24a52058  addiu       $a1, $a1, 0x2058
    ctx->pc = 0x27e4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8280));
    // 0x27e4b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x27e4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x27e4bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e4c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E4C0u;
    SET_GPR_U32(ctx, 31, 0x27E4C8u);
    ctx->pc = 0x27E4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E4C0u;
    // 0x27e4c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E4C0u, 0x27E4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E4C8u;
label_27e4c8:
    // 0x27e4c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27e4cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27e4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27e4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x27E4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E4D0u;
        // 0x27e4d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E4D8u;
}
