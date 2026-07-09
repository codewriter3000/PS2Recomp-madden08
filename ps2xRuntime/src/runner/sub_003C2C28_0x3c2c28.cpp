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

// Function: sub_003C2C28
// Address: 0x3c2c28 - 0x3c2d60
void sub_003C2C28_0x3c2c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C2C28_0x3c2c28");
#endif

    switch (ctx->pc) {
        case 0x3c2c28u: goto label_3c2c28;
        case 0x3c2c2cu: goto label_3c2c2c;
        case 0x3c2c30u: goto label_3c2c30;
        case 0x3c2c34u: goto label_3c2c34;
        case 0x3c2c38u: goto label_3c2c38;
        case 0x3c2c3cu: goto label_3c2c3c;
        case 0x3c2c40u: goto label_3c2c40;
        case 0x3c2c44u: goto label_3c2c44;
        case 0x3c2c48u: goto label_3c2c48;
        case 0x3c2c4cu: goto label_3c2c4c;
        case 0x3c2c50u: goto label_3c2c50;
        case 0x3c2c54u: goto label_3c2c54;
        case 0x3c2c58u: goto label_3c2c58;
        case 0x3c2c5cu: goto label_3c2c5c;
        case 0x3c2c60u: goto label_3c2c60;
        case 0x3c2c64u: goto label_3c2c64;
        case 0x3c2c68u: goto label_3c2c68;
        case 0x3c2c6cu: goto label_3c2c6c;
        case 0x3c2c70u: goto label_3c2c70;
        case 0x3c2c74u: goto label_3c2c74;
        case 0x3c2c78u: goto label_3c2c78;
        case 0x3c2c7cu: goto label_3c2c7c;
        case 0x3c2c80u: goto label_3c2c80;
        case 0x3c2c84u: goto label_3c2c84;
        case 0x3c2c88u: goto label_3c2c88;
        case 0x3c2c8cu: goto label_3c2c8c;
        case 0x3c2c90u: goto label_3c2c90;
        case 0x3c2c94u: goto label_3c2c94;
        case 0x3c2c98u: goto label_3c2c98;
        case 0x3c2c9cu: goto label_3c2c9c;
        case 0x3c2ca0u: goto label_3c2ca0;
        case 0x3c2ca4u: goto label_3c2ca4;
        case 0x3c2ca8u: goto label_3c2ca8;
        case 0x3c2cacu: goto label_3c2cac;
        case 0x3c2cb0u: goto label_3c2cb0;
        case 0x3c2cb4u: goto label_3c2cb4;
        case 0x3c2cb8u: goto label_3c2cb8;
        case 0x3c2cbcu: goto label_3c2cbc;
        case 0x3c2cc0u: goto label_3c2cc0;
        case 0x3c2cc4u: goto label_3c2cc4;
        case 0x3c2cc8u: goto label_3c2cc8;
        case 0x3c2cccu: goto label_3c2ccc;
        case 0x3c2cd0u: goto label_3c2cd0;
        case 0x3c2cd4u: goto label_3c2cd4;
        case 0x3c2cd8u: goto label_3c2cd8;
        case 0x3c2cdcu: goto label_3c2cdc;
        case 0x3c2ce0u: goto label_3c2ce0;
        case 0x3c2ce4u: goto label_3c2ce4;
        case 0x3c2ce8u: goto label_3c2ce8;
        case 0x3c2cecu: goto label_3c2cec;
        case 0x3c2cf0u: goto label_3c2cf0;
        case 0x3c2cf4u: goto label_3c2cf4;
        case 0x3c2cf8u: goto label_3c2cf8;
        case 0x3c2cfcu: goto label_3c2cfc;
        case 0x3c2d00u: goto label_3c2d00;
        case 0x3c2d04u: goto label_3c2d04;
        case 0x3c2d08u: goto label_3c2d08;
        case 0x3c2d0cu: goto label_3c2d0c;
        case 0x3c2d10u: goto label_3c2d10;
        case 0x3c2d14u: goto label_3c2d14;
        case 0x3c2d18u: goto label_3c2d18;
        case 0x3c2d1cu: goto label_3c2d1c;
        case 0x3c2d20u: goto label_3c2d20;
        case 0x3c2d24u: goto label_3c2d24;
        case 0x3c2d28u: goto label_3c2d28;
        case 0x3c2d2cu: goto label_3c2d2c;
        case 0x3c2d30u: goto label_3c2d30;
        case 0x3c2d34u: goto label_3c2d34;
        case 0x3c2d38u: goto label_3c2d38;
        case 0x3c2d3cu: goto label_3c2d3c;
        case 0x3c2d40u: goto label_3c2d40;
        case 0x3c2d44u: goto label_3c2d44;
        case 0x3c2d48u: goto label_3c2d48;
        case 0x3c2d4cu: goto label_3c2d4c;
        case 0x3c2d50u: goto label_3c2d50;
        case 0x3c2d54u: goto label_3c2d54;
        case 0x3c2d58u: goto label_3c2d58;
        case 0x3c2d5cu: goto label_3c2d5c;
        default: break;
    }

    ctx->pc = 0x3c2c28u;

label_3c2c28:
    // 0x3c2c28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c2c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3c2c2c:
    // 0x3c2c2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c2c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3c2c30:
    // 0x3c2c30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c2c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c2c34:
    // 0x3c2c34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3c2c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3c2c38:
    // 0x3c2c38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3c2c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3c2c3c:
    // 0x3c2c3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c2c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c2c40:
    // 0x3c2c40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3c2c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3c2c44:
    // 0x3c2c44: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3c2c44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c2c48:
    // 0x3c2c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2c4c:
    // 0x3c2c4c: 0xc115cd0  jal         func_457340
label_3c2c50:
    if (ctx->pc == 0x3C2C50u) {
        ctx->pc = 0x3C2C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2C4Cu;
        // 0x3c2c50: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2C54u;
        goto label_3c2c54;
    }
    ctx->pc = 0x3C2C4Cu;
    SET_GPR_U32(ctx, 31, 0x3C2C54u);
    ctx->pc = 0x3C2C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2C4Cu;
    // 0x3c2c50: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C2C4Cu, 0x3C2C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2C54u;
label_3c2c54:
    // 0x3c2c54: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c2c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c2c58:
    // 0x3c2c58: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3c2c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_3c2c5c:
    // 0x3c2c5c: 0x24632e68  addiu       $v1, $v1, 0x2E68
    ctx->pc = 0x3c2c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11880));
label_3c2c60:
    // 0x3c2c60: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_3c2c64:
    if (ctx->pc == 0x3C2C64u) {
        ctx->pc = 0x3C2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2C60u;
        // 0x3c2c64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2C68u;
        goto label_3c2c68;
    }
    ctx->pc = 0x3C2C60u;
    {
        const bool branch_taken_0x3c2c60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2C60u;
        // 0x3c2c64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2c60) {
            ctx->pc = 0x3C2C70u;
            goto label_3c2c70;
        }
    }
    ctx->pc = 0x3C2C68u;
label_3c2c68:
    // 0x3c2c68: 0xc115d28  jal         func_4574A0
label_3c2c6c:
    if (ctx->pc == 0x3C2C6Cu) {
        ctx->pc = 0x3C2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2C68u;
        // 0x3c2c6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2C70u;
        goto label_3c2c70;
    }
    ctx->pc = 0x3C2C68u;
    SET_GPR_U32(ctx, 31, 0x3C2C70u);
    ctx->pc = 0x3C2C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2C68u;
    // 0x3c2c6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3C2C68u, 0x3C2C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2C70u;
label_3c2c70:
    // 0x3c2c70: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x3c2c70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_3c2c74:
    // 0x3c2c74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c2c74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c2c78:
    // 0x3c2c78: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x3c2c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
label_3c2c7c:
    // 0x3c2c7c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c2c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c2c80:
    // 0x3c2c80: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3c2c80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c2c84:
    // 0x3c2c84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3c2c84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c2c88:
    // 0x3c2c88: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3c2c88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c2c8c:
    // 0x3c2c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2c90:
    // 0x3c2c90: 0x3e00008  jr          $ra
label_3c2c94:
    if (ctx->pc == 0x3C2C94u) {
        ctx->pc = 0x3C2C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2C90u;
        // 0x3c2c94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2C98u;
        goto label_3c2c98;
    }
    ctx->pc = 0x3C2C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2C90u;
        // 0x3c2c94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2C98u;
label_3c2c98:
    // 0x3c2c98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2c9c:
    // 0x3c2c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2ca0:
    // 0x3c2ca0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x3c2ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3c2ca4:
    // 0x3c2ca4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3c2ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3c2ca8:
    // 0x3c2ca8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x3c2ca8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c2cac:
    // 0x3c2cac: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c2cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c2cb0:
    // 0x3c2cb0: 0x40f809  jalr        $v0
label_3c2cb4:
    if (ctx->pc == 0x3C2CB4u) {
        ctx->pc = 0x3C2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CB0u;
        // 0x3c2cb4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2CB8u;
        goto label_3c2cb8;
    }
    ctx->pc = 0x3C2CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2CB8u);
        ctx->pc = 0x3C2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CB0u;
        // 0x3c2cb4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2CB0u, 0x3C2CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2CB8u;
label_3c2cb8:
    // 0x3c2cb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2cbc:
    // 0x3c2cbc: 0x3e00008  jr          $ra
label_3c2cc0:
    if (ctx->pc == 0x3C2CC0u) {
        ctx->pc = 0x3C2CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CBCu;
        // 0x3c2cc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2CC4u;
        goto label_3c2cc4;
    }
    ctx->pc = 0x3C2CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CBCu;
        // 0x3c2cc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2CC4u;
label_3c2cc4:
    // 0x3c2cc4: 0x0  nop
    ctx->pc = 0x3c2cc4u;
    // NOP
label_3c2cc8:
    // 0x3c2cc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2ccc:
    // 0x3c2ccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2cd0:
    // 0x3c2cd0: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x3c2cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_3c2cd4:
    // 0x3c2cd4: 0x2484001c  addiu       $a0, $a0, 0x1C
    ctx->pc = 0x3c2cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_3c2cd8:
    // 0x3c2cd8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x3c2cd8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c2cdc:
    // 0x3c2cdc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c2cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c2ce0:
    // 0x3c2ce0: 0x40f809  jalr        $v0
label_3c2ce4:
    if (ctx->pc == 0x3C2CE4u) {
        ctx->pc = 0x3C2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CE0u;
        // 0x3c2ce4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2CE8u;
        goto label_3c2ce8;
    }
    ctx->pc = 0x3C2CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2CE8u);
        ctx->pc = 0x3C2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CE0u;
        // 0x3c2ce4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2CE0u, 0x3C2CE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2CE8u;
label_3c2ce8:
    // 0x3c2ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2cec:
    // 0x3c2cec: 0x3e00008  jr          $ra
label_3c2cf0:
    if (ctx->pc == 0x3C2CF0u) {
        ctx->pc = 0x3C2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CECu;
        // 0x3c2cf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2CF4u;
        goto label_3c2cf4;
    }
    ctx->pc = 0x3C2CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2CECu;
        // 0x3c2cf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2CF4u;
label_3c2cf4:
    // 0x3c2cf4: 0x0  nop
    ctx->pc = 0x3c2cf4u;
    // NOP
label_3c2cf8:
    // 0x3c2cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2cfc:
    // 0x3c2cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2d00:
    // 0x3c2d00: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x3c2d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3c2d04:
    // 0x3c2d04: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x3c2d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_3c2d08:
    // 0x3c2d08: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x3c2d08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c2d0c:
    // 0x3c2d0c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c2d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c2d10:
    // 0x3c2d10: 0x40f809  jalr        $v0
label_3c2d14:
    if (ctx->pc == 0x3C2D14u) {
        ctx->pc = 0x3C2D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D10u;
        // 0x3c2d14: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2D18u;
        goto label_3c2d18;
    }
    ctx->pc = 0x3C2D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2D18u);
        ctx->pc = 0x3C2D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D10u;
        // 0x3c2d14: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2D10u, 0x3C2D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2D18u;
label_3c2d18:
    // 0x3c2d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2d1c:
    // 0x3c2d1c: 0x3e00008  jr          $ra
label_3c2d20:
    if (ctx->pc == 0x3C2D20u) {
        ctx->pc = 0x3C2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D1Cu;
        // 0x3c2d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2D24u;
        goto label_3c2d24;
    }
    ctx->pc = 0x3C2D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D1Cu;
        // 0x3c2d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2D24u;
label_3c2d24:
    // 0x3c2d24: 0x0  nop
    ctx->pc = 0x3c2d24u;
    // NOP
label_3c2d28:
    // 0x3c2d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2d2c:
    // 0x3c2d2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2d30:
    // 0x3c2d30: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x3c2d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_3c2d34:
    // 0x3c2d34: 0x24840044  addiu       $a0, $a0, 0x44
    ctx->pc = 0x3c2d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
label_3c2d38:
    // 0x3c2d38: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x3c2d38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c2d3c:
    // 0x3c2d3c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c2d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c2d40:
    // 0x3c2d40: 0x40f809  jalr        $v0
label_3c2d44:
    if (ctx->pc == 0x3C2D44u) {
        ctx->pc = 0x3C2D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D40u;
        // 0x3c2d44: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2D48u;
        goto label_3c2d48;
    }
    ctx->pc = 0x3C2D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2D48u);
        ctx->pc = 0x3C2D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D40u;
        // 0x3c2d44: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2D40u, 0x3C2D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2D48u;
label_3c2d48:
    // 0x3c2d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2d4c:
    // 0x3c2d4c: 0x3e00008  jr          $ra
label_3c2d50:
    if (ctx->pc == 0x3C2D50u) {
        ctx->pc = 0x3C2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D4Cu;
        // 0x3c2d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2D54u;
        goto label_3c2d54;
    }
    ctx->pc = 0x3C2D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D4Cu;
        // 0x3c2d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2D54u;
label_3c2d54:
    // 0x3c2d54: 0x0  nop
    ctx->pc = 0x3c2d54u;
    // NOP
label_3c2d58:
    // 0x3c2d58: 0x3e00008  jr          $ra
label_3c2d5c:
    if (ctx->pc == 0x3C2D5Cu) {
        ctx->pc = 0x3C2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D58u;
        // 0x3c2d5c: 0x8c820058  lw          $v0, 0x58($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2D60u;
        goto label_fallthrough_0x3c2d58;
    }
    ctx->pc = 0x3C2D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D58u;
        // 0x3c2d5c: 0x8c820058  lw          $v0, 0x58($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c2d58:
    ctx->pc = 0x3C2D60u;
}
