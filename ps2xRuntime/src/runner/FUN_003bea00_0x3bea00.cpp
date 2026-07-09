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

// Function: FUN_003bea00
// Address: 0x3bea00 - 0x3beaa8
void FUN_003bea00_0x3bea00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bea00_0x3bea00");
#endif

    switch (ctx->pc) {
        case 0x3bea00u: goto label_3bea00;
        case 0x3bea04u: goto label_3bea04;
        case 0x3bea08u: goto label_3bea08;
        case 0x3bea0cu: goto label_3bea0c;
        case 0x3bea10u: goto label_3bea10;
        case 0x3bea14u: goto label_3bea14;
        case 0x3bea18u: goto label_3bea18;
        case 0x3bea1cu: goto label_3bea1c;
        case 0x3bea20u: goto label_3bea20;
        case 0x3bea24u: goto label_3bea24;
        case 0x3bea28u: goto label_3bea28;
        case 0x3bea2cu: goto label_3bea2c;
        case 0x3bea30u: goto label_3bea30;
        case 0x3bea34u: goto label_3bea34;
        case 0x3bea38u: goto label_3bea38;
        case 0x3bea3cu: goto label_3bea3c;
        case 0x3bea40u: goto label_3bea40;
        case 0x3bea44u: goto label_3bea44;
        case 0x3bea48u: goto label_3bea48;
        case 0x3bea4cu: goto label_3bea4c;
        case 0x3bea50u: goto label_3bea50;
        case 0x3bea54u: goto label_3bea54;
        case 0x3bea58u: goto label_3bea58;
        case 0x3bea5cu: goto label_3bea5c;
        case 0x3bea60u: goto label_3bea60;
        case 0x3bea64u: goto label_3bea64;
        case 0x3bea68u: goto label_3bea68;
        case 0x3bea6cu: goto label_3bea6c;
        case 0x3bea70u: goto label_3bea70;
        case 0x3bea74u: goto label_3bea74;
        case 0x3bea78u: goto label_3bea78;
        case 0x3bea7cu: goto label_3bea7c;
        case 0x3bea80u: goto label_3bea80;
        case 0x3bea84u: goto label_3bea84;
        case 0x3bea88u: goto label_3bea88;
        case 0x3bea8cu: goto label_3bea8c;
        case 0x3bea90u: goto label_3bea90;
        case 0x3bea94u: goto label_3bea94;
        case 0x3bea98u: goto label_3bea98;
        case 0x3bea9cu: goto label_3bea9c;
        case 0x3beaa0u: goto label_3beaa0;
        case 0x3beaa4u: goto label_3beaa4;
        default: break;
    }

    ctx->pc = 0x3bea00u;

label_3bea00:
    // 0x3bea00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bea00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bea04:
    // 0x3bea04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bea04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bea08:
    // 0x3bea08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bea08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bea0c:
    // 0x3bea0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bea0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bea10:
    // 0x3bea10: 0xc0df54c  jal         func_37D530
label_3bea14:
    if (ctx->pc == 0x3BEA14u) {
        ctx->pc = 0x3BEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEA10u;
        // 0x3bea14: 0x3c110019  lui         $s1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEA18u;
        goto label_3bea18;
    }
    ctx->pc = 0x3BEA10u;
    SET_GPR_U32(ctx, 31, 0x3BEA18u);
    ctx->pc = 0x3BEA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEA10u;
    // 0x3bea14: 0x3c110019  lui         $s1, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3BEA10u, 0x3BEA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEA18u;
label_3bea18:
    // 0x3bea18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bea18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bea1c:
    // 0x3bea1c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3bea1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3bea20:
    // 0x3bea20: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3bea20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bea24:
    // 0x3bea24: 0xa0f809  jalr        $a1
label_3bea28:
    if (ctx->pc == 0x3BEA28u) {
        ctx->pc = 0x3BEA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEA24u;
        // 0x3bea28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEA2Cu;
        goto label_3bea2c;
    }
    ctx->pc = 0x3BEA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BEA2Cu);
        ctx->pc = 0x3BEA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEA24u;
        // 0x3bea28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEA24u, 0x3BEA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEA2Cu;
label_3bea2c:
    // 0x3bea2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bea2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bea30:
    // 0x3bea30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bea30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bea34:
    // 0x3bea34: 0x26319418  addiu       $s1, $s1, -0x6BE8
    ctx->pc = 0x3bea34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939672));
label_3bea38:
    // 0x3bea38: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3bea38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3bea3c:
    // 0x3bea3c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3bea3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3bea40:
    // 0x3bea40: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bea40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bea44:
    // 0x3bea44: 0x24e79428  addiu       $a3, $a3, -0x6BD8
    ctx->pc = 0x3bea44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939688));
label_3bea48:
    // 0x3bea48: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3bea48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bea4c:
    // 0x3bea4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bea4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bea50:
    // 0x3bea50: 0x40f809  jalr        $v0
label_3bea54:
    if (ctx->pc == 0x3BEA54u) {
        ctx->pc = 0x3BEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEA50u;
        // 0x3bea54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEA58u;
        goto label_3bea58;
    }
    ctx->pc = 0x3BEA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BEA58u);
        ctx->pc = 0x3BEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEA50u;
        // 0x3bea54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEA50u, 0x3BEA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEA58u;
label_3bea58:
    // 0x3bea58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bea58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bea5c:
    // 0x3bea5c: 0x8f853060  lw          $a1, 0x3060($gp)
    ctx->pc = 0x3bea5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12384)));
label_3bea60:
    // 0x3bea60: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bea60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bea64:
    // 0x3bea64: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bea64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bea68:
    // 0x3bea68: 0x40f809  jalr        $v0
label_3bea6c:
    if (ctx->pc == 0x3BEA6Cu) {
        ctx->pc = 0x3BEA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEA68u;
        // 0x3bea6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEA70u;
        goto label_3bea70;
    }
    ctx->pc = 0x3BEA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BEA70u);
        ctx->pc = 0x3BEA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEA68u;
        // 0x3bea6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEA68u, 0x3BEA70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEA70u;
label_3bea70:
    // 0x3bea70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3bea70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3bea74:
    // 0x3bea74: 0x3c080019  lui         $t0, 0x19
    ctx->pc = 0x3bea74u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25 << 16));
label_3bea78:
    // 0x3bea78: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3bea78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bea7c:
    // 0x3bea7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bea7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bea80:
    // 0x3bea80: 0x24a520d0  addiu       $a1, $a1, 0x20D0
    ctx->pc = 0x3bea80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8400));
label_3bea84:
    // 0x3bea84: 0x25089438  addiu       $t0, $t0, -0x6BC8
    ctx->pc = 0x3bea84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294939704));
label_3bea88:
    // 0x3bea88: 0x24061194  addiu       $a2, $zero, 0x1194
    ctx->pc = 0x3bea88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4500));
label_3bea8c:
    // 0x3bea8c: 0xc0dfd8e  jal         func_37F638
label_3bea90:
    if (ctx->pc == 0x3BEA90u) {
        ctx->pc = 0x3BEA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEA8Cu;
        // 0x3bea90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEA94u;
        goto label_3bea94;
    }
    ctx->pc = 0x3BEA8Cu;
    SET_GPR_U32(ctx, 31, 0x3BEA94u);
    ctx->pc = 0x3BEA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEA8Cu;
    // 0x3bea90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x3BEA8Cu, 0x3BEA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEA94u;
label_3bea94:
    // 0x3bea94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bea94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bea98:
    // 0x3bea98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bea98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bea9c:
    // 0x3bea9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bea9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3beaa0:
    // 0x3beaa0: 0x3e00008  jr          $ra
label_3beaa4:
    if (ctx->pc == 0x3BEAA4u) {
        ctx->pc = 0x3BEAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEAA0u;
        // 0x3beaa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEAA8u;
        goto label_fallthrough_0x3beaa0;
    }
    ctx->pc = 0x3BEAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEAA0u;
        // 0x3beaa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3beaa0:
    ctx->pc = 0x3BEAA8u;
}
