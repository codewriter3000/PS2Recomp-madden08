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

// Function: FUN_0076eeb0
// Address: 0x76eeb0 - 0x76ef00
void FUN_0076eeb0_0x76eeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076eeb0_0x76eeb0");
#endif

    switch (ctx->pc) {
        case 0x76eed8u: goto label_76eed8;
        case 0x76eef0u: goto label_76eef0;
        default: break;
    }

    ctx->pc = 0x76eeb0u;

    // 0x76eeb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76eeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76eeb4: 0x3c060077  lui         $a2, 0x77
    ctx->pc = 0x76eeb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)119 << 16));
    // 0x76eeb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76eeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76eebc: 0x24c6e7c8  addiu       $a2, $a2, -0x1838
    ctx->pc = 0x76eebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961096));
    // 0x76eec0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76eec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76eec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76eec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76eec8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76eec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76eecc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x76eeccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76eed0: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x76EED0u;
    SET_GPR_U32(ctx, 31, 0x76EED8u);
    ctx->pc = 0x76EED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EED0u;
    // 0x76eed4: 0xaf90d294  sw          $s0, -0x2D6C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955668), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x76EED0u, 0x76EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EED8u;
label_76eed8:
    // 0x76eed8: 0x3c060077  lui         $a2, 0x77
    ctx->pc = 0x76eed8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)119 << 16));
    // 0x76eedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76eedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76eee0: 0x24c6e830  addiu       $a2, $a2, -0x17D0
    ctx->pc = 0x76eee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961200));
    // 0x76eee4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x76eee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76eee8: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x76EEE8u;
    SET_GPR_U32(ctx, 31, 0x76EEF0u);
    ctx->pc = 0x76EEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EEE8u;
    // 0x76eeec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x76EEE8u, 0x76EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EEF0u;
label_76eef0:
    // 0x76eef0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76eef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76eef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76eef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76eef8: 0x3e00008  jr          $ra
    ctx->pc = 0x76EEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76EEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EEF8u;
        // 0x76eefc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76EEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76EF00u;
}
