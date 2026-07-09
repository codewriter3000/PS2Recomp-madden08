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

// Function: FUN_00347a48
// Address: 0x347a48 - 0x347b10
void FUN_00347a48_0x347a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347a48_0x347a48");
#endif

    switch (ctx->pc) {
        case 0x347a48u: goto label_347a48;
        case 0x347a4cu: goto label_347a4c;
        case 0x347a50u: goto label_347a50;
        case 0x347a54u: goto label_347a54;
        case 0x347a58u: goto label_347a58;
        case 0x347a5cu: goto label_347a5c;
        case 0x347a60u: goto label_347a60;
        case 0x347a64u: goto label_347a64;
        case 0x347a68u: goto label_347a68;
        case 0x347a6cu: goto label_347a6c;
        case 0x347a70u: goto label_347a70;
        case 0x347a74u: goto label_347a74;
        case 0x347a78u: goto label_347a78;
        case 0x347a7cu: goto label_347a7c;
        case 0x347a80u: goto label_347a80;
        case 0x347a84u: goto label_347a84;
        case 0x347a88u: goto label_347a88;
        case 0x347a8cu: goto label_347a8c;
        case 0x347a90u: goto label_347a90;
        case 0x347a94u: goto label_347a94;
        case 0x347a98u: goto label_347a98;
        case 0x347a9cu: goto label_347a9c;
        case 0x347aa0u: goto label_347aa0;
        case 0x347aa4u: goto label_347aa4;
        case 0x347aa8u: goto label_347aa8;
        case 0x347aacu: goto label_347aac;
        case 0x347ab0u: goto label_347ab0;
        case 0x347ab4u: goto label_347ab4;
        case 0x347ab8u: goto label_347ab8;
        case 0x347abcu: goto label_347abc;
        case 0x347ac0u: goto label_347ac0;
        case 0x347ac4u: goto label_347ac4;
        case 0x347ac8u: goto label_347ac8;
        case 0x347accu: goto label_347acc;
        case 0x347ad0u: goto label_347ad0;
        case 0x347ad4u: goto label_347ad4;
        case 0x347ad8u: goto label_347ad8;
        case 0x347adcu: goto label_347adc;
        case 0x347ae0u: goto label_347ae0;
        case 0x347ae4u: goto label_347ae4;
        case 0x347ae8u: goto label_347ae8;
        case 0x347aecu: goto label_347aec;
        case 0x347af0u: goto label_347af0;
        case 0x347af4u: goto label_347af4;
        case 0x347af8u: goto label_347af8;
        case 0x347afcu: goto label_347afc;
        case 0x347b00u: goto label_347b00;
        case 0x347b04u: goto label_347b04;
        case 0x347b08u: goto label_347b08;
        case 0x347b0cu: goto label_347b0c;
        default: break;
    }

    ctx->pc = 0x347a48u;

label_347a48:
    // 0x347a48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_347a4c:
    // 0x347a4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x347a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347a50:
    // 0x347a50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x347a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_347a54:
    // 0x347a54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347a58:
    // 0x347a58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x347a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347a5c:
    // 0x347a5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x347a5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347a60:
    // 0x347a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347a64:
    // 0x347a64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347a68:
    // 0x347a68: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x347a68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_347a6c:
    // 0x347a6c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x347a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_347a70:
    // 0x347a70: 0x40f809  jalr        $v0
label_347a74:
    if (ctx->pc == 0x347A74u) {
        ctx->pc = 0x347A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A70u;
        // 0x347a74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A78u;
        goto label_347a78;
    }
    ctx->pc = 0x347A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347A78u);
        ctx->pc = 0x347A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A70u;
        // 0x347a74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347A70u, 0x347A78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347A78u;
label_347a78:
    // 0x347a78: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_347a7c:
    if (ctx->pc == 0x347A7Cu) {
        ctx->pc = 0x347A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A78u;
        // 0x347a7c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A80u;
        goto label_347a80;
    }
    ctx->pc = 0x347A78u;
    {
        const bool branch_taken_0x347a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A78u;
        // 0x347a7c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347a78) {
            ctx->pc = 0x347AF8u;
            goto label_347af8;
        }
    }
    ctx->pc = 0x347A80u;
label_347a80:
    // 0x347a80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347a84:
    // 0x347a84: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x347a84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_347a88:
    // 0x347a88: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x347a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_347a8c:
    // 0x347a8c: 0x40f809  jalr        $v0
label_347a90:
    if (ctx->pc == 0x347A90u) {
        ctx->pc = 0x347A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A8Cu;
        // 0x347a90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A94u;
        goto label_347a94;
    }
    ctx->pc = 0x347A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347A94u);
        ctx->pc = 0x347A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A8Cu;
        // 0x347a90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347A8Cu, 0x347A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347A94u;
label_347a94:
    // 0x347a94: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_347a98:
    if (ctx->pc == 0x347A98u) {
        ctx->pc = 0x347A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A94u;
        // 0x347a98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A9Cu;
        goto label_347a9c;
    }
    ctx->pc = 0x347A94u;
    {
        const bool branch_taken_0x347a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A94u;
        // 0x347a98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347a94) {
            ctx->pc = 0x347AF8u;
            goto label_347af8;
        }
    }
    ctx->pc = 0x347A9Cu;
label_347a9c:
    // 0x347a9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347aa0:
    // 0x347aa0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347aa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347aa4:
    // 0x347aa4: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_347aa8:
    // 0x347aa8: 0x40f809  jalr        $v0
label_347aac:
    if (ctx->pc == 0x347AACu) {
        ctx->pc = 0x347AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AA8u;
        // 0x347aac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347AB0u;
        goto label_347ab0;
    }
    ctx->pc = 0x347AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347AB0u);
        ctx->pc = 0x347AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AA8u;
        // 0x347aac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347AA8u, 0x347AB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347AB0u;
label_347ab0:
    // 0x347ab0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347ab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347ab4:
    // 0x347ab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347ab8:
    // 0x347ab8: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
label_347abc:
    if (ctx->pc == 0x347ABCu) {
        ctx->pc = 0x347ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AB8u;
        // 0x347abc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347AC0u;
        goto label_347ac0;
    }
    ctx->pc = 0x347AB8u;
    {
        const bool branch_taken_0x347ab8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x347ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AB8u;
        // 0x347abc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347ab8) {
            ctx->pc = 0x347AF8u;
            goto label_347af8;
        }
    }
    ctx->pc = 0x347AC0u;
label_347ac0:
    // 0x347ac0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347ac4:
    // 0x347ac4: 0x846401e8  lh          $a0, 0x1E8($v1)
    ctx->pc = 0x347ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 488)));
label_347ac8:
    // 0x347ac8: 0x8c6201ec  lw          $v0, 0x1EC($v1)
    ctx->pc = 0x347ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 492)));
label_347acc:
    // 0x347acc: 0x40f809  jalr        $v0
label_347ad0:
    if (ctx->pc == 0x347AD0u) {
        ctx->pc = 0x347AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347ACCu;
        // 0x347ad0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347AD4u;
        goto label_347ad4;
    }
    ctx->pc = 0x347ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347AD4u);
        ctx->pc = 0x347AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347ACCu;
        // 0x347ad0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347ACCu, 0x347AD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347AD4u;
label_347ad4:
    // 0x347ad4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_347ad8:
    if (ctx->pc == 0x347AD8u) {
        ctx->pc = 0x347AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AD4u;
        // 0x347ad8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347ADCu;
        goto label_347adc;
    }
    ctx->pc = 0x347AD4u;
    {
        const bool branch_taken_0x347ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AD4u;
        // 0x347ad8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347ad4) {
            ctx->pc = 0x347AF8u;
            goto label_347af8;
        }
    }
    ctx->pc = 0x347ADCu;
label_347adc:
    // 0x347adc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347ae0:
    // 0x347ae0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347ae0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347ae4:
    // 0x347ae4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347ae8:
    // 0x347ae8: 0x40f809  jalr        $v0
label_347aec:
    if (ctx->pc == 0x347AECu) {
        ctx->pc = 0x347AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AE8u;
        // 0x347aec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347AF0u;
        goto label_347af0;
    }
    ctx->pc = 0x347AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347AF0u);
        ctx->pc = 0x347AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347AE8u;
        // 0x347aec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347AE8u, 0x347AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347AF0u;
label_347af0:
    // 0x347af0: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x347af0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_347af4:
    // 0x347af4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347af4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_347af8:
    // 0x347af8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x347af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347afc:
    // 0x347afc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x347afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347b00:
    // 0x347b00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347b04:
    // 0x347b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347b08:
    // 0x347b08: 0x3e00008  jr          $ra
label_347b0c:
    if (ctx->pc == 0x347B0Cu) {
        ctx->pc = 0x347B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B08u;
        // 0x347b0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347B10u;
        goto label_fallthrough_0x347b08;
    }
    ctx->pc = 0x347B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B08u;
        // 0x347b0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347b08:
    ctx->pc = 0x347B10u;
}
