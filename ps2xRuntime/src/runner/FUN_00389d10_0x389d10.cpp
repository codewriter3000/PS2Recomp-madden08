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

// Function: FUN_00389d10
// Address: 0x389d10 - 0x389d60
void FUN_00389d10_0x389d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00389d10_0x389d10");
#endif

    switch (ctx->pc) {
        case 0x389d10u: goto label_389d10;
        case 0x389d14u: goto label_389d14;
        case 0x389d18u: goto label_389d18;
        case 0x389d1cu: goto label_389d1c;
        case 0x389d20u: goto label_389d20;
        case 0x389d24u: goto label_389d24;
        case 0x389d28u: goto label_389d28;
        case 0x389d2cu: goto label_389d2c;
        case 0x389d30u: goto label_389d30;
        case 0x389d34u: goto label_389d34;
        case 0x389d38u: goto label_389d38;
        case 0x389d3cu: goto label_389d3c;
        case 0x389d40u: goto label_389d40;
        case 0x389d44u: goto label_389d44;
        case 0x389d48u: goto label_389d48;
        case 0x389d4cu: goto label_389d4c;
        case 0x389d50u: goto label_389d50;
        case 0x389d54u: goto label_389d54;
        case 0x389d58u: goto label_389d58;
        case 0x389d5cu: goto label_389d5c;
        default: break;
    }

    ctx->pc = 0x389d10u;

label_389d10:
    // 0x389d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x389d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_389d14:
    // 0x389d14: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x389d14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_389d18:
    // 0x389d18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x389d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_389d1c:
    // 0x389d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389d20:
    // 0x389d20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x389d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_389d24:
    // 0x389d24: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x389d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_389d28:
    // 0x389d28: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x389d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_389d2c:
    // 0x389d2c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x389d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_389d30:
    // 0x389d30: 0x40f809  jalr        $v0
label_389d34:
    if (ctx->pc == 0x389D34u) {
        ctx->pc = 0x389D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D30u;
        // 0x389d34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389D38u;
        goto label_389d38;
    }
    ctx->pc = 0x389D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389D38u);
        ctx->pc = 0x389D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D30u;
        // 0x389d34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389D30u, 0x389D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389D38u;
label_389d38:
    // 0x389d38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x389d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_389d3c:
    // 0x389d3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x389d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_389d40:
    // 0x389d40: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x389d40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_389d44:
    // 0x389d44: 0x8c66003c  lw          $a2, 0x3C($v1)
    ctx->pc = 0x389d44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_389d48:
    // 0x389d48: 0xc0f809  jalr        $a2
label_389d4c:
    if (ctx->pc == 0x389D4Cu) {
        ctx->pc = 0x389D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D48u;
        // 0x389d4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389D50u;
        goto label_389d50;
    }
    ctx->pc = 0x389D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x389D50u);
        ctx->pc = 0x389D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D48u;
        // 0x389d4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389D48u, 0x389D50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389D50u;
label_389d50:
    // 0x389d50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x389d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389d54:
    // 0x389d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389d58:
    // 0x389d58: 0x3e00008  jr          $ra
label_389d5c:
    if (ctx->pc == 0x389D5Cu) {
        ctx->pc = 0x389D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D58u;
        // 0x389d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389D60u;
        goto label_fallthrough_0x389d58;
    }
    ctx->pc = 0x389D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D58u;
        // 0x389d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389d58:
    ctx->pc = 0x389D60u;
}
