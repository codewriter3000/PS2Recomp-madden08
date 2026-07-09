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

// Function: FUN_00595008
// Address: 0x595008 - 0x595048
void FUN_00595008_0x595008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00595008_0x595008");
#endif

    switch (ctx->pc) {
        case 0x59501cu: goto label_59501c;
        case 0x595024u: goto label_595024;
        case 0x59502cu: goto label_59502c;
        case 0x595034u: goto label_595034;
        default: break;
    }

    ctx->pc = 0x595008u;

    // 0x595008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x595008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59500c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59500cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x595010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x595010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x595014: 0xc1de154  jal         func_778550
    ctx->pc = 0x595014u;
    SET_GPR_U32(ctx, 31, 0x59501Cu);
    ctx->pc = 0x595018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595014u;
    // 0x595018: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x778550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x778550u, 0x595014u, 0x59501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59501Cu;
label_59501c:
    // 0x59501c: 0xc1f3c86  jal         func_7CF218
    ctx->pc = 0x59501Cu;
    SET_GPR_U32(ctx, 31, 0x595024u);
    ctx->pc = 0x595020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59501Cu;
    // 0x595020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF218u, 0x59501Cu, 0x595024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595024u;
label_595024:
    // 0x595024: 0xc1de1b0  jal         func_7786C0
    ctx->pc = 0x595024u;
    SET_GPR_U32(ctx, 31, 0x59502Cu);
    ctx->pc = 0x7786C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7786C0u, 0x595024u, 0x59502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59502Cu;
label_59502c:
    // 0x59502c: 0xc1d87e4  jal         func_761F90
    ctx->pc = 0x59502Cu;
    SET_GPR_U32(ctx, 31, 0x595034u);
    ctx->pc = 0x595030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59502Cu;
    // 0x595030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x761F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761F90u, 0x59502Cu, 0x595034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595034u;
label_595034:
    // 0x595034: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x595034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x595038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59503c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59503cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x595040: 0x3e00008  jr          $ra
    ctx->pc = 0x595040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595040u;
        // 0x595044: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595048u;
}
