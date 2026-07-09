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

// Function: sub_00676020
// Address: 0x676020 - 0x676058
void sub_00676020_0x676020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00676020_0x676020");
#endif

    switch (ctx->pc) {
        case 0x676034u: goto label_676034;
        case 0x676048u: goto label_676048;
        default: break;
    }

    ctx->pc = 0x676020u;

    // 0x676020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x676020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x676024: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x676024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x676028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x676028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67602c: 0xc19b658  jal         func_66D960
    ctx->pc = 0x67602Cu;
    SET_GPR_U32(ctx, 31, 0x676034u);
    ctx->pc = 0x676030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67602Cu;
    // 0x676030: 0x2484aa28  addiu       $a0, $a0, -0x55D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x67602Cu, 0x676034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676034u;
label_676034:
    // 0x676034: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x676034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x676038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x676038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67603c: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x67603cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x676040: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676040u;
    SET_GPR_U32(ctx, 31, 0x676048u);
    ctx->pc = 0x676044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676040u;
    // 0x676044: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676040u, 0x676048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676048u;
label_676048:
    // 0x676048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x676048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67604c: 0x3e00008  jr          $ra
    ctx->pc = 0x67604Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x676050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67604Cu;
        // 0x676050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67604Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x676054u;
    // 0x676054: 0x0  nop
    ctx->pc = 0x676054u;
    // NOP
}
