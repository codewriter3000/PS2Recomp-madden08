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

// Function: FUN_003b8f28
// Address: 0x3b8f28 - 0x3b8f74
void FUN_003b8f28_0x3b8f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8f28_0x3b8f28");
#endif

    switch (ctx->pc) {
        case 0x3b8f40u: goto label_3b8f40;
        case 0x3b8f50u: goto label_3b8f50;
        case 0x3b8f58u: goto label_3b8f58;
        case 0x3b8f68u: goto label_3b8f68;
        default: break;
    }

    ctx->pc = 0x3b8f28u;

    // 0x3b8f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8f2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8f30: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8F30u;
    {
        const bool branch_taken_0x3b8f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F30u;
        // 0x3b8f34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8f30) {
            ctx->pc = 0x3B8F60u;
            goto label_3b8f60;
        }
    }
    ctx->pc = 0x3B8F38u;
    // 0x3b8f38: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8F38u;
    SET_GPR_U32(ctx, 31, 0x3B8F40u);
    ctx->pc = 0x3B8F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8F38u;
    // 0x3b8f3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8F38u, 0x3B8F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F40u;
label_3b8f40:
    // 0x3b8f40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8f44: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8f48: 0xc0eed3e  jal         func_3BB4F8
    ctx->pc = 0x3B8F48u;
    SET_GPR_U32(ctx, 31, 0x3B8F50u);
    ctx->pc = 0x3B8F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8F48u;
    // 0x3b8f4c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BB4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BB4F8u, 0x3B8F48u, 0x3B8F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F50u;
label_3b8f50:
    // 0x3b8f50: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8F50u;
    SET_GPR_U32(ctx, 31, 0x3B8F58u);
    ctx->pc = 0x3B8F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8F50u;
    // 0x3b8f54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8F50u, 0x3B8F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F58u;
label_3b8f58:
    // 0x3b8f58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8F58u;
    {
        const bool branch_taken_0x3b8f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F58u;
        // 0x3b8f5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8f58) {
            ctx->pc = 0x3B8F6Cu;
            goto label_3b8f6c;
        }
    }
    ctx->pc = 0x3B8F60u;
label_3b8f60:
    // 0x3b8f60: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8F60u;
    SET_GPR_U32(ctx, 31, 0x3B8F68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8F60u, 0x3B8F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F68u;
label_3b8f68:
    // 0x3b8f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8f6c:
    // 0x3b8f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F6Cu;
        // 0x3b8f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8F74u;
}
