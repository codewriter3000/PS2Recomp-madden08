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

// Function: FUN_003a3c40
// Address: 0x3a3c40 - 0x3a3c78
void FUN_003a3c40_0x3a3c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3c40_0x3a3c40");
#endif

    switch (ctx->pc) {
        case 0x3a3c5cu: goto label_3a3c5c;
        case 0x3a3c6cu: goto label_3a3c6c;
        default: break;
    }

    ctx->pc = 0x3a3c40u;

    // 0x3a3c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a3c44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3c48: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3A3C48u;
    {
        const bool branch_taken_0x3a3c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C48u;
        // 0x3a3c4c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3c48) {
            ctx->pc = 0x3A3C64u;
            goto label_3a3c64;
        }
    }
    ctx->pc = 0x3A3C50u;
    // 0x3a3c50: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x3a3c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a3c54: 0xc0eaa7e  jal         func_3AA9F8
    ctx->pc = 0x3A3C54u;
    SET_GPR_U32(ctx, 31, 0x3A3C5Cu);
    ctx->pc = 0x3A3C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3C54u;
    // 0x3a3c58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA9F8u, 0x3A3C54u, 0x3A3C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3C5Cu;
label_3a3c5c:
    // 0x3a3c5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A3C5Cu;
    {
        const bool branch_taken_0x3a3c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C5Cu;
        // 0x3a3c60: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3c5c) {
            ctx->pc = 0x3A3C6Cu;
            goto label_3a3c6c;
        }
    }
    ctx->pc = 0x3A3C64u;
label_3a3c64:
    // 0x3a3c64: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3C64u;
    SET_GPR_U32(ctx, 31, 0x3A3C6Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3C64u, 0x3A3C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3C6Cu;
label_3a3c6c:
    // 0x3a3c6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a3c70: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C70u;
        // 0x3a3c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3C78u;
}
