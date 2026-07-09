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

// Function: sub_006B0030
// Address: 0x6b0030 - 0x6b0060
void sub_006B0030_0x6b0030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B0030_0x6b0030");
#endif

    switch (ctx->pc) {
        case 0x6b0040u: goto label_6b0040;
        case 0x6b0050u: goto label_6b0050;
        default: break;
    }

    ctx->pc = 0x6b0030u;

    // 0x6b0030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b0030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b0034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b0034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b0038: 0xc1aba32  jal         func_6AE8C8
    ctx->pc = 0x6B0038u;
    SET_GPR_U32(ctx, 31, 0x6B0040u);
    ctx->pc = 0x6AE8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE8C8u, 0x6B0038u, 0x6B0040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0040u;
label_6b0040:
    // 0x6b0040: 0x3c054649  lui         $a1, 0x4649
    ctx->pc = 0x6b0040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17993 << 16));
    // 0x6b0044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b0044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0048: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6B0048u;
    SET_GPR_U32(ctx, 31, 0x6B0050u);
    ctx->pc = 0x6B004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0048u;
    // 0x6b004c: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6B0048u, 0x6B0050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0050u;
label_6b0050:
    // 0x6b0050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b0050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b0054: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0054u;
        // 0x6b0058: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B005Cu;
    // 0x6b005c: 0x0  nop
    ctx->pc = 0x6b005cu;
    // NOP
}
