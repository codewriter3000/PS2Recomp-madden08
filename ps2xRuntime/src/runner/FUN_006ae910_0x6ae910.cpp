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

// Function: FUN_006ae910
// Address: 0x6ae910 - 0x6ae940
void FUN_006ae910_0x6ae910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ae910_0x6ae910");
#endif

    switch (ctx->pc) {
        case 0x6ae930u: goto label_6ae930;
        default: break;
    }

    ctx->pc = 0x6ae910u;

    // 0x6ae910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ae910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ae914: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6ae914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ae918: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ae918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ae91c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6ae91cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6ae920: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6ae920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6ae924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ae924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae928: 0xc19f3fa  jal         func_67CFE8
    ctx->pc = 0x6AE928u;
    SET_GPR_U32(ctx, 31, 0x6AE930u);
    ctx->pc = 0x6AE92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE928u;
    // 0x6ae92c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CFE8u, 0x6AE928u, 0x6AE930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE930u;
label_6ae930:
    // 0x6ae930: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ae930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ae934: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ae934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ae938: 0x3e00008  jr          $ra
    ctx->pc = 0x6AE938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE938u;
        // 0x6ae93c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AE940u;
}
