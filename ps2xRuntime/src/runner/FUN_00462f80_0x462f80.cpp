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

// Function: FUN_00462f80
// Address: 0x462f80 - 0x462fb0
void FUN_00462f80_0x462f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00462f80_0x462f80");
#endif

    switch (ctx->pc) {
        case 0x462f80u: goto label_462f80;
        case 0x462f84u: goto label_462f84;
        case 0x462f88u: goto label_462f88;
        case 0x462f8cu: goto label_462f8c;
        case 0x462f90u: goto label_462f90;
        case 0x462f94u: goto label_462f94;
        case 0x462f98u: goto label_462f98;
        case 0x462f9cu: goto label_462f9c;
        case 0x462fa0u: goto label_462fa0;
        case 0x462fa4u: goto label_462fa4;
        case 0x462fa8u: goto label_462fa8;
        case 0x462facu: goto label_462fac;
        default: break;
    }

    ctx->pc = 0x462f80u;

label_462f80:
    // 0x462f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x462f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_462f84:
    // 0x462f84: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x462f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_462f88:
    // 0x462f88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462f8c:
    // 0x462f8c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x462f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_462f90:
    // 0x462f90: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x462f90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_462f94:
    // 0x462f94: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x462f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_462f98:
    // 0x462f98: 0x40f809  jalr        $v0
label_462f9c:
    if (ctx->pc == 0x462F9Cu) {
        ctx->pc = 0x462F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F98u;
        // 0x462f9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462FA0u;
        goto label_462fa0;
    }
    ctx->pc = 0x462F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462FA0u);
        ctx->pc = 0x462F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F98u;
        // 0x462f9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462F98u, 0x462FA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462FA0u;
label_462fa0:
    // 0x462fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462fa4:
    // 0x462fa4: 0x24420054  addiu       $v0, $v0, 0x54
    ctx->pc = 0x462fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
label_462fa8:
    // 0x462fa8: 0x3e00008  jr          $ra
label_462fac:
    if (ctx->pc == 0x462FACu) {
        ctx->pc = 0x462FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FA8u;
        // 0x462fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462FB0u;
        goto label_fallthrough_0x462fa8;
    }
    ctx->pc = 0x462FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FA8u;
        // 0x462fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x462fa8:
    ctx->pc = 0x462FB0u;
}
