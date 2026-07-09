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

// Function: sub_00596BF0
// Address: 0x596bf0 - 0x596c28
void sub_00596BF0_0x596bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596BF0_0x596bf0");
#endif

    ctx->pc = 0x596bf0u;

    // 0x596bf0: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x596bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x596bf4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x596BF4u;
    {
        const bool branch_taken_0x596bf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x596BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596BF4u;
        // 0x596bf8: 0x8f839734  lw          $v1, -0x68CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596bf4) {
            ctx->pc = 0x596C0Cu;
            goto label_596c0c;
        }
    }
    ctx->pc = 0x596BFCu;
    // 0x596bfc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x596bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x596c00: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x596c00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x596c04: 0x3e00008  jr          $ra
    ctx->pc = 0x596C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596C04u;
        // 0x596c08: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596C0Cu;
label_596c0c:
    // 0x596c0c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x596c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x596c10: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x596c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x596c14: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x596c14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x596c18: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x596c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x596c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x596C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596C1Cu;
        // 0x596c20: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596C24u;
    // 0x596c24: 0x0  nop
    ctx->pc = 0x596c24u;
    // NOP
}
