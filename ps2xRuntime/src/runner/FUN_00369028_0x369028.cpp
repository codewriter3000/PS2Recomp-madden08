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

// Function: FUN_00369028
// Address: 0x369028 - 0x3690a8
void FUN_00369028_0x369028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369028_0x369028");
#endif

    switch (ctx->pc) {
        case 0x369028u: goto label_369028;
        case 0x36902cu: goto label_36902c;
        case 0x369030u: goto label_369030;
        case 0x369034u: goto label_369034;
        case 0x369038u: goto label_369038;
        case 0x36903cu: goto label_36903c;
        case 0x369040u: goto label_369040;
        case 0x369044u: goto label_369044;
        case 0x369048u: goto label_369048;
        case 0x36904cu: goto label_36904c;
        case 0x369050u: goto label_369050;
        case 0x369054u: goto label_369054;
        case 0x369058u: goto label_369058;
        case 0x36905cu: goto label_36905c;
        case 0x369060u: goto label_369060;
        case 0x369064u: goto label_369064;
        case 0x369068u: goto label_369068;
        case 0x36906cu: goto label_36906c;
        case 0x369070u: goto label_369070;
        case 0x369074u: goto label_369074;
        case 0x369078u: goto label_369078;
        case 0x36907cu: goto label_36907c;
        case 0x369080u: goto label_369080;
        case 0x369084u: goto label_369084;
        case 0x369088u: goto label_369088;
        case 0x36908cu: goto label_36908c;
        case 0x369090u: goto label_369090;
        case 0x369094u: goto label_369094;
        case 0x369098u: goto label_369098;
        case 0x36909cu: goto label_36909c;
        case 0x3690a0u: goto label_3690a0;
        case 0x3690a4u: goto label_3690a4;
        default: break;
    }

    ctx->pc = 0x369028u;

label_369028:
    // 0x369028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36902c:
    // 0x36902c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36902cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_369030:
    // 0x369030: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x369030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_369034:
    // 0x369034: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x369034u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
label_369038:
    // 0x369038: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x369038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36903c:
    // 0x36903c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36903cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369040:
    // 0x369040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369044:
    // 0x369044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x369044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_369048:
    // 0x369048: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x369048u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
label_36904c:
    // 0x36904c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36904cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369050:
    // 0x369050: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x369050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_369054:
    // 0x369054: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x369054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_369058:
    // 0x369058: 0xc0d441c  jal         func_351070
label_36905c:
    if (ctx->pc == 0x36905Cu) {
        ctx->pc = 0x36905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369058u;
        // 0x36905c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369060u;
        goto label_369060;
    }
    ctx->pc = 0x369058u;
    SET_GPR_U32(ctx, 31, 0x369060u);
    ctx->pc = 0x36905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369058u;
    // 0x36905c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x369058u, 0x369060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369060u;
label_369060:
    // 0x369060: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x369060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_369064:
    // 0x369064: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x369064u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_369068:
    // 0x369068: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
label_36906c:
    if (ctx->pc == 0x36906Cu) {
        ctx->pc = 0x36906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369068u;
        // 0x36906c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369070u;
        goto label_369070;
    }
    ctx->pc = 0x369068u;
    {
        const bool branch_taken_0x369068 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x369068) {
            ctx->pc = 0x36906Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369068u;
            // 0x36906c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369090u;
            goto label_369090;
        }
    }
    ctx->pc = 0x369070u;
label_369070:
    // 0x369070: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x369070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369074:
    // 0x369074: 0x84640200  lh          $a0, 0x200($v1)
    ctx->pc = 0x369074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 512)));
label_369078:
    // 0x369078: 0x8c620204  lw          $v0, 0x204($v1)
    ctx->pc = 0x369078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
label_36907c:
    // 0x36907c: 0x40f809  jalr        $v0
label_369080:
    if (ctx->pc == 0x369080u) {
        ctx->pc = 0x369080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36907Cu;
        // 0x369080: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369084u;
        goto label_369084;
    }
    ctx->pc = 0x36907Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369084u);
        ctx->pc = 0x369080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36907Cu;
        // 0x369080: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36907Cu, 0x369084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369084u;
label_369084:
    // 0x369084: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_369088:
    if (ctx->pc == 0x369088u) {
        ctx->pc = 0x369088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369084u;
        // 0x369088: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36908Cu;
        goto label_36908c;
    }
    ctx->pc = 0x369084u;
    {
        const bool branch_taken_0x369084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x369088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369084u;
        // 0x369088: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369084) {
            ctx->pc = 0x369094u;
            goto label_369094;
        }
    }
    ctx->pc = 0x36908Cu;
label_36908c:
    // 0x36908c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x36908cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_369090:
    // 0x369090: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x369090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_369094:
    // 0x369094: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x369094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_369098:
    // 0x369098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x369098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36909c:
    // 0x36909c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36909cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3690a0:
    // 0x3690a0: 0x3e00008  jr          $ra
label_3690a4:
    if (ctx->pc == 0x3690A4u) {
        ctx->pc = 0x3690A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3690A0u;
        // 0x3690a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3690A8u;
        goto label_fallthrough_0x3690a0;
    }
    ctx->pc = 0x3690A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3690A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3690A0u;
        // 0x3690a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3690A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3690a0:
    ctx->pc = 0x3690A8u;
}
