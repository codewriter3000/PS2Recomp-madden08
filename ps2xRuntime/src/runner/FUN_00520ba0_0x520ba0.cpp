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

// Function: FUN_00520ba0
// Address: 0x520ba0 - 0x520bd4
void FUN_00520ba0_0x520ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520ba0_0x520ba0");
#endif

    switch (ctx->pc) {
        case 0x520bb4u: goto label_520bb4;
        default: break;
    }

    ctx->pc = 0x520ba0u;

    // 0x520ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x520ba4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520bac: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x520BACu;
    SET_GPR_U32(ctx, 31, 0x520BB4u);
    ctx->pc = 0x520BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520BACu;
    // 0x520bb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x520BACu, 0x520BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520BB4u;
label_520bb4:
    // 0x520bb4: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x520bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x520bb8: 0xae0200c0  sw          $v0, 0xC0($s0)
    ctx->pc = 0x520bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    // 0x520bbc: 0xae0300d0  sw          $v1, 0xD0($s0)
    ctx->pc = 0x520bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 3));
    // 0x520bc0: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x520bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x520bc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x520BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520BCCu;
        // 0x520bd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520BD4u;
}
