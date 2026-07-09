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

// Function: sub_00747B68
// Address: 0x747b68 - 0x747d38
void sub_00747B68_0x747b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747B68_0x747b68");
#endif

    switch (ctx->pc) {
        case 0x747b68u: goto label_747b68;
        case 0x747b6cu: goto label_747b6c;
        case 0x747b70u: goto label_747b70;
        case 0x747b74u: goto label_747b74;
        case 0x747b78u: goto label_747b78;
        case 0x747b7cu: goto label_747b7c;
        case 0x747b80u: goto label_747b80;
        case 0x747b84u: goto label_747b84;
        case 0x747b88u: goto label_747b88;
        case 0x747b8cu: goto label_747b8c;
        case 0x747b90u: goto label_747b90;
        case 0x747b94u: goto label_747b94;
        case 0x747b98u: goto label_747b98;
        case 0x747b9cu: goto label_747b9c;
        case 0x747ba0u: goto label_747ba0;
        case 0x747ba4u: goto label_747ba4;
        case 0x747ba8u: goto label_747ba8;
        case 0x747bacu: goto label_747bac;
        case 0x747bb0u: goto label_747bb0;
        case 0x747bb4u: goto label_747bb4;
        case 0x747bb8u: goto label_747bb8;
        case 0x747bbcu: goto label_747bbc;
        case 0x747bc0u: goto label_747bc0;
        case 0x747bc4u: goto label_747bc4;
        case 0x747bc8u: goto label_747bc8;
        case 0x747bccu: goto label_747bcc;
        case 0x747bd0u: goto label_747bd0;
        case 0x747bd4u: goto label_747bd4;
        case 0x747bd8u: goto label_747bd8;
        case 0x747bdcu: goto label_747bdc;
        case 0x747be0u: goto label_747be0;
        case 0x747be4u: goto label_747be4;
        case 0x747be8u: goto label_747be8;
        case 0x747becu: goto label_747bec;
        case 0x747bf0u: goto label_747bf0;
        case 0x747bf4u: goto label_747bf4;
        case 0x747bf8u: goto label_747bf8;
        case 0x747bfcu: goto label_747bfc;
        case 0x747c00u: goto label_747c00;
        case 0x747c04u: goto label_747c04;
        case 0x747c08u: goto label_747c08;
        case 0x747c0cu: goto label_747c0c;
        case 0x747c10u: goto label_747c10;
        case 0x747c14u: goto label_747c14;
        case 0x747c18u: goto label_747c18;
        case 0x747c1cu: goto label_747c1c;
        case 0x747c20u: goto label_747c20;
        case 0x747c24u: goto label_747c24;
        case 0x747c28u: goto label_747c28;
        case 0x747c2cu: goto label_747c2c;
        case 0x747c30u: goto label_747c30;
        case 0x747c34u: goto label_747c34;
        case 0x747c38u: goto label_747c38;
        case 0x747c3cu: goto label_747c3c;
        case 0x747c40u: goto label_747c40;
        case 0x747c44u: goto label_747c44;
        case 0x747c48u: goto label_747c48;
        case 0x747c4cu: goto label_747c4c;
        case 0x747c50u: goto label_747c50;
        case 0x747c54u: goto label_747c54;
        case 0x747c58u: goto label_747c58;
        case 0x747c5cu: goto label_747c5c;
        case 0x747c60u: goto label_747c60;
        case 0x747c64u: goto label_747c64;
        case 0x747c68u: goto label_747c68;
        case 0x747c6cu: goto label_747c6c;
        case 0x747c70u: goto label_747c70;
        case 0x747c74u: goto label_747c74;
        case 0x747c78u: goto label_747c78;
        case 0x747c7cu: goto label_747c7c;
        case 0x747c80u: goto label_747c80;
        case 0x747c84u: goto label_747c84;
        case 0x747c88u: goto label_747c88;
        case 0x747c8cu: goto label_747c8c;
        case 0x747c90u: goto label_747c90;
        case 0x747c94u: goto label_747c94;
        case 0x747c98u: goto label_747c98;
        case 0x747c9cu: goto label_747c9c;
        case 0x747ca0u: goto label_747ca0;
        case 0x747ca4u: goto label_747ca4;
        case 0x747ca8u: goto label_747ca8;
        case 0x747cacu: goto label_747cac;
        case 0x747cb0u: goto label_747cb0;
        case 0x747cb4u: goto label_747cb4;
        case 0x747cb8u: goto label_747cb8;
        case 0x747cbcu: goto label_747cbc;
        case 0x747cc0u: goto label_747cc0;
        case 0x747cc4u: goto label_747cc4;
        case 0x747cc8u: goto label_747cc8;
        case 0x747cccu: goto label_747ccc;
        case 0x747cd0u: goto label_747cd0;
        case 0x747cd4u: goto label_747cd4;
        case 0x747cd8u: goto label_747cd8;
        case 0x747cdcu: goto label_747cdc;
        case 0x747ce0u: goto label_747ce0;
        case 0x747ce4u: goto label_747ce4;
        case 0x747ce8u: goto label_747ce8;
        case 0x747cecu: goto label_747cec;
        case 0x747cf0u: goto label_747cf0;
        case 0x747cf4u: goto label_747cf4;
        case 0x747cf8u: goto label_747cf8;
        case 0x747cfcu: goto label_747cfc;
        case 0x747d00u: goto label_747d00;
        case 0x747d04u: goto label_747d04;
        case 0x747d08u: goto label_747d08;
        case 0x747d0cu: goto label_747d0c;
        case 0x747d10u: goto label_747d10;
        case 0x747d14u: goto label_747d14;
        case 0x747d18u: goto label_747d18;
        case 0x747d1cu: goto label_747d1c;
        case 0x747d20u: goto label_747d20;
        case 0x747d24u: goto label_747d24;
        case 0x747d28u: goto label_747d28;
        case 0x747d2cu: goto label_747d2c;
        case 0x747d30u: goto label_747d30;
        case 0x747d34u: goto label_747d34;
        default: break;
    }

    ctx->pc = 0x747b68u;

label_747b68:
    // 0x747b68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x747b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_747b6c:
    // 0x747b6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x747b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_747b70:
    // 0x747b70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x747b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_747b74:
    // 0x747b74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x747b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747b78:
    // 0x747b78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x747b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_747b7c:
    // 0x747b7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x747b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_747b80:
    // 0x747b80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x747b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_747b84:
    // 0x747b84: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x747b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_747b88:
    // 0x747b88: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
label_747b8c:
    if (ctx->pc == 0x747B8Cu) {
        ctx->pc = 0x747B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747B88u;
        // 0x747b8c: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747B90u;
        goto label_747b90;
    }
    ctx->pc = 0x747B88u;
    {
        const bool branch_taken_0x747b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x747B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747B88u;
        // 0x747b8c: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747b88) {
            ctx->pc = 0x747D20u;
            goto label_747d20;
        }
    }
    ctx->pc = 0x747B90u;
label_747b90:
    // 0x747b90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x747b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_747b94:
    // 0x747b94: 0x16220022  bne         $s1, $v0, . + 4 + (0x22 << 2)
label_747b98:
    if (ctx->pc == 0x747B98u) {
        ctx->pc = 0x747B9Cu;
        goto label_747b9c;
    }
    ctx->pc = 0x747B94u;
    {
        const bool branch_taken_0x747b94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x747b94) {
            ctx->pc = 0x747C20u;
            goto label_747c20;
        }
    }
    ctx->pc = 0x747B9Cu;
label_747b9c:
    // 0x747b9c: 0xc1d1d3e  jal         func_7474F8
label_747ba0:
    if (ctx->pc == 0x747BA0u) {
        ctx->pc = 0x747BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747B9Cu;
        // 0x747ba0: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747BA4u;
        goto label_747ba4;
    }
    ctx->pc = 0x747B9Cu;
    SET_GPR_U32(ctx, 31, 0x747BA4u);
    ctx->pc = 0x747BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747B9Cu;
    // 0x747ba0: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7474F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474F8u, 0x747B9Cu, 0x747BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747BA4u;
label_747ba4:
    // 0x747ba4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_747ba8:
    if (ctx->pc == 0x747BA8u) {
        ctx->pc = 0x747BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BA4u;
        // 0x747ba8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747BACu;
        goto label_747bac;
    }
    ctx->pc = 0x747BA4u;
    {
        const bool branch_taken_0x747ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BA4u;
        // 0x747ba8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747ba4) {
            ctx->pc = 0x747BD4u;
            goto label_747bd4;
        }
    }
    ctx->pc = 0x747BACu;
label_747bac:
    // 0x747bac: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x747bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_747bb0:
    // 0x747bb0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x747bb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_747bb4:
    // 0x747bb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x747bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_747bb8:
    // 0x747bb8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x747bb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_747bbc:
    // 0x747bbc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x747bbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_747bc0:
    // 0x747bc0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x747bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_747bc4:
    // 0x747bc4: 0x40f809  jalr        $v0
label_747bc8:
    if (ctx->pc == 0x747BC8u) {
        ctx->pc = 0x747BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BC4u;
        // 0x747bc8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747BCCu;
        goto label_747bcc;
    }
    ctx->pc = 0x747BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747BCCu);
        ctx->pc = 0x747BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BC4u;
        // 0x747bc8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747BC4u, 0x747BCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747BCCu;
label_747bcc:
    // 0x747bcc: 0x10000014  b           . + 4 + (0x14 << 2)
label_747bd0:
    if (ctx->pc == 0x747BD0u) {
        ctx->pc = 0x747BD4u;
        goto label_747bd4;
    }
    ctx->pc = 0x747BCCu;
    {
        const bool branch_taken_0x747bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x747bcc) {
            ctx->pc = 0x747C20u;
            goto label_747c20;
        }
    }
    ctx->pc = 0x747BD4u;
label_747bd4:
    // 0x747bd4: 0xc1d1100  jal         func_744400
label_747bd8:
    if (ctx->pc == 0x747BD8u) {
        ctx->pc = 0x747BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BD4u;
        // 0x747bd8: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747BDCu;
        goto label_747bdc;
    }
    ctx->pc = 0x747BD4u;
    SET_GPR_U32(ctx, 31, 0x747BDCu);
    ctx->pc = 0x747BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747BD4u;
    // 0x747bd8: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744400u, 0x747BD4u, 0x747BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747BDCu;
label_747bdc:
    // 0x747bdc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_747be0:
    if (ctx->pc == 0x747BE0u) {
        ctx->pc = 0x747BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BDCu;
        // 0x747be0: 0x8f85cda4  lw          $a1, -0x325C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954404)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747BE4u;
        goto label_747be4;
    }
    ctx->pc = 0x747BDCu;
    {
        const bool branch_taken_0x747bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BDCu;
        // 0x747be0: 0x8f85cda4  lw          $a1, -0x325C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747bdc) {
            ctx->pc = 0x747C20u;
            goto label_747c20;
        }
    }
    ctx->pc = 0x747BE4u;
label_747be4:
    // 0x747be4: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x747be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_747be8:
    // 0x747be8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x747be8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_747bec:
    // 0x747bec: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x747becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_747bf0:
    // 0x747bf0: 0x40f809  jalr        $v0
label_747bf4:
    if (ctx->pc == 0x747BF4u) {
        ctx->pc = 0x747BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BF0u;
        // 0x747bf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747BF8u;
        goto label_747bf8;
    }
    ctx->pc = 0x747BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747BF8u);
        ctx->pc = 0x747BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BF0u;
        // 0x747bf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747BF0u, 0x747BF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747BF8u;
label_747bf8:
    // 0x747bf8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_747bfc:
    if (ctx->pc == 0x747BFCu) {
        ctx->pc = 0x747BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BF8u;
        // 0x747bfc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747C00u;
        goto label_747c00;
    }
    ctx->pc = 0x747BF8u;
    {
        const bool branch_taken_0x747bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747BF8u;
        // 0x747bfc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747bf8) {
            ctx->pc = 0x747C20u;
            goto label_747c20;
        }
    }
    ctx->pc = 0x747C00u;
label_747c00:
    // 0x747c00: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x747c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_747c04:
    // 0x747c04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x747c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_747c08:
    // 0x747c08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x747c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_747c0c:
    // 0x747c0c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x747c0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_747c10:
    // 0x747c10: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x747c10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_747c14:
    // 0x747c14: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x747c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_747c18:
    // 0x747c18: 0x40f809  jalr        $v0
label_747c1c:
    if (ctx->pc == 0x747C1Cu) {
        ctx->pc = 0x747C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747C18u;
        // 0x747c1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747C20u;
        goto label_747c20;
    }
    ctx->pc = 0x747C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747C20u);
        ctx->pc = 0x747C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747C18u;
        // 0x747c1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747C18u, 0x747C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747C20u;
label_747c20:
    // 0x747c20: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_747c24:
    if (ctx->pc == 0x747C24u) {
        ctx->pc = 0x747C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747C20u;
        // 0x747c24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747C28u;
        goto label_747c28;
    }
    ctx->pc = 0x747C20u;
    {
        const bool branch_taken_0x747c20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x747C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747C20u;
        // 0x747c24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747c20) {
            ctx->pc = 0x747C34u;
            goto label_747c34;
        }
    }
    ctx->pc = 0x747C28u;
label_747c28:
    // 0x747c28: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x747c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_747c2c:
    // 0x747c2c: 0x5062003d  beql        $v1, $v0, . + 4 + (0x3D << 2)
label_747c30:
    if (ctx->pc == 0x747C30u) {
        ctx->pc = 0x747C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747C2Cu;
        // 0x747c30: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747C34u;
        goto label_747c34;
    }
    ctx->pc = 0x747C2Cu;
    {
        const bool branch_taken_0x747c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x747c2c) {
            ctx->pc = 0x747C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747C2Cu;
            // 0x747c30: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747D24u;
            goto label_747d24;
        }
    }
    ctx->pc = 0x747C34u;
label_747c34:
    // 0x747c34: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x747c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_747c38:
    // 0x747c38: 0x2603000c  addiu       $v1, $s0, 0xC
    ctx->pc = 0x747c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_747c3c:
    // 0x747c3c: 0x2223818  mult        $a3, $s1, $v0
    ctx->pc = 0x747c3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_747c40:
    // 0x747c40: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x747c40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_747c44:
    // 0x747c44: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x747c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_747c48:
    // 0x747c48: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
label_747c4c:
    if (ctx->pc == 0x747C4Cu) {
        ctx->pc = 0x747C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747C48u;
        // 0x747c4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747C50u;
        goto label_747c50;
    }
    ctx->pc = 0x747C48u;
    {
        const bool branch_taken_0x747c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x747c48) {
            ctx->pc = 0x747C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747C48u;
            // 0x747c4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747D24u;
            goto label_747d24;
        }
    }
    ctx->pc = 0x747C50u;
label_747c50:
    // 0x747c50: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x747c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_747c54:
    // 0x747c54: 0x2072821  addu        $a1, $s0, $a3
    ctx->pc = 0x747c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
label_747c58:
    // 0x747c58: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x747c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_747c5c:
    // 0x747c5c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x747c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_747c60:
    // 0x747c60: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x747c60u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
label_747c64:
    // 0x747c64: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x747c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_747c68:
    // 0x747c68: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x747c68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
label_747c6c:
    // 0x747c6c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x747c6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_747c70:
    // 0x747c70: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x747c70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_747c74:
    // 0x747c74: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x747c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_747c78:
    // 0x747c78: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x747c78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
label_747c7c:
    // 0x747c7c: 0x8f82cd9c  lw          $v0, -0x3264($gp)
    ctx->pc = 0x747c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
label_747c80:
    // 0x747c80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x747c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_747c84:
    // 0x747c84: 0x5464000b  bnel        $v1, $a0, . + 4 + (0xB << 2)
label_747c88:
    if (ctx->pc == 0x747C88u) {
        ctx->pc = 0x747C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747C84u;
        // 0x747c88: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747C8Cu;
        goto label_747c8c;
    }
    ctx->pc = 0x747C84u;
    {
        const bool branch_taken_0x747c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x747c84) {
            ctx->pc = 0x747C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747C84u;
            // 0x747c88: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747CB4u;
            goto label_747cb4;
        }
    }
    ctx->pc = 0x747C8Cu;
label_747c8c:
    // 0x747c8c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x747c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_747c90:
    // 0x747c90: 0x2605001c  addiu       $a1, $s0, 0x1C
    ctx->pc = 0x747c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_747c94:
    // 0x747c94: 0x26060034  addiu       $a2, $s0, 0x34
    ctx->pc = 0x747c94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_747c98:
    // 0x747c98: 0x2607003c  addiu       $a3, $s0, 0x3C
    ctx->pc = 0x747c98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_747c9c:
    // 0x747c9c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x747c9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_747ca0:
    // 0x747ca0: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x747ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_747ca4:
    // 0x747ca4: 0x60f809  jalr        $v1
label_747ca8:
    if (ctx->pc == 0x747CA8u) {
        ctx->pc = 0x747CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747CA4u;
        // 0x747ca8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747CACu;
        goto label_747cac;
    }
    ctx->pc = 0x747CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x747CACu);
        ctx->pc = 0x747CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747CA4u;
        // 0x747ca8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747CA4u, 0x747CACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747CACu;
label_747cac:
    // 0x747cac: 0x10000003  b           . + 4 + (0x3 << 2)
label_747cb0:
    if (ctx->pc == 0x747CB0u) {
        ctx->pc = 0x747CB4u;
        goto label_747cb4;
    }
    ctx->pc = 0x747CACu;
    {
        const bool branch_taken_0x747cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x747cac) {
            ctx->pc = 0x747CBCu;
            goto label_747cbc;
        }
    }
    ctx->pc = 0x747CB4u;
label_747cb4:
    // 0x747cb4: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x747cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_747cb8:
    // 0x747cb8: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x747cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_747cbc:
    // 0x747cbc: 0x5620000d  bnel        $s1, $zero, . + 4 + (0xD << 2)
label_747cc0:
    if (ctx->pc == 0x747CC0u) {
        ctx->pc = 0x747CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747CBCu;
        // 0x747cc0: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747CC4u;
        goto label_747cc4;
    }
    ctx->pc = 0x747CBCu;
    {
        const bool branch_taken_0x747cbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x747cbc) {
            ctx->pc = 0x747CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747CBCu;
            // 0x747cc0: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747CF4u;
            goto label_747cf4;
        }
    }
    ctx->pc = 0x747CC4u;
label_747cc4:
    // 0x747cc4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x747cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_747cc8:
    // 0x747cc8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x747cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_747ccc:
    // 0x747ccc: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x747cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_747cd0:
    // 0x747cd0: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x747cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_747cd4:
    // 0x747cd4: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x747cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_747cd8:
    // 0x747cd8: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x747cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_747cdc:
    // 0x747cdc: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x747cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_747ce0:
    // 0x747ce0: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x747ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
label_747ce4:
    // 0x747ce4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_747ce8:
    if (ctx->pc == 0x747CE8u) {
        ctx->pc = 0x747CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747CE4u;
        // 0x747ce8: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747CECu;
        goto label_747cec;
    }
    ctx->pc = 0x747CE4u;
    {
        const bool branch_taken_0x747ce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x747CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747CE4u;
        // 0x747ce8: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747ce4) {
            ctx->pc = 0x747CFCu;
            goto label_747cfc;
        }
    }
    ctx->pc = 0x747CECu;
label_747cec:
    // 0x747cec: 0x10000003  b           . + 4 + (0x3 << 2)
label_747cf0:
    if (ctx->pc == 0x747CF0u) {
        ctx->pc = 0x747CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747CECu;
        // 0x747cf0: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747CF4u;
        goto label_747cf4;
    }
    ctx->pc = 0x747CECu;
    {
        const bool branch_taken_0x747cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747CECu;
        // 0x747cf0: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747cec) {
            ctx->pc = 0x747CFCu;
            goto label_747cfc;
        }
    }
    ctx->pc = 0x747CF4u;
label_747cf4:
    // 0x747cf4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_747cf8:
    if (ctx->pc == 0x747CF8u) {
        ctx->pc = 0x747CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747CF4u;
        // 0x747cf8: 0x8e020048  lw          $v0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747CFCu;
        goto label_747cfc;
    }
    ctx->pc = 0x747CF4u;
    {
        const bool branch_taken_0x747cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x747cf4) {
            ctx->pc = 0x747CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747CF4u;
            // 0x747cf8: 0x8e020048  lw          $v0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747D08u;
            goto label_747d08;
        }
    }
    ctx->pc = 0x747CFCu;
label_747cfc:
    // 0x747cfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x747cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_747d00:
    // 0x747d00: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x747d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_747d04:
    // 0x747d04: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x747d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_747d08:
    // 0x747d08: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_747d0c:
    if (ctx->pc == 0x747D0Cu) {
        ctx->pc = 0x747D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D08u;
        // 0x747d0c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747D10u;
        goto label_747d10;
    }
    ctx->pc = 0x747D08u;
    {
        const bool branch_taken_0x747d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x747d08) {
            ctx->pc = 0x747D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747D08u;
            // 0x747d0c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747D24u;
            goto label_747d24;
        }
    }
    ctx->pc = 0x747D10u;
label_747d10:
    // 0x747d10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x747d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_747d14:
    // 0x747d14: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x747d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_747d18:
    // 0x747d18: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x747d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
label_747d1c:
    // 0x747d1c: 0xae030048  sw          $v1, 0x48($s0)
    ctx->pc = 0x747d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
label_747d20:
    // 0x747d20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x747d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_747d24:
    // 0x747d24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x747d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_747d28:
    // 0x747d28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x747d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_747d2c:
    // 0x747d2c: 0x3e00008  jr          $ra
label_747d30:
    if (ctx->pc == 0x747D30u) {
        ctx->pc = 0x747D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D2Cu;
        // 0x747d30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747D34u;
        goto label_747d34;
    }
    ctx->pc = 0x747D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D2Cu;
        // 0x747d30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747D34u;
label_747d34:
    // 0x747d34: 0x0  nop
    ctx->pc = 0x747d34u;
    // NOP
}
