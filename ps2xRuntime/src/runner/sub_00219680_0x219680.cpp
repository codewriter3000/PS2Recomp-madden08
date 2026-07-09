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

// Function: sub_00219680
// Address: 0x219680 - 0x2196c8
void sub_00219680_0x219680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219680_0x219680");
#endif

    switch (ctx->pc) {
        case 0x219698u: goto label_219698;
        case 0x2196b8u: goto label_2196b8;
        default: break;
    }

    ctx->pc = 0x219680u;

    // 0x219680: 0x3c044554  lui         $a0, 0x4554
    ctx->pc = 0x219680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17748 << 16));
    // 0x219684: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219684u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219688: 0x8f85d964  lw          $a1, -0x269C($gp)
    ctx->pc = 0x219688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957412)));
    // 0x21968c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21968cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219690: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x219690u;
    SET_GPR_U32(ctx, 31, 0x219698u);
    ctx->pc = 0x219694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219690u;
    // 0x219694: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x219690u, 0x219698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219698u;
label_219698:
    // 0x219698: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x219698u;
    {
        const bool branch_taken_0x219698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219698u;
        // 0x21969c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219698) {
            ctx->pc = 0x2196BCu;
            goto label_2196bc;
        }
    }
    ctx->pc = 0x2196A0u;
    // 0x2196a0: 0x3c044554  lui         $a0, 0x4554
    ctx->pc = 0x2196a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17748 << 16));
    // 0x2196a4: 0x8f85d968  lw          $a1, -0x2698($gp)
    ctx->pc = 0x2196a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957416)));
    // 0x2196a8: 0x8f86d96c  lw          $a2, -0x2694($gp)
    ctx->pc = 0x2196a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957420)));
    // 0x2196ac: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x2196acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    // 0x2196b0: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x2196B0u;
    SET_GPR_U32(ctx, 31, 0x2196B8u);
    ctx->pc = 0x2196B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2196B0u;
    // 0x2196b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x2196B0u, 0x2196B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2196B8u;
label_2196b8:
    // 0x2196b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2196b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2196bc:
    // 0x2196bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2196BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2196C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2196BCu;
        // 0x2196c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2196BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2196C4u;
    // 0x2196c4: 0x0  nop
    ctx->pc = 0x2196c4u;
    // NOP
}
