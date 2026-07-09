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

// Function: FUN_0034ece0
// Address: 0x34ece0 - 0x34ed98
void FUN_0034ece0_0x34ece0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034ece0_0x34ece0");
#endif

    switch (ctx->pc) {
        case 0x34ece0u: goto label_34ece0;
        case 0x34ece4u: goto label_34ece4;
        case 0x34ece8u: goto label_34ece8;
        case 0x34ececu: goto label_34ecec;
        case 0x34ecf0u: goto label_34ecf0;
        case 0x34ecf4u: goto label_34ecf4;
        case 0x34ecf8u: goto label_34ecf8;
        case 0x34ecfcu: goto label_34ecfc;
        case 0x34ed00u: goto label_34ed00;
        case 0x34ed04u: goto label_34ed04;
        case 0x34ed08u: goto label_34ed08;
        case 0x34ed0cu: goto label_34ed0c;
        case 0x34ed10u: goto label_34ed10;
        case 0x34ed14u: goto label_34ed14;
        case 0x34ed18u: goto label_34ed18;
        case 0x34ed1cu: goto label_34ed1c;
        case 0x34ed20u: goto label_34ed20;
        case 0x34ed24u: goto label_34ed24;
        case 0x34ed28u: goto label_34ed28;
        case 0x34ed2cu: goto label_34ed2c;
        case 0x34ed30u: goto label_34ed30;
        case 0x34ed34u: goto label_34ed34;
        case 0x34ed38u: goto label_34ed38;
        case 0x34ed3cu: goto label_34ed3c;
        case 0x34ed40u: goto label_34ed40;
        case 0x34ed44u: goto label_34ed44;
        case 0x34ed48u: goto label_34ed48;
        case 0x34ed4cu: goto label_34ed4c;
        case 0x34ed50u: goto label_34ed50;
        case 0x34ed54u: goto label_34ed54;
        case 0x34ed58u: goto label_34ed58;
        case 0x34ed5cu: goto label_34ed5c;
        case 0x34ed60u: goto label_34ed60;
        case 0x34ed64u: goto label_34ed64;
        case 0x34ed68u: goto label_34ed68;
        case 0x34ed6cu: goto label_34ed6c;
        case 0x34ed70u: goto label_34ed70;
        case 0x34ed74u: goto label_34ed74;
        case 0x34ed78u: goto label_34ed78;
        case 0x34ed7cu: goto label_34ed7c;
        case 0x34ed80u: goto label_34ed80;
        case 0x34ed84u: goto label_34ed84;
        case 0x34ed88u: goto label_34ed88;
        case 0x34ed8cu: goto label_34ed8c;
        case 0x34ed90u: goto label_34ed90;
        case 0x34ed94u: goto label_34ed94;
        default: break;
    }

    ctx->pc = 0x34ece0u;

label_34ece0:
    // 0x34ece0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34ece0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34ece4:
    // 0x34ece4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34ece4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34ece8:
    // 0x34ece8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34ece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34ecec:
    // 0x34ecec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ececu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ecf0:
    // 0x34ecf0: 0xc115ad6  jal         func_456B58
label_34ecf4:
    if (ctx->pc == 0x34ECF4u) {
        ctx->pc = 0x34ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECF0u;
        // 0x34ecf4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ECF8u;
        goto label_34ecf8;
    }
    ctx->pc = 0x34ECF0u;
    SET_GPR_U32(ctx, 31, 0x34ECF8u);
    ctx->pc = 0x34ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ECF0u;
    // 0x34ecf4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34ECF0u, 0x34ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ECF8u;
label_34ecf8:
    // 0x34ecf8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ecf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ecfc:
    // 0x34ecfc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34ecfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34ed00:
    // 0x34ed00: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34ed00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34ed04:
    // 0x34ed04: 0xa0f809  jalr        $a1
label_34ed08:
    if (ctx->pc == 0x34ED08u) {
        ctx->pc = 0x34ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED04u;
        // 0x34ed08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED0Cu;
        goto label_34ed0c;
    }
    ctx->pc = 0x34ED04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34ED0Cu);
        ctx->pc = 0x34ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED04u;
        // 0x34ed08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED04u, 0x34ED0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED0Cu;
label_34ed0c:
    // 0x34ed0c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34ed0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ed10:
    // 0x34ed10: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34ed10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34ed14:
    // 0x34ed14: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34ed14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34ed18:
    // 0x34ed18: 0xa0f809  jalr        $a1
label_34ed1c:
    if (ctx->pc == 0x34ED1Cu) {
        ctx->pc = 0x34ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED18u;
        // 0x34ed1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED20u;
        goto label_34ed20;
    }
    ctx->pc = 0x34ED18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34ED20u);
        ctx->pc = 0x34ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED18u;
        // 0x34ed1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED18u, 0x34ED20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED20u;
label_34ed20:
    // 0x34ed20: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ed24:
    // 0x34ed24: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34ed24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34ed28:
    // 0x34ed28: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34ed28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34ed2c:
    // 0x34ed2c: 0xa0f809  jalr        $a1
label_34ed30:
    if (ctx->pc == 0x34ED30u) {
        ctx->pc = 0x34ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED2Cu;
        // 0x34ed30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED34u;
        goto label_34ed34;
    }
    ctx->pc = 0x34ED2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34ED34u);
        ctx->pc = 0x34ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED2Cu;
        // 0x34ed30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED2Cu, 0x34ED34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED34u;
label_34ed34:
    // 0x34ed34: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34ed34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ed38:
    // 0x34ed38: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34ed38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34ed3c:
    // 0x34ed3c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34ed3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34ed40:
    // 0x34ed40: 0xa0f809  jalr        $a1
label_34ed44:
    if (ctx->pc == 0x34ED44u) {
        ctx->pc = 0x34ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED40u;
        // 0x34ed44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED48u;
        goto label_34ed48;
    }
    ctx->pc = 0x34ED40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34ED48u);
        ctx->pc = 0x34ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED40u;
        // 0x34ed44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED40u, 0x34ED48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED48u;
label_34ed48:
    // 0x34ed48: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x34ed48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_34ed4c:
    // 0x34ed4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34ed4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ed50:
    // 0x34ed50: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x34ed50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34ed54:
    // 0x34ed54: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x34ed54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_34ed58:
    // 0x34ed58: 0x86050030  lh          $a1, 0x30($s0)
    ctx->pc = 0x34ed58u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_34ed5c:
    // 0x34ed5c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34ed5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34ed60:
    // 0x34ed60: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x34ed60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_34ed64:
    // 0x34ed64: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x34ed64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34ed68:
    // 0x34ed68: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x34ed68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_34ed6c:
    // 0x34ed6c: 0x40f809  jalr        $v0
label_34ed70:
    if (ctx->pc == 0x34ED70u) {
        ctx->pc = 0x34ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED6Cu;
        // 0x34ed70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED74u;
        goto label_34ed74;
    }
    ctx->pc = 0x34ED6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34ED74u);
        ctx->pc = 0x34ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED6Cu;
        // 0x34ed70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED6Cu, 0x34ED74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED74u;
label_34ed74:
    // 0x34ed74: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34ed74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34ed78:
    // 0x34ed78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34ed78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ed7c:
    // 0x34ed7c: 0x60f809  jalr        $v1
label_34ed80:
    if (ctx->pc == 0x34ED80u) {
        ctx->pc = 0x34ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED7Cu;
        // 0x34ed80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED84u;
        goto label_34ed84;
    }
    ctx->pc = 0x34ED7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34ED84u);
        ctx->pc = 0x34ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED7Cu;
        // 0x34ed80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED7Cu, 0x34ED84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED84u;
label_34ed84:
    // 0x34ed84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34ed84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ed88:
    // 0x34ed88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34ed88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ed8c:
    // 0x34ed8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ed8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ed90:
    // 0x34ed90: 0x3e00008  jr          $ra
label_34ed94:
    if (ctx->pc == 0x34ED94u) {
        ctx->pc = 0x34ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED90u;
        // 0x34ed94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED98u;
        goto label_fallthrough_0x34ed90;
    }
    ctx->pc = 0x34ED90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED90u;
        // 0x34ed94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ed90:
    ctx->pc = 0x34ED98u;
}
