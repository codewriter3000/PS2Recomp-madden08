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

// Function: FUN_003b1ed8
// Address: 0x3b1ed8 - 0x3b1f14
void FUN_003b1ed8_0x3b1ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1ed8_0x3b1ed8");
#endif

    switch (ctx->pc) {
        case 0x3b1ef0u: goto label_3b1ef0;
        case 0x3b1ef8u: goto label_3b1ef8;
        case 0x3b1f08u: goto label_3b1f08;
        default: break;
    }

    ctx->pc = 0x3b1ed8u;

    // 0x3b1ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1edc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1ee0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1EE0u;
    {
        const bool branch_taken_0x3b1ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1EE0u;
        // 0x3b1ee4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ee0) {
            ctx->pc = 0x3B1F00u;
            goto label_3b1f00;
        }
    }
    ctx->pc = 0x3B1EE8u;
    // 0x3b1ee8: 0xc0ec6e0  jal         func_3B1B80
    ctx->pc = 0x3B1EE8u;
    SET_GPR_U32(ctx, 31, 0x3B1EF0u);
    ctx->pc = 0x3B1EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1EE8u;
    // 0x3b1eec: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1B80u, 0x3B1EE8u, 0x3B1EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1EF0u;
label_3b1ef0:
    // 0x3b1ef0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1EF0u;
    SET_GPR_U32(ctx, 31, 0x3B1EF8u);
    ctx->pc = 0x3B1EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1EF0u;
    // 0x3b1ef4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1EF0u, 0x3B1EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1EF8u;
label_3b1ef8:
    // 0x3b1ef8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1EF8u;
    {
        const bool branch_taken_0x3b1ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1EF8u;
        // 0x3b1efc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ef8) {
            ctx->pc = 0x3B1F0Cu;
            goto label_3b1f0c;
        }
    }
    ctx->pc = 0x3B1F00u;
label_3b1f00:
    // 0x3b1f00: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1F00u;
    SET_GPR_U32(ctx, 31, 0x3B1F08u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1F00u, 0x3B1F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F08u;
label_3b1f08:
    // 0x3b1f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1f0c:
    // 0x3b1f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F0Cu;
        // 0x3b1f10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1F14u;
}
