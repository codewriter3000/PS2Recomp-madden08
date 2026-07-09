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

// Function: sub_006E2960
// Address: 0x6e2960 - 0x6e2998
void sub_006E2960_0x6e2960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E2960_0x6e2960");
#endif

    switch (ctx->pc) {
        case 0x6e2984u: goto label_6e2984;
        default: break;
    }

    ctx->pc = 0x6e2960u;

    // 0x6e2960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e2960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e2964: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e2964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2968: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e2968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e296c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e296cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e2970: 0x24a5d310  addiu       $a1, $a1, -0x2CF0
    ctx->pc = 0x6e2970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955792));
    // 0x6e2974: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6e2974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6e2978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e297c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E297Cu;
    SET_GPR_U32(ctx, 31, 0x6E2984u);
    ctx->pc = 0x6E2980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E297Cu;
    // 0x6e2980: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E297Cu, 0x6E2984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2984u;
label_6e2984:
    // 0x6e2984: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e2984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e2988: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e2988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e298c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E298Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E298Cu;
        // 0x6e2990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E298Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2994u;
    // 0x6e2994: 0x0  nop
    ctx->pc = 0x6e2994u;
    // NOP
}
