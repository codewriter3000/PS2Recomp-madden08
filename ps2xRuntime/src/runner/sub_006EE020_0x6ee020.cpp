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

// Function: sub_006EE020
// Address: 0x6ee020 - 0x6ee058
void sub_006EE020_0x6ee020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EE020_0x6ee020");
#endif

    switch (ctx->pc) {
        case 0x6ee048u: goto label_6ee048;
        default: break;
    }

    ctx->pc = 0x6ee020u;

    // 0x6ee020: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x6ee020u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6ee024: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x6ee024u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6ee028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ee028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ee02c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6ee02cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee030: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ee030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ee034: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ee034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ee038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ee03c: 0x24a5f970  addiu       $a1, $a1, -0x690
    ctx->pc = 0x6ee03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965616));
    // 0x6ee040: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EE040u;
    SET_GPR_U32(ctx, 31, 0x6EE048u);
    ctx->pc = 0x6EE044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE040u;
    // 0x6ee044: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EE040u, 0x6EE048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE048u;
label_6ee048:
    // 0x6ee048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ee048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ee04c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EE04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EE050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE04Cu;
        // 0x6ee050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EE04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EE054u;
    // 0x6ee054: 0x0  nop
    ctx->pc = 0x6ee054u;
    // NOP
}
