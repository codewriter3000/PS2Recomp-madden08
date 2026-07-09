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

// Function: sub_00703CF0
// Address: 0x703cf0 - 0x703d30
void sub_00703CF0_0x703cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703CF0_0x703cf0");
#endif

    switch (ctx->pc) {
        case 0x703d24u: goto label_703d24;
        default: break;
    }

    ctx->pc = 0x703cf0u;

label_703cf0:
    // 0x703cf0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x703cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x703cf4: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x703CF4u;
    {
        const bool branch_taken_0x703cf4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x703cf4) {
            ctx->pc = 0x703D08u;
            goto label_703d08;
        }
    }
    ctx->pc = 0x703CFCu;
    // 0x703cfc: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x703CFCu;
    {
        const bool branch_taken_0x703cfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x703D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703CFCu;
        // 0x703d00: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703cfc) {
            ctx->pc = 0x703D08u;
            goto label_703d08;
        }
    }
    ctx->pc = 0x703D04u;
    // 0x703d04: 0xaf82538c  sw          $v0, 0x538C($gp)
    ctx->pc = 0x703d04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 21388), GPR_U32(ctx, 2));
label_703d08:
    // 0x703d08: 0x3e00008  jr          $ra
    ctx->pc = 0x703D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703D10u;
    // 0x703d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x703d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x703d14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x703d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x703d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x703d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x703d1c: 0xc1c0f3c  jal         func_703CF0
    ctx->pc = 0x703D1Cu;
    SET_GPR_U32(ctx, 31, 0x703D24u);
    ctx->pc = 0x703D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703D1Cu;
    // 0x703d20: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x703CF0u;
    goto label_703cf0;
    ctx->pc = 0x703D24u;
label_703d24:
    // 0x703d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x703d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x703d28: 0x3e00008  jr          $ra
    ctx->pc = 0x703D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703D28u;
        // 0x703d2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703D30u;
}
