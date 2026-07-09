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

// Function: FUN_0039eaa8
// Address: 0x39eaa8 - 0x39eaec
void FUN_0039eaa8_0x39eaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039eaa8_0x39eaa8");
#endif

    switch (ctx->pc) {
        case 0x39eac0u: goto label_39eac0;
        case 0x39eaccu: goto label_39eacc;
        case 0x39eae0u: goto label_39eae0;
        default: break;
    }

    ctx->pc = 0x39eaa8u;

    // 0x39eaa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39eaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39eaac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39eab0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x39EAB0u;
    {
        const bool branch_taken_0x39eab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAB0u;
        // 0x39eab4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eab0) {
            ctx->pc = 0x39EAD8u;
            goto label_39ead8;
        }
    }
    ctx->pc = 0x39EAB8u;
    // 0x39eab8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39EAB8u;
    SET_GPR_U32(ctx, 31, 0x39EAC0u);
    ctx->pc = 0x39EABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EAB8u;
    // 0x39eabc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EAB8u, 0x39EAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EAC0u;
label_39eac0:
    // 0x39eac0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x39eac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x39eac4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39EAC4u;
    SET_GPR_U32(ctx, 31, 0x39EACCu);
    ctx->pc = 0x39EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EAC4u;
    // 0x39eac8: 0x24841318  addiu       $a0, $a0, 0x1318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EAC4u, 0x39EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EACCu;
label_39eacc:
    // 0x39eacc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39eaccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ead0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39EAD0u;
    {
        const bool branch_taken_0x39ead0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAD0u;
        // 0x39ead4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ead0) {
            ctx->pc = 0x39EAE0u;
            goto label_39eae0;
        }
    }
    ctx->pc = 0x39EAD8u;
label_39ead8:
    // 0x39ead8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EAD8u;
    SET_GPR_U32(ctx, 31, 0x39EAE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EAD8u, 0x39EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EAE0u;
label_39eae0:
    // 0x39eae0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39eae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39eae4: 0x3e00008  jr          $ra
    ctx->pc = 0x39EAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAE4u;
        // 0x39eae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EAECu;
}
