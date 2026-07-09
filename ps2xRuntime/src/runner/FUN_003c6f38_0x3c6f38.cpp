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

// Function: FUN_003c6f38
// Address: 0x3c6f38 - 0x3c6f78
void FUN_003c6f38_0x3c6f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6f38_0x3c6f38");
#endif

    switch (ctx->pc) {
        case 0x3c6f54u: goto label_3c6f54;
        case 0x3c6f5cu: goto label_3c6f5c;
        case 0x3c6f6cu: goto label_3c6f6c;
        default: break;
    }

    ctx->pc = 0x3c6f38u;

    // 0x3c6f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c6f3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6f40: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3C6F40u;
    {
        const bool branch_taken_0x3c6f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F40u;
        // 0x3c6f44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6f40) {
            ctx->pc = 0x3C6F64u;
            goto label_3c6f64;
        }
    }
    ctx->pc = 0x3C6F48u;
    // 0x3c6f48: 0x8f824c84  lw          $v0, 0x4C84($gp)
    ctx->pc = 0x3c6f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
    // 0x3c6f4c: 0xc0f256c  jal         func_3C95B0
    ctx->pc = 0x3C6F4Cu;
    SET_GPR_U32(ctx, 31, 0x3C6F54u);
    ctx->pc = 0x3C6F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6F4Cu;
    // 0x3c6f50: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C95B0u, 0x3C6F4Cu, 0x3C6F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F54u;
label_3c6f54:
    // 0x3c6f54: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3C6F54u;
    SET_GPR_U32(ctx, 31, 0x3C6F5Cu);
    ctx->pc = 0x3C6F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6F54u;
    // 0x3c6f58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3C6F54u, 0x3C6F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F5Cu;
label_3c6f5c:
    // 0x3c6f5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C6F5Cu;
    {
        const bool branch_taken_0x3c6f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F5Cu;
        // 0x3c6f60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6f5c) {
            ctx->pc = 0x3C6F70u;
            goto label_3c6f70;
        }
    }
    ctx->pc = 0x3C6F64u;
label_3c6f64:
    // 0x3c6f64: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6F64u;
    SET_GPR_U32(ctx, 31, 0x3C6F6Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6F64u, 0x3C6F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F6Cu;
label_3c6f6c:
    // 0x3c6f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6f70:
    // 0x3c6f70: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F70u;
        // 0x3c6f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6F78u;
}
