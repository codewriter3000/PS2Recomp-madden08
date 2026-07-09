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

// Function: FUN_003b1f18
// Address: 0x3b1f18 - 0x3b1f54
void FUN_003b1f18_0x3b1f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1f18_0x3b1f18");
#endif

    switch (ctx->pc) {
        case 0x3b1f30u: goto label_3b1f30;
        case 0x3b1f38u: goto label_3b1f38;
        case 0x3b1f48u: goto label_3b1f48;
        default: break;
    }

    ctx->pc = 0x3b1f18u;

    // 0x3b1f18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1f1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1f20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1F20u;
    {
        const bool branch_taken_0x3b1f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F20u;
        // 0x3b1f24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1f20) {
            ctx->pc = 0x3B1F40u;
            goto label_3b1f40;
        }
    }
    ctx->pc = 0x3B1F28u;
    // 0x3b1f28: 0xc0ec6e4  jal         func_3B1B90
    ctx->pc = 0x3B1F28u;
    SET_GPR_U32(ctx, 31, 0x3B1F30u);
    ctx->pc = 0x3B1F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1F28u;
    // 0x3b1f2c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1B90u, 0x3B1F28u, 0x3B1F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F30u;
label_3b1f30:
    // 0x3b1f30: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1F30u;
    SET_GPR_U32(ctx, 31, 0x3B1F38u);
    ctx->pc = 0x3B1F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1F30u;
    // 0x3b1f34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1F30u, 0x3B1F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F38u;
label_3b1f38:
    // 0x3b1f38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1F38u;
    {
        const bool branch_taken_0x3b1f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F38u;
        // 0x3b1f3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1f38) {
            ctx->pc = 0x3B1F4Cu;
            goto label_3b1f4c;
        }
    }
    ctx->pc = 0x3B1F40u;
label_3b1f40:
    // 0x3b1f40: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1F40u;
    SET_GPR_U32(ctx, 31, 0x3B1F48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1F40u, 0x3B1F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F48u;
label_3b1f48:
    // 0x3b1f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1f4c:
    // 0x3b1f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F4Cu;
        // 0x3b1f50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1F54u;
}
