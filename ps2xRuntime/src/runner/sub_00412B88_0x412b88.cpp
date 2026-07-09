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

// Function: sub_00412B88
// Address: 0x412b88 - 0x412bc0
void sub_00412B88_0x412b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412B88_0x412b88");
#endif

    switch (ctx->pc) {
        case 0x412bacu: goto label_412bac;
        default: break;
    }

    ctx->pc = 0x412b88u;

    // 0x412b88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x412b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x412b8c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x412b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412b90: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412b90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412b94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x412b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x412b98: 0x24a54af8  addiu       $a1, $a1, 0x4AF8
    ctx->pc = 0x412b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19192));
    // 0x412b9c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x412b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x412ba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412ba4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412BA4u;
    SET_GPR_U32(ctx, 31, 0x412BACu);
    ctx->pc = 0x412BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412BA4u;
    // 0x412ba8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412BA4u, 0x412BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412BACu;
label_412bac:
    // 0x412bac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x412bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x412bb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x412bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x412BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412BB4u;
        // 0x412bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412BBCu;
    // 0x412bbc: 0x0  nop
    ctx->pc = 0x412bbcu;
    // NOP
}
