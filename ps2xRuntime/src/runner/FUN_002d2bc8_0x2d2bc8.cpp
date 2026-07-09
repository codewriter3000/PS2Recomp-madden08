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

// Function: FUN_002d2bc8
// Address: 0x2d2bc8 - 0x2d2d34
void FUN_002d2bc8_0x2d2bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d2bc8_0x2d2bc8");
#endif

    switch (ctx->pc) {
        case 0x2d2bc8u: goto label_2d2bc8;
        case 0x2d2bccu: goto label_2d2bcc;
        case 0x2d2bd0u: goto label_2d2bd0;
        case 0x2d2bd4u: goto label_2d2bd4;
        case 0x2d2bd8u: goto label_2d2bd8;
        case 0x2d2bdcu: goto label_2d2bdc;
        case 0x2d2be0u: goto label_2d2be0;
        case 0x2d2be4u: goto label_2d2be4;
        case 0x2d2be8u: goto label_2d2be8;
        case 0x2d2becu: goto label_2d2bec;
        case 0x2d2bf0u: goto label_2d2bf0;
        case 0x2d2bf4u: goto label_2d2bf4;
        case 0x2d2bf8u: goto label_2d2bf8;
        case 0x2d2bfcu: goto label_2d2bfc;
        case 0x2d2c00u: goto label_2d2c00;
        case 0x2d2c04u: goto label_2d2c04;
        case 0x2d2c08u: goto label_2d2c08;
        case 0x2d2c0cu: goto label_2d2c0c;
        case 0x2d2c10u: goto label_2d2c10;
        case 0x2d2c14u: goto label_2d2c14;
        case 0x2d2c18u: goto label_2d2c18;
        case 0x2d2c1cu: goto label_2d2c1c;
        case 0x2d2c20u: goto label_2d2c20;
        case 0x2d2c24u: goto label_2d2c24;
        case 0x2d2c28u: goto label_2d2c28;
        case 0x2d2c2cu: goto label_2d2c2c;
        case 0x2d2c30u: goto label_2d2c30;
        case 0x2d2c34u: goto label_2d2c34;
        case 0x2d2c38u: goto label_2d2c38;
        case 0x2d2c3cu: goto label_2d2c3c;
        case 0x2d2c40u: goto label_2d2c40;
        case 0x2d2c44u: goto label_2d2c44;
        case 0x2d2c48u: goto label_2d2c48;
        case 0x2d2c4cu: goto label_2d2c4c;
        case 0x2d2c50u: goto label_2d2c50;
        case 0x2d2c54u: goto label_2d2c54;
        case 0x2d2c58u: goto label_2d2c58;
        case 0x2d2c5cu: goto label_2d2c5c;
        case 0x2d2c60u: goto label_2d2c60;
        case 0x2d2c64u: goto label_2d2c64;
        case 0x2d2c68u: goto label_2d2c68;
        case 0x2d2c6cu: goto label_2d2c6c;
        case 0x2d2c70u: goto label_2d2c70;
        case 0x2d2c74u: goto label_2d2c74;
        case 0x2d2c78u: goto label_2d2c78;
        case 0x2d2c7cu: goto label_2d2c7c;
        case 0x2d2c80u: goto label_2d2c80;
        case 0x2d2c84u: goto label_2d2c84;
        case 0x2d2c88u: goto label_2d2c88;
        case 0x2d2c8cu: goto label_2d2c8c;
        case 0x2d2c90u: goto label_2d2c90;
        case 0x2d2c94u: goto label_2d2c94;
        case 0x2d2c98u: goto label_2d2c98;
        case 0x2d2c9cu: goto label_2d2c9c;
        case 0x2d2ca0u: goto label_2d2ca0;
        case 0x2d2ca4u: goto label_2d2ca4;
        case 0x2d2ca8u: goto label_2d2ca8;
        case 0x2d2cacu: goto label_2d2cac;
        case 0x2d2cb0u: goto label_2d2cb0;
        case 0x2d2cb4u: goto label_2d2cb4;
        case 0x2d2cb8u: goto label_2d2cb8;
        case 0x2d2cbcu: goto label_2d2cbc;
        case 0x2d2cc0u: goto label_2d2cc0;
        case 0x2d2cc4u: goto label_2d2cc4;
        case 0x2d2cc8u: goto label_2d2cc8;
        case 0x2d2cccu: goto label_2d2ccc;
        case 0x2d2cd0u: goto label_2d2cd0;
        case 0x2d2cd4u: goto label_2d2cd4;
        case 0x2d2cd8u: goto label_2d2cd8;
        case 0x2d2cdcu: goto label_2d2cdc;
        case 0x2d2ce0u: goto label_2d2ce0;
        case 0x2d2ce4u: goto label_2d2ce4;
        case 0x2d2ce8u: goto label_2d2ce8;
        case 0x2d2cecu: goto label_2d2cec;
        case 0x2d2cf0u: goto label_2d2cf0;
        case 0x2d2cf4u: goto label_2d2cf4;
        case 0x2d2cf8u: goto label_2d2cf8;
        case 0x2d2cfcu: goto label_2d2cfc;
        case 0x2d2d00u: goto label_2d2d00;
        case 0x2d2d04u: goto label_2d2d04;
        case 0x2d2d08u: goto label_2d2d08;
        case 0x2d2d0cu: goto label_2d2d0c;
        case 0x2d2d10u: goto label_2d2d10;
        case 0x2d2d14u: goto label_2d2d14;
        case 0x2d2d18u: goto label_2d2d18;
        case 0x2d2d1cu: goto label_2d2d1c;
        case 0x2d2d20u: goto label_2d2d20;
        case 0x2d2d24u: goto label_2d2d24;
        case 0x2d2d28u: goto label_2d2d28;
        case 0x2d2d2cu: goto label_2d2d2c;
        case 0x2d2d30u: goto label_2d2d30;
        default: break;
    }

    ctx->pc = 0x2d2bc8u;

label_2d2bc8:
    // 0x2d2bc8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d2bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2d2bcc:
    // 0x2d2bcc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2d2bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2d2bd0:
    // 0x2d2bd0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2d2bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2d2bd4:
    // 0x2d2bd4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2d2bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2d2bd8:
    // 0x2d2bd8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2d2bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2d2bdc:
    // 0x2d2bdc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2d2bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2d2be0:
    // 0x2d2be0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2d2be0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d2be4:
    // 0x2d2be4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2d2be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2d2be8:
    // 0x2d2be8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2d2be8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d2bec:
    // 0x2d2bec: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2d2becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2d2bf0:
    // 0x2d2bf0: 0x11020010  beq         $t0, $v0, . + 4 + (0x10 << 2)
label_2d2bf4:
    if (ctx->pc == 0x2D2BF4u) {
        ctx->pc = 0x2D2BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2BF0u;
        // 0x2d2bf4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2BF8u;
        goto label_2d2bf8;
    }
    ctx->pc = 0x2D2BF0u;
    {
        const bool branch_taken_0x2d2bf0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D2BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2BF0u;
        // 0x2d2bf4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2bf0) {
            ctx->pc = 0x2D2C34u;
            goto label_2d2c34;
        }
    }
    ctx->pc = 0x2D2BF8u;
label_2d2bf8:
    // 0x2d2bf8: 0x52200047  beql        $s1, $zero, . + 4 + (0x47 << 2)
label_2d2bfc:
    if (ctx->pc == 0x2D2BFCu) {
        ctx->pc = 0x2D2BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2BF8u;
        // 0x2d2bfc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C00u;
        goto label_2d2c00;
    }
    ctx->pc = 0x2D2BF8u;
    {
        const bool branch_taken_0x2d2bf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2bf8) {
            ctx->pc = 0x2D2BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2BF8u;
            // 0x2d2bfc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2D18u;
            goto label_2d2d18;
        }
    }
    ctx->pc = 0x2D2C00u;
label_2d2c00:
    // 0x2d2c00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d2c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d2c04:
    // 0x2d2c04: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2d2c08:
    if (ctx->pc == 0x2D2C08u) {
        ctx->pc = 0x2D2C0Cu;
        goto label_2d2c0c;
    }
    ctx->pc = 0x2D2C04u;
    {
        const bool branch_taken_0x2d2c04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c04) {
            ctx->pc = 0x2D2C24u;
            goto label_2d2c24;
        }
    }
    ctx->pc = 0x2D2C0Cu;
label_2d2c0c:
    // 0x2d2c0c: 0xc0c26ee  jal         func_309BB8
label_2d2c10:
    if (ctx->pc == 0x2D2C10u) {
        ctx->pc = 0x2D2C14u;
        goto label_2d2c14;
    }
    ctx->pc = 0x2D2C0Cu;
    SET_GPR_U32(ctx, 31, 0x2D2C14u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D2C0Cu, 0x2D2C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C14u;
label_2d2c14:
    // 0x2d2c14: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2d2c18:
    if (ctx->pc == 0x2D2C18u) {
        ctx->pc = 0x2D2C1Cu;
        goto label_2d2c1c;
    }
    ctx->pc = 0x2D2C14u;
    {
        const bool branch_taken_0x2d2c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c14) {
            ctx->pc = 0x2D2C24u;
            goto label_2d2c24;
        }
    }
    ctx->pc = 0x2D2C1Cu;
label_2d2c1c:
    // 0x2d2c1c: 0xc0c26f2  jal         func_309BC8
label_2d2c20:
    if (ctx->pc == 0x2D2C20u) {
        ctx->pc = 0x2D2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C1Cu;
        // 0x2d2c20: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C24u;
        goto label_2d2c24;
    }
    ctx->pc = 0x2D2C1Cu;
    SET_GPR_U32(ctx, 31, 0x2D2C24u);
    ctx->pc = 0x2D2C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2C1Cu;
    // 0x2d2c20: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D2C1Cu, 0x2D2C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C24u;
label_2d2c24:
    // 0x2d2c24: 0xc1f203e  jal         func_7C80F8
label_2d2c28:
    if (ctx->pc == 0x2D2C28u) {
        ctx->pc = 0x2D2C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C24u;
        // 0x2d2c28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C2Cu;
        goto label_2d2c2c;
    }
    ctx->pc = 0x2D2C24u;
    SET_GPR_U32(ctx, 31, 0x2D2C2Cu);
    ctx->pc = 0x2D2C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2C24u;
    // 0x2d2c28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2D2C24u, 0x2D2C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C2Cu;
label_2d2c2c:
    // 0x2d2c2c: 0x1000003a  b           . + 4 + (0x3A << 2)
label_2d2c30:
    if (ctx->pc == 0x2D2C30u) {
        ctx->pc = 0x2D2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C2Cu;
        // 0x2d2c30: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C34u;
        goto label_2d2c34;
    }
    ctx->pc = 0x2D2C2Cu;
    {
        const bool branch_taken_0x2d2c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C2Cu;
        // 0x2d2c30: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2c2c) {
            ctx->pc = 0x2D2D18u;
            goto label_2d2d18;
        }
    }
    ctx->pc = 0x2D2C34u;
label_2d2c34:
    // 0x2d2c34: 0x8f850860  lw          $a1, 0x860($gp)
    ctx->pc = 0x2d2c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2144)));
label_2d2c38:
    // 0x2d2c38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d2c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2c3c:
    // 0x2d2c3c: 0xc1eb944  jal         func_7AE510
label_2d2c40:
    if (ctx->pc == 0x2D2C40u) {
        ctx->pc = 0x2D2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C3Cu;
        // 0x2d2c40: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C44u;
        goto label_2d2c44;
    }
    ctx->pc = 0x2D2C3Cu;
    SET_GPR_U32(ctx, 31, 0x2D2C44u);
    ctx->pc = 0x2D2C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2C3Cu;
    // 0x2d2c40: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x2D2C3Cu, 0x2D2C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C44u;
label_2d2c44:
    // 0x2d2c44: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2d2c48:
    if (ctx->pc == 0x2D2C48u) {
        ctx->pc = 0x2D2C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C44u;
        // 0x2d2c48: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C4Cu;
        goto label_2d2c4c;
    }
    ctx->pc = 0x2D2C44u;
    {
        const bool branch_taken_0x2d2c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c44) {
            ctx->pc = 0x2D2C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2C44u;
            // 0x2d2c48: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2C70u;
            goto label_2d2c70;
        }
    }
    ctx->pc = 0x2D2C4Cu;
label_2d2c4c:
    // 0x2d2c4c: 0xc117218  jal         func_45C860
label_2d2c50:
    if (ctx->pc == 0x2D2C50u) {
        ctx->pc = 0x2D2C54u;
        goto label_2d2c54;
    }
    ctx->pc = 0x2D2C4Cu;
    SET_GPR_U32(ctx, 31, 0x2D2C54u);
    ctx->pc = 0x45C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C860u, 0x2D2C4Cu, 0x2D2C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C54u;
label_2d2c54:
    // 0x2d2c54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d2c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d2c58:
    // 0x2d2c58: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d2c58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d2c5c:
    // 0x2d2c5c: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x2d2c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d2c60:
    // 0x2d2c60: 0xa0f809  jalr        $a1
label_2d2c64:
    if (ctx->pc == 0x2D2C64u) {
        ctx->pc = 0x2D2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C60u;
        // 0x2d2c64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C68u;
        goto label_2d2c68;
    }
    ctx->pc = 0x2D2C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D2C68u);
        ctx->pc = 0x2D2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C60u;
        // 0x2d2c64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2C60u, 0x2D2C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2C68u;
label_2d2c68:
    // 0x2d2c68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d2c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2c6c:
    // 0x2d2c6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d2c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d2c70:
    // 0x2d2c70: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2d2c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2d2c74:
    // 0x2d2c74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2c78:
    // 0x2d2c78: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x2d2c78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_2d2c7c:
    // 0x2d2c7c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x2d2c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2d2c80:
    // 0x2d2c80: 0x40f809  jalr        $v0
label_2d2c84:
    if (ctx->pc == 0x2D2C84u) {
        ctx->pc = 0x2D2C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C80u;
        // 0x2d2c84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C88u;
        goto label_2d2c88;
    }
    ctx->pc = 0x2D2C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2C88u);
        ctx->pc = 0x2D2C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C80u;
        // 0x2d2c84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2C80u, 0x2D2C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2C88u;
label_2d2c88:
    // 0x2d2c88: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2d2c88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2c8c:
    // 0x2d2c8c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2d2c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d2c90:
    // 0x2d2c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d2c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2c94:
    // 0x2d2c94: 0xc11a032  jal         func_4680C8
label_2d2c98:
    if (ctx->pc == 0x2D2C98u) {
        ctx->pc = 0x2D2C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C94u;
        // 0x2d2c98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C9Cu;
        goto label_2d2c9c;
    }
    ctx->pc = 0x2D2C94u;
    SET_GPR_U32(ctx, 31, 0x2D2C9Cu);
    ctx->pc = 0x2D2C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2C94u;
    // 0x2d2c98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4680C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4680C8u, 0x2D2C94u, 0x2D2C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C9Cu;
label_2d2c9c:
    // 0x2d2c9c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d2c9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2ca0:
    // 0x2d2ca0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_2d2ca4:
    if (ctx->pc == 0x2D2CA4u) {
        ctx->pc = 0x2D2CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CA0u;
        // 0x2d2ca4: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2CA8u;
        goto label_2d2ca8;
    }
    ctx->pc = 0x2D2CA0u;
    {
        const bool branch_taken_0x2d2ca0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CA0u;
        // 0x2d2ca4: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2ca0) {
            ctx->pc = 0x2D2CB0u;
            goto label_2d2cb0;
        }
    }
    ctx->pc = 0x2D2CA8u;
label_2d2ca8:
    // 0x2d2ca8: 0xc115d28  jal         func_4574A0
label_2d2cac:
    if (ctx->pc == 0x2D2CACu) {
        ctx->pc = 0x2D2CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CA8u;
        // 0x2d2cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2CB0u;
        goto label_2d2cb0;
    }
    ctx->pc = 0x2D2CA8u;
    SET_GPR_U32(ctx, 31, 0x2D2CB0u);
    ctx->pc = 0x2D2CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2CA8u;
    // 0x2d2cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x2D2CA8u, 0x2D2CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CB0u;
label_2d2cb0:
    // 0x2d2cb0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d2cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d2cb4:
    // 0x2d2cb4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d2cb8:
    if (ctx->pc == 0x2D2CB8u) {
        ctx->pc = 0x2D2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CB4u;
        // 0x2d2cb8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2CBCu;
        goto label_2d2cbc;
    }
    ctx->pc = 0x2D2CB4u;
    {
        const bool branch_taken_0x2d2cb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CB4u;
        // 0x2d2cb8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2cb4) {
            ctx->pc = 0x2D2CC4u;
            goto label_2d2cc4;
        }
    }
    ctx->pc = 0x2D2CBCu;
label_2d2cbc:
    // 0x2d2cbc: 0xc0c26ea  jal         func_309BA8
label_2d2cc0:
    if (ctx->pc == 0x2D2CC0u) {
        ctx->pc = 0x2D2CC4u;
        goto label_2d2cc4;
    }
    ctx->pc = 0x2D2CBCu;
    SET_GPR_U32(ctx, 31, 0x2D2CC4u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D2CBCu, 0x2D2CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CC4u;
label_2d2cc4:
    // 0x2d2cc4: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d2cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
label_2d2cc8:
    // 0x2d2cc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2ccc:
    // 0x2d2ccc: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x2d2cccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d2cd0:
    // 0x2d2cd0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2d2cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d2cd4:
    // 0x2d2cd4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2d2cd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d2cd8:
    // 0x2d2cd8: 0xc0cadce  jal         func_32B738
label_2d2cdc:
    if (ctx->pc == 0x2D2CDCu) {
        ctx->pc = 0x2D2CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CD8u;
        // 0x2d2cdc: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2CE0u;
        goto label_2d2ce0;
    }
    ctx->pc = 0x2D2CD8u;
    SET_GPR_U32(ctx, 31, 0x2D2CE0u);
    ctx->pc = 0x2D2CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2CD8u;
    // 0x2d2cdc: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B738u, 0x2D2CD8u, 0x2D2CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CE0u;
label_2d2ce0:
    // 0x2d2ce0: 0x5220000d  beql        $s1, $zero, . + 4 + (0xD << 2)
label_2d2ce4:
    if (ctx->pc == 0x2D2CE4u) {
        ctx->pc = 0x2D2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CE0u;
        // 0x2d2ce4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2CE8u;
        goto label_2d2ce8;
    }
    ctx->pc = 0x2D2CE0u;
    {
        const bool branch_taken_0x2d2ce0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2ce0) {
            ctx->pc = 0x2D2CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2CE0u;
            // 0x2d2ce4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2D18u;
            goto label_2d2d18;
        }
    }
    ctx->pc = 0x2D2CE8u;
label_2d2ce8:
    // 0x2d2ce8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d2ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d2cec:
    // 0x2d2cec: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2d2cf0:
    if (ctx->pc == 0x2D2CF0u) {
        ctx->pc = 0x2D2CF4u;
        goto label_2d2cf4;
    }
    ctx->pc = 0x2D2CECu;
    {
        const bool branch_taken_0x2d2cec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2cec) {
            ctx->pc = 0x2D2D0Cu;
            goto label_2d2d0c;
        }
    }
    ctx->pc = 0x2D2CF4u;
label_2d2cf4:
    // 0x2d2cf4: 0xc0c26ee  jal         func_309BB8
label_2d2cf8:
    if (ctx->pc == 0x2D2CF8u) {
        ctx->pc = 0x2D2CFCu;
        goto label_2d2cfc;
    }
    ctx->pc = 0x2D2CF4u;
    SET_GPR_U32(ctx, 31, 0x2D2CFCu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D2CF4u, 0x2D2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CFCu;
label_2d2cfc:
    // 0x2d2cfc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2d2d00:
    if (ctx->pc == 0x2D2D00u) {
        ctx->pc = 0x2D2D04u;
        goto label_2d2d04;
    }
    ctx->pc = 0x2D2CFCu;
    {
        const bool branch_taken_0x2d2cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2cfc) {
            ctx->pc = 0x2D2D0Cu;
            goto label_2d2d0c;
        }
    }
    ctx->pc = 0x2D2D04u;
label_2d2d04:
    // 0x2d2d04: 0xc0c26f2  jal         func_309BC8
label_2d2d08:
    if (ctx->pc == 0x2D2D08u) {
        ctx->pc = 0x2D2D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D04u;
        // 0x2d2d08: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D0Cu;
        goto label_2d2d0c;
    }
    ctx->pc = 0x2D2D04u;
    SET_GPR_U32(ctx, 31, 0x2D2D0Cu);
    ctx->pc = 0x2D2D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D04u;
    // 0x2d2d08: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D2D04u, 0x2D2D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D0Cu;
label_2d2d0c:
    // 0x2d2d0c: 0xc1f203e  jal         func_7C80F8
label_2d2d10:
    if (ctx->pc == 0x2D2D10u) {
        ctx->pc = 0x2D2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D0Cu;
        // 0x2d2d10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D14u;
        goto label_2d2d14;
    }
    ctx->pc = 0x2D2D0Cu;
    SET_GPR_U32(ctx, 31, 0x2D2D14u);
    ctx->pc = 0x2D2D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D0Cu;
    // 0x2d2d10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2D2D0Cu, 0x2D2D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D14u;
label_2d2d14:
    // 0x2d2d14: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2d2d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d2d18:
    // 0x2d2d18: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2d2d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d2d1c:
    // 0x2d2d1c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2d2d1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d2d20:
    // 0x2d2d20: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2d2d20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d2d24:
    // 0x2d2d24: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2d2d24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d2d28:
    // 0x2d2d28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d2d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2d2d2c:
    // 0x2d2d2c: 0x3e00008  jr          $ra
label_2d2d30:
    if (ctx->pc == 0x2D2D30u) {
        ctx->pc = 0x2D2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D2Cu;
        // 0x2d2d30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D34u;
        goto label_fallthrough_0x2d2d2c;
    }
    ctx->pc = 0x2D2D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D2Cu;
        // 0x2d2d30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d2d2c:
    ctx->pc = 0x2D2D34u;
}
