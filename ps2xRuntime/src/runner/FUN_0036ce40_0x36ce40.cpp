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

// Function: FUN_0036ce40
// Address: 0x36ce40 - 0x36cfac
void FUN_0036ce40_0x36ce40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036ce40_0x36ce40");
#endif

    switch (ctx->pc) {
        case 0x36ce40u: goto label_36ce40;
        case 0x36ce44u: goto label_36ce44;
        case 0x36ce48u: goto label_36ce48;
        case 0x36ce4cu: goto label_36ce4c;
        case 0x36ce50u: goto label_36ce50;
        case 0x36ce54u: goto label_36ce54;
        case 0x36ce58u: goto label_36ce58;
        case 0x36ce5cu: goto label_36ce5c;
        case 0x36ce60u: goto label_36ce60;
        case 0x36ce64u: goto label_36ce64;
        case 0x36ce68u: goto label_36ce68;
        case 0x36ce6cu: goto label_36ce6c;
        case 0x36ce70u: goto label_36ce70;
        case 0x36ce74u: goto label_36ce74;
        case 0x36ce78u: goto label_36ce78;
        case 0x36ce7cu: goto label_36ce7c;
        case 0x36ce80u: goto label_36ce80;
        case 0x36ce84u: goto label_36ce84;
        case 0x36ce88u: goto label_36ce88;
        case 0x36ce8cu: goto label_36ce8c;
        case 0x36ce90u: goto label_36ce90;
        case 0x36ce94u: goto label_36ce94;
        case 0x36ce98u: goto label_36ce98;
        case 0x36ce9cu: goto label_36ce9c;
        case 0x36cea0u: goto label_36cea0;
        case 0x36cea4u: goto label_36cea4;
        case 0x36cea8u: goto label_36cea8;
        case 0x36ceacu: goto label_36ceac;
        case 0x36ceb0u: goto label_36ceb0;
        case 0x36ceb4u: goto label_36ceb4;
        case 0x36ceb8u: goto label_36ceb8;
        case 0x36cebcu: goto label_36cebc;
        case 0x36cec0u: goto label_36cec0;
        case 0x36cec4u: goto label_36cec4;
        case 0x36cec8u: goto label_36cec8;
        case 0x36ceccu: goto label_36cecc;
        case 0x36ced0u: goto label_36ced0;
        case 0x36ced4u: goto label_36ced4;
        case 0x36ced8u: goto label_36ced8;
        case 0x36cedcu: goto label_36cedc;
        case 0x36cee0u: goto label_36cee0;
        case 0x36cee4u: goto label_36cee4;
        case 0x36cee8u: goto label_36cee8;
        case 0x36ceecu: goto label_36ceec;
        case 0x36cef0u: goto label_36cef0;
        case 0x36cef4u: goto label_36cef4;
        case 0x36cef8u: goto label_36cef8;
        case 0x36cefcu: goto label_36cefc;
        case 0x36cf00u: goto label_36cf00;
        case 0x36cf04u: goto label_36cf04;
        case 0x36cf08u: goto label_36cf08;
        case 0x36cf0cu: goto label_36cf0c;
        case 0x36cf10u: goto label_36cf10;
        case 0x36cf14u: goto label_36cf14;
        case 0x36cf18u: goto label_36cf18;
        case 0x36cf1cu: goto label_36cf1c;
        case 0x36cf20u: goto label_36cf20;
        case 0x36cf24u: goto label_36cf24;
        case 0x36cf28u: goto label_36cf28;
        case 0x36cf2cu: goto label_36cf2c;
        case 0x36cf30u: goto label_36cf30;
        case 0x36cf34u: goto label_36cf34;
        case 0x36cf38u: goto label_36cf38;
        case 0x36cf3cu: goto label_36cf3c;
        case 0x36cf40u: goto label_36cf40;
        case 0x36cf44u: goto label_36cf44;
        case 0x36cf48u: goto label_36cf48;
        case 0x36cf4cu: goto label_36cf4c;
        case 0x36cf50u: goto label_36cf50;
        case 0x36cf54u: goto label_36cf54;
        case 0x36cf58u: goto label_36cf58;
        case 0x36cf5cu: goto label_36cf5c;
        case 0x36cf60u: goto label_36cf60;
        case 0x36cf64u: goto label_36cf64;
        case 0x36cf68u: goto label_36cf68;
        case 0x36cf6cu: goto label_36cf6c;
        case 0x36cf70u: goto label_36cf70;
        case 0x36cf74u: goto label_36cf74;
        case 0x36cf78u: goto label_36cf78;
        case 0x36cf7cu: goto label_36cf7c;
        case 0x36cf80u: goto label_36cf80;
        case 0x36cf84u: goto label_36cf84;
        case 0x36cf88u: goto label_36cf88;
        case 0x36cf8cu: goto label_36cf8c;
        case 0x36cf90u: goto label_36cf90;
        case 0x36cf94u: goto label_36cf94;
        case 0x36cf98u: goto label_36cf98;
        case 0x36cf9cu: goto label_36cf9c;
        case 0x36cfa0u: goto label_36cfa0;
        case 0x36cfa4u: goto label_36cfa4;
        case 0x36cfa8u: goto label_36cfa8;
        default: break;
    }

    ctx->pc = 0x36ce40u;

label_36ce40:
    // 0x36ce40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36ce40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_36ce44:
    // 0x36ce44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36ce44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_36ce48:
    // 0x36ce48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36ce48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36ce4c:
    // 0x36ce4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36ce4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36ce50:
    // 0x36ce50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36ce50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36ce54:
    // 0x36ce54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36ce54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36ce58:
    // 0x36ce58: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36ce58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36ce5c:
    // 0x36ce5c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x36ce5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_36ce60:
    // 0x36ce60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_36ce64:
    if (ctx->pc == 0x36CE64u) {
        ctx->pc = 0x36CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE60u;
        // 0x36ce64: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE68u;
        goto label_36ce68;
    }
    ctx->pc = 0x36CE60u;
    {
        const bool branch_taken_0x36ce60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE60u;
        // 0x36ce64: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ce60) {
            ctx->pc = 0x36CE8Cu;
            goto label_36ce8c;
        }
    }
    ctx->pc = 0x36CE68u;
label_36ce68:
    // 0x36ce68: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x36ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36ce6c:
    // 0x36ce6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36ce6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36ce70:
    // 0x36ce70: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36ce70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36ce74:
    // 0x36ce74: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36ce74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36ce78:
    // 0x36ce78: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36ce7c:
    // 0x36ce7c: 0x60f809  jalr        $v1
label_36ce80:
    if (ctx->pc == 0x36CE80u) {
        ctx->pc = 0x36CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE7Cu;
        // 0x36ce80: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE84u;
        goto label_36ce84;
    }
    ctx->pc = 0x36CE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CE84u);
        ctx->pc = 0x36CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE7Cu;
        // 0x36ce80: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CE7Cu, 0x36CE84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CE84u;
label_36ce84:
    // 0x36ce84: 0x10000043  b           . + 4 + (0x43 << 2)
label_36ce88:
    if (ctx->pc == 0x36CE88u) {
        ctx->pc = 0x36CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE84u;
        // 0x36ce88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE8Cu;
        goto label_36ce8c;
    }
    ctx->pc = 0x36CE84u;
    {
        const bool branch_taken_0x36ce84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE84u;
        // 0x36ce88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ce84) {
            ctx->pc = 0x36CF94u;
            goto label_36cf94;
        }
    }
    ctx->pc = 0x36CE8Cu;
label_36ce8c:
    // 0x36ce8c: 0x8f852e7c  lw          $a1, 0x2E7C($gp)
    ctx->pc = 0x36ce8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11900)));
label_36ce90:
    // 0x36ce90: 0xc0d9d72  jal         func_3675C8
label_36ce94:
    if (ctx->pc == 0x36CE94u) {
        ctx->pc = 0x36CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE90u;
        // 0x36ce94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE98u;
        goto label_36ce98;
    }
    ctx->pc = 0x36CE90u;
    SET_GPR_U32(ctx, 31, 0x36CE98u);
    ctx->pc = 0x36CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CE90u;
    // 0x36ce94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x36CE90u, 0x36CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CE98u;
label_36ce98:
    // 0x36ce98: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_36ce9c:
    if (ctx->pc == 0x36CE9Cu) {
        ctx->pc = 0x36CEA0u;
        goto label_36cea0;
    }
    ctx->pc = 0x36CE98u;
    {
        const bool branch_taken_0x36ce98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36ce98) {
            ctx->pc = 0x36CED4u;
            goto label_36ced4;
        }
    }
    ctx->pc = 0x36CEA0u;
label_36cea0:
    // 0x36cea0: 0xc115ad6  jal         func_456B58
label_36cea4:
    if (ctx->pc == 0x36CEA4u) {
        ctx->pc = 0x36CEA8u;
        goto label_36cea8;
    }
    ctx->pc = 0x36CEA0u;
    SET_GPR_U32(ctx, 31, 0x36CEA8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36CEA0u, 0x36CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CEA8u;
label_36cea8:
    // 0x36cea8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36ceac:
    // 0x36ceac: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x36ceacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_36ceb0:
    // 0x36ceb0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x36ceb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36ceb4:
    // 0x36ceb4: 0xa0f809  jalr        $a1
label_36ceb8:
    if (ctx->pc == 0x36CEB8u) {
        ctx->pc = 0x36CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEB4u;
        // 0x36ceb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CEBCu;
        goto label_36cebc;
    }
    ctx->pc = 0x36CEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36CEBCu);
        ctx->pc = 0x36CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEB4u;
        // 0x36ceb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CEB4u, 0x36CEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CEBCu;
label_36cebc:
    // 0x36cebc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36cebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36cec0:
    // 0x36cec0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36cec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36cec4:
    // 0x36cec4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x36cec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36cec8:
    // 0x36cec8: 0xa0f809  jalr        $a1
label_36cecc:
    if (ctx->pc == 0x36CECCu) {
        ctx->pc = 0x36CECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEC8u;
        // 0x36cecc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CED0u;
        goto label_36ced0;
    }
    ctx->pc = 0x36CEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36CED0u);
        ctx->pc = 0x36CECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEC8u;
        // 0x36cecc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CEC8u, 0x36CED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CED0u;
label_36ced0:
    // 0x36ced0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36ced0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ced4:
    // 0x36ced4: 0xc117170  jal         func_45C5C0
label_36ced8:
    if (ctx->pc == 0x36CED8u) {
        ctx->pc = 0x36CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CED4u;
        // 0x36ced8: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CEDCu;
        goto label_36cedc;
    }
    ctx->pc = 0x36CED4u;
    SET_GPR_U32(ctx, 31, 0x36CEDCu);
    ctx->pc = 0x36CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CED4u;
    // 0x36ced8: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36CED4u, 0x36CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CEDCu;
label_36cedc:
    // 0x36cedc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36cedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cee0:
    // 0x36cee0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36cee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cee4:
    // 0x36cee4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x36cee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_36cee8:
    // 0x36cee8: 0xc11600c  jal         func_458030
label_36ceec:
    if (ctx->pc == 0x36CEECu) {
        ctx->pc = 0x36CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEE8u;
        // 0x36ceec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CEF0u;
        goto label_36cef0;
    }
    ctx->pc = 0x36CEE8u;
    SET_GPR_U32(ctx, 31, 0x36CEF0u);
    ctx->pc = 0x36CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CEE8u;
    // 0x36ceec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x36CEE8u, 0x36CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CEF0u;
label_36cef0:
    // 0x36cef0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36cef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36cef4:
    // 0x36cef4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36cef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cef8:
    // 0x36cef8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x36cef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cefc:
    // 0x36cefc: 0xc116110  jal         func_458440
label_36cf00:
    if (ctx->pc == 0x36CF00u) {
        ctx->pc = 0x36CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEFCu;
        // 0x36cf00: 0x24a505f0  addiu       $a1, $a1, 0x5F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF04u;
        goto label_36cf04;
    }
    ctx->pc = 0x36CEFCu;
    SET_GPR_U32(ctx, 31, 0x36CF04u);
    ctx->pc = 0x36CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CEFCu;
    // 0x36cf00: 0x24a505f0  addiu       $a1, $a1, 0x5F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x36CEFCu, 0x36CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF04u;
label_36cf04:
    // 0x36cf04: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36cf04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36cf08:
    // 0x36cf08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36cf08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cf0c:
    // 0x36cf0c: 0x24a5f550  addiu       $a1, $a1, -0xAB0
    ctx->pc = 0x36cf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964560));
label_36cf10:
    // 0x36cf10: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36cf10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36cf14:
    // 0x36cf14: 0xc1161a0  jal         func_458680
label_36cf18:
    if (ctx->pc == 0x36CF18u) {
        ctx->pc = 0x36CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF14u;
        // 0x36cf18: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF1Cu;
        goto label_36cf1c;
    }
    ctx->pc = 0x36CF14u;
    SET_GPR_U32(ctx, 31, 0x36CF1Cu);
    ctx->pc = 0x36CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF14u;
    // 0x36cf18: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x36CF14u, 0x36CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF1Cu;
label_36cf1c:
    // 0x36cf1c: 0xc117a02  jal         func_45E808
label_36cf20:
    if (ctx->pc == 0x36CF20u) {
        ctx->pc = 0x36CF24u;
        goto label_36cf24;
    }
    ctx->pc = 0x36CF1Cu;
    SET_GPR_U32(ctx, 31, 0x36CF24u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36CF1Cu, 0x36CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF24u;
label_36cf24:
    // 0x36cf24: 0xc117170  jal         func_45C5C0
label_36cf28:
    if (ctx->pc == 0x36CF28u) {
        ctx->pc = 0x36CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF24u;
        // 0x36cf28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF2Cu;
        goto label_36cf2c;
    }
    ctx->pc = 0x36CF24u;
    SET_GPR_U32(ctx, 31, 0x36CF2Cu);
    ctx->pc = 0x36CF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF24u;
    // 0x36cf28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36CF24u, 0x36CF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF2Cu;
label_36cf2c:
    // 0x36cf2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36cf2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cf30:
    // 0x36cf30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36cf30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cf34:
    // 0x36cf34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36cf34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cf38:
    // 0x36cf38: 0xc115ce6  jal         func_457398
label_36cf3c:
    if (ctx->pc == 0x36CF3Cu) {
        ctx->pc = 0x36CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF38u;
        // 0x36cf3c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF40u;
        goto label_36cf40;
    }
    ctx->pc = 0x36CF38u;
    SET_GPR_U32(ctx, 31, 0x36CF40u);
    ctx->pc = 0x36CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF38u;
    // 0x36cf3c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36CF38u, 0x36CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF40u;
label_36cf40:
    // 0x36cf40: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x36cf40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_36cf44:
    // 0x36cf44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36cf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cf48:
    // 0x36cf48: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x36cf48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_36cf4c:
    // 0x36cf4c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x36cf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_36cf50:
    // 0x36cf50: 0x40f809  jalr        $v0
label_36cf54:
    if (ctx->pc == 0x36CF54u) {
        ctx->pc = 0x36CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF50u;
        // 0x36cf54: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF58u;
        goto label_36cf58;
    }
    ctx->pc = 0x36CF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36CF58u);
        ctx->pc = 0x36CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF50u;
        // 0x36cf54: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CF50u, 0x36CF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CF58u;
label_36cf58:
    // 0x36cf58: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x36cf58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_36cf5c:
    // 0x36cf5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36cf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cf60:
    // 0x36cf60: 0xc0db304  jal         func_36CC10
label_36cf64:
    if (ctx->pc == 0x36CF64u) {
        ctx->pc = 0x36CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF60u;
        // 0x36cf64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF68u;
        goto label_36cf68;
    }
    ctx->pc = 0x36CF60u;
    SET_GPR_U32(ctx, 31, 0x36CF68u);
    ctx->pc = 0x36CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF60u;
    // 0x36cf64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CC10u, 0x36CF60u, 0x36CF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF68u;
label_36cf68:
    // 0x36cf68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36cf68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cf6c:
    // 0x36cf6c: 0xc117a4c  jal         func_45E930
label_36cf70:
    if (ctx->pc == 0x36CF70u) {
        ctx->pc = 0x36CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF6Cu;
        // 0x36cf70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF74u;
        goto label_36cf74;
    }
    ctx->pc = 0x36CF6Cu;
    SET_GPR_U32(ctx, 31, 0x36CF74u);
    ctx->pc = 0x36CF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF6Cu;
    // 0x36cf70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36CF6Cu, 0x36CF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF74u;
label_36cf74:
    // 0x36cf74: 0xc1197a2  jal         func_465E88
label_36cf78:
    if (ctx->pc == 0x36CF78u) {
        ctx->pc = 0x36CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF74u;
        // 0x36cf78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF7Cu;
        goto label_36cf7c;
    }
    ctx->pc = 0x36CF74u;
    SET_GPR_U32(ctx, 31, 0x36CF7Cu);
    ctx->pc = 0x36CF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF74u;
    // 0x36cf78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x36CF74u, 0x36CF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF7Cu;
label_36cf7c:
    // 0x36cf7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36cf7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cf80:
    // 0x36cf80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36cf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cf84:
    // 0x36cf84: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x36cf84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_36cf88:
    // 0x36cf88: 0xc11608c  jal         func_458230
label_36cf8c:
    if (ctx->pc == 0x36CF8Cu) {
        ctx->pc = 0x36CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF88u;
        // 0x36cf8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF90u;
        goto label_36cf90;
    }
    ctx->pc = 0x36CF88u;
    SET_GPR_U32(ctx, 31, 0x36CF90u);
    ctx->pc = 0x36CF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF88u;
    // 0x36cf8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x36CF88u, 0x36CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF90u;
label_36cf90:
    // 0x36cf90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36cf90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cf94:
    // 0x36cf94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36cf94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36cf98:
    // 0x36cf98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36cf98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36cf9c:
    // 0x36cf9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36cf9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36cfa0:
    // 0x36cfa0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36cfa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36cfa4:
    // 0x36cfa4: 0x3e00008  jr          $ra
label_36cfa8:
    if (ctx->pc == 0x36CFA8u) {
        ctx->pc = 0x36CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CFA4u;
        // 0x36cfa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CFACu;
        goto label_fallthrough_0x36cfa4;
    }
    ctx->pc = 0x36CFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CFA4u;
        // 0x36cfa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36cfa4:
    ctx->pc = 0x36CFACu;
}
