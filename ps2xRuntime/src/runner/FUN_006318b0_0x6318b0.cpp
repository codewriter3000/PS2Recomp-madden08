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

// Function: FUN_006318b0
// Address: 0x6318b0 - 0x6318d8
void FUN_006318b0_0x6318b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006318b0_0x6318b0");
#endif

    switch (ctx->pc) {
        case 0x6318c8u: goto label_6318c8;
        default: break;
    }

    ctx->pc = 0x6318b0u;

    // 0x6318b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6318b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6318b4: 0x8f849e04  lw          $a0, -0x61FC($gp)
    ctx->pc = 0x6318b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    // 0x6318b8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6318B8u;
    {
        const bool branch_taken_0x6318b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6318BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6318B8u;
        // 0x6318bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6318b8) {
            ctx->pc = 0x6318CCu;
            goto label_6318cc;
        }
    }
    ctx->pc = 0x6318C0u;
    // 0x6318c0: 0xc18bec2  jal         func_62FB08
    ctx->pc = 0x6318C0u;
    SET_GPR_U32(ctx, 31, 0x6318C8u);
    ctx->pc = 0x6318C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6318C0u;
    // 0x6318c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB08u, 0x6318C0u, 0x6318C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6318C8u;
label_6318c8:
    // 0x6318c8: 0xaf809e04  sw          $zero, -0x61FC($gp)
    ctx->pc = 0x6318c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942212), GPR_U32(ctx, 0));
label_6318cc:
    // 0x6318cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6318ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6318d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6318D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6318D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6318D0u;
        // 0x6318d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6318D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6318D8u;
}
