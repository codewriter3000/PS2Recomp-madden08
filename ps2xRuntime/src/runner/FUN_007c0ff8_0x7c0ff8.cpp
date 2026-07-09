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

// Function: FUN_007c0ff8
// Address: 0x7c0ff8 - 0x7c1048
void FUN_007c0ff8_0x7c0ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c0ff8_0x7c0ff8");
#endif

    switch (ctx->pc) {
        case 0x7c1008u: goto label_7c1008;
        case 0x7c101cu: goto label_7c101c;
        case 0x7c102cu: goto label_7c102c;
        case 0x7c103cu: goto label_7c103c;
        default: break;
    }

    ctx->pc = 0x7c0ff8u;

    // 0x7c0ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c0ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c0ffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c1000: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7C1000u;
    SET_GPR_U32(ctx, 31, 0x7C1008u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7C1000u, 0x7C1008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1008u;
label_7c1008:
    // 0x7c1008: 0x8f841c44  lw          $a0, 0x1C44($gp)
    ctx->pc = 0x7c1008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7236)));
    // 0x7c100c: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x7C100Cu;
    {
        const bool branch_taken_0x7c100c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C100Cu;
        // 0x7c1010: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c100c) {
            ctx->pc = 0x7C1040u;
            goto label_7c1040;
        }
    }
    ctx->pc = 0x7C1014u;
    // 0x7c1014: 0xc1f05e2  jal         func_7C1788
    ctx->pc = 0x7C1014u;
    SET_GPR_U32(ctx, 31, 0x7C101Cu);
    ctx->pc = 0x7C1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1788u, 0x7C1014u, 0x7C101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C101Cu;
label_7c101c:
    // 0x7c101c: 0x8f851c40  lw          $a1, 0x1C40($gp)
    ctx->pc = 0x7c101cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    // 0x7c1020: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c1020u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7c1024: 0xc1ecc56  jal         func_7B3158
    ctx->pc = 0x7C1024u;
    SET_GPR_U32(ctx, 31, 0x7C102Cu);
    ctx->pc = 0x7C1028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1024u;
    // 0x7c1028: 0x24848580  addiu       $a0, $a0, -0x7A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3158u, 0x7C1024u, 0x7C102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C102Cu;
label_7c102c:
    // 0x7c102c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c102cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7c1030: 0x8f851c3c  lw          $a1, 0x1C3C($gp)
    ctx->pc = 0x7c1030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7228)));
    // 0x7c1034: 0xc1ecc56  jal         func_7B3158
    ctx->pc = 0x7C1034u;
    SET_GPR_U32(ctx, 31, 0x7C103Cu);
    ctx->pc = 0x7C1038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1034u;
    // 0x7c1038: 0x24848598  addiu       $a0, $a0, -0x7A68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3158u, 0x7C1034u, 0x7C103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C103Cu;
label_7c103c:
    // 0x7c103c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c103cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c1040:
    // 0x7c1040: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1040u;
        // 0x7c1044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1048u;
}
