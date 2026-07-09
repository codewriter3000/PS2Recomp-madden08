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

// Function: FUN_002e2c30
// Address: 0x2e2c30 - 0x2e2da4
void FUN_002e2c30_0x2e2c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e2c30_0x2e2c30");
#endif

    switch (ctx->pc) {
        case 0x2e2c30u: goto label_2e2c30;
        case 0x2e2c34u: goto label_2e2c34;
        case 0x2e2c38u: goto label_2e2c38;
        case 0x2e2c3cu: goto label_2e2c3c;
        case 0x2e2c40u: goto label_2e2c40;
        case 0x2e2c44u: goto label_2e2c44;
        case 0x2e2c48u: goto label_2e2c48;
        case 0x2e2c4cu: goto label_2e2c4c;
        case 0x2e2c50u: goto label_2e2c50;
        case 0x2e2c54u: goto label_2e2c54;
        case 0x2e2c58u: goto label_2e2c58;
        case 0x2e2c5cu: goto label_2e2c5c;
        case 0x2e2c60u: goto label_2e2c60;
        case 0x2e2c64u: goto label_2e2c64;
        case 0x2e2c68u: goto label_2e2c68;
        case 0x2e2c6cu: goto label_2e2c6c;
        case 0x2e2c70u: goto label_2e2c70;
        case 0x2e2c74u: goto label_2e2c74;
        case 0x2e2c78u: goto label_2e2c78;
        case 0x2e2c7cu: goto label_2e2c7c;
        case 0x2e2c80u: goto label_2e2c80;
        case 0x2e2c84u: goto label_2e2c84;
        case 0x2e2c88u: goto label_2e2c88;
        case 0x2e2c8cu: goto label_2e2c8c;
        case 0x2e2c90u: goto label_2e2c90;
        case 0x2e2c94u: goto label_2e2c94;
        case 0x2e2c98u: goto label_2e2c98;
        case 0x2e2c9cu: goto label_2e2c9c;
        case 0x2e2ca0u: goto label_2e2ca0;
        case 0x2e2ca4u: goto label_2e2ca4;
        case 0x2e2ca8u: goto label_2e2ca8;
        case 0x2e2cacu: goto label_2e2cac;
        case 0x2e2cb0u: goto label_2e2cb0;
        case 0x2e2cb4u: goto label_2e2cb4;
        case 0x2e2cb8u: goto label_2e2cb8;
        case 0x2e2cbcu: goto label_2e2cbc;
        case 0x2e2cc0u: goto label_2e2cc0;
        case 0x2e2cc4u: goto label_2e2cc4;
        case 0x2e2cc8u: goto label_2e2cc8;
        case 0x2e2cccu: goto label_2e2ccc;
        case 0x2e2cd0u: goto label_2e2cd0;
        case 0x2e2cd4u: goto label_2e2cd4;
        case 0x2e2cd8u: goto label_2e2cd8;
        case 0x2e2cdcu: goto label_2e2cdc;
        case 0x2e2ce0u: goto label_2e2ce0;
        case 0x2e2ce4u: goto label_2e2ce4;
        case 0x2e2ce8u: goto label_2e2ce8;
        case 0x2e2cecu: goto label_2e2cec;
        case 0x2e2cf0u: goto label_2e2cf0;
        case 0x2e2cf4u: goto label_2e2cf4;
        case 0x2e2cf8u: goto label_2e2cf8;
        case 0x2e2cfcu: goto label_2e2cfc;
        case 0x2e2d00u: goto label_2e2d00;
        case 0x2e2d04u: goto label_2e2d04;
        case 0x2e2d08u: goto label_2e2d08;
        case 0x2e2d0cu: goto label_2e2d0c;
        case 0x2e2d10u: goto label_2e2d10;
        case 0x2e2d14u: goto label_2e2d14;
        case 0x2e2d18u: goto label_2e2d18;
        case 0x2e2d1cu: goto label_2e2d1c;
        case 0x2e2d20u: goto label_2e2d20;
        case 0x2e2d24u: goto label_2e2d24;
        case 0x2e2d28u: goto label_2e2d28;
        case 0x2e2d2cu: goto label_2e2d2c;
        case 0x2e2d30u: goto label_2e2d30;
        case 0x2e2d34u: goto label_2e2d34;
        case 0x2e2d38u: goto label_2e2d38;
        case 0x2e2d3cu: goto label_2e2d3c;
        case 0x2e2d40u: goto label_2e2d40;
        case 0x2e2d44u: goto label_2e2d44;
        case 0x2e2d48u: goto label_2e2d48;
        case 0x2e2d4cu: goto label_2e2d4c;
        case 0x2e2d50u: goto label_2e2d50;
        case 0x2e2d54u: goto label_2e2d54;
        case 0x2e2d58u: goto label_2e2d58;
        case 0x2e2d5cu: goto label_2e2d5c;
        case 0x2e2d60u: goto label_2e2d60;
        case 0x2e2d64u: goto label_2e2d64;
        case 0x2e2d68u: goto label_2e2d68;
        case 0x2e2d6cu: goto label_2e2d6c;
        case 0x2e2d70u: goto label_2e2d70;
        case 0x2e2d74u: goto label_2e2d74;
        case 0x2e2d78u: goto label_2e2d78;
        case 0x2e2d7cu: goto label_2e2d7c;
        case 0x2e2d80u: goto label_2e2d80;
        case 0x2e2d84u: goto label_2e2d84;
        case 0x2e2d88u: goto label_2e2d88;
        case 0x2e2d8cu: goto label_2e2d8c;
        case 0x2e2d90u: goto label_2e2d90;
        case 0x2e2d94u: goto label_2e2d94;
        case 0x2e2d98u: goto label_2e2d98;
        case 0x2e2d9cu: goto label_2e2d9c;
        case 0x2e2da0u: goto label_2e2da0;
        default: break;
    }

    ctx->pc = 0x2e2c30u;

label_2e2c30:
    // 0x2e2c30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e2c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e2c34:
    // 0x2e2c34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e2c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e2c38:
    // 0x2e2c38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e2c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e2c3c:
    // 0x2e2c3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e2c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e2c40:
    // 0x2e2c40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e2c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e2c44:
    // 0x2e2c44: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e2c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e2c48:
    // 0x2e2c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e2c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e2c4c:
    // 0x2e2c4c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2c50:
    // 0x2e2c50: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2c54:
    // 0x2e2c54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2c54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2c58:
    // 0x2e2c58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2c5c:
    // 0x2e2c5c: 0xc0c5b7a  jal         func_316DE8
label_2e2c60:
    if (ctx->pc == 0x2E2C60u) {
        ctx->pc = 0x2E2C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C5Cu;
        // 0x2e2c60: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2C64u;
        goto label_2e2c64;
    }
    ctx->pc = 0x2E2C5Cu;
    SET_GPR_U32(ctx, 31, 0x2E2C64u);
    ctx->pc = 0x2E2C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2C5Cu;
    // 0x2e2c60: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E2C5Cu, 0x2E2C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2C64u;
label_2e2c64:
    // 0x2e2c64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e2c64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e2c68:
    // 0x2e2c68: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2c6c:
    // 0x2e2c6c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e2c70:
    if (ctx->pc == 0x2E2C70u) {
        ctx->pc = 0x2E2C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C6Cu;
        // 0x2e2c70: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2C74u;
        goto label_2e2c74;
    }
    ctx->pc = 0x2E2C6Cu;
    {
        const bool branch_taken_0x2e2c6c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E2C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C6Cu;
        // 0x2e2c70: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2c6c) {
            ctx->pc = 0x2E2CA0u;
            goto label_2e2ca0;
        }
    }
    ctx->pc = 0x2E2C74u;
label_2e2c74:
    // 0x2e2c74: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2c78:
    // 0x2e2c78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2c7c:
    // 0x2e2c7c: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e2c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e2c80:
    // 0x2e2c80: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2c84:
    // 0x2e2c84: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2c84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2c88:
    // 0x2e2c88: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e2c8c:
    // 0x2e2c8c: 0xa0f809  jalr        $a1
label_2e2c90:
    if (ctx->pc == 0x2E2C90u) {
        ctx->pc = 0x2E2C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C8Cu;
        // 0x2e2c90: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2C94u;
        goto label_2e2c94;
    }
    ctx->pc = 0x2E2C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2C94u);
        ctx->pc = 0x2E2C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C8Cu;
        // 0x2e2c90: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2C8Cu, 0x2E2C94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2C94u;
label_2e2c94:
    // 0x2e2c94: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2c98:
    // 0x2e2c98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2c9c:
    // 0x2e2c9c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e2ca0:
    // 0x2e2ca0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x2e2ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_2e2ca4:
    // 0x2e2ca4: 0xc0b614a  jal         func_2D8528
label_2e2ca8:
    if (ctx->pc == 0x2E2CA8u) {
        ctx->pc = 0x2E2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2CA4u;
        // 0x2e2ca8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2CACu;
        goto label_2e2cac;
    }
    ctx->pc = 0x2E2CA4u;
    SET_GPR_U32(ctx, 31, 0x2E2CACu);
    ctx->pc = 0x2E2CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2CA4u;
    // 0x2e2ca8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2E2CA4u, 0x2E2CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2CACu;
label_2e2cac:
    // 0x2e2cac: 0xc0bc364  jal         func_2F0D90
label_2e2cb0:
    if (ctx->pc == 0x2E2CB0u) {
        ctx->pc = 0x2E2CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2CACu;
        // 0x2e2cb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2CB4u;
        goto label_2e2cb4;
    }
    ctx->pc = 0x2E2CACu;
    SET_GPR_U32(ctx, 31, 0x2E2CB4u);
    ctx->pc = 0x2E2CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2CACu;
    // 0x2e2cb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x2E2CACu, 0x2E2CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2CB4u;
label_2e2cb4:
    // 0x2e2cb4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2e2cb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e2cb8:
    // 0x2e2cb8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2e2cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2e2cbc:
    // 0x2e2cbc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e2cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e2cc0:
    // 0x2e2cc0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e2cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e2cc4:
    // 0x2e2cc4: 0x60f809  jalr        $v1
label_2e2cc8:
    if (ctx->pc == 0x2E2CC8u) {
        ctx->pc = 0x2E2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2CC4u;
        // 0x2e2cc8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2CCCu;
        goto label_2e2ccc;
    }
    ctx->pc = 0x2E2CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E2CCCu);
        ctx->pc = 0x2E2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2CC4u;
        // 0x2e2cc8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2CC4u, 0x2E2CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2CCCu;
label_2e2ccc:
    // 0x2e2ccc: 0x1a400028  blez        $s2, . + 4 + (0x28 << 2)
label_2e2cd0:
    if (ctx->pc == 0x2E2CD0u) {
        ctx->pc = 0x2E2CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2CCCu;
        // 0x2e2cd0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2CD4u;
        goto label_2e2cd4;
    }
    ctx->pc = 0x2E2CCCu;
    {
        const bool branch_taken_0x2e2ccc = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2E2CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2CCCu;
        // 0x2e2cd0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2ccc) {
            ctx->pc = 0x2E2D70u;
            goto label_2e2d70;
        }
    }
    ctx->pc = 0x2E2CD4u;
label_2e2cd4:
    // 0x2e2cd4: 0x0  nop
    ctx->pc = 0x2e2cd4u;
    // NOP
label_2e2cd8:
    // 0x2e2cd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e2cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e2cdc:
    // 0x2e2cdc: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2ce0:
    // 0x2e2ce0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e2ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e2ce4:
    // 0x2e2ce4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e2ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e2ce8:
    // 0x2e2ce8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2cec:
    // 0x2e2cec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e2cecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e2cf0:
    // 0x2e2cf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2cf4:
    // 0x2e2cf4: 0xc0bc4c6  jal         func_2F1318
label_2e2cf8:
    if (ctx->pc == 0x2E2CF8u) {
        ctx->pc = 0x2E2CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2CF4u;
        // 0x2e2cf8: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2CFCu;
        goto label_2e2cfc;
    }
    ctx->pc = 0x2E2CF4u;
    SET_GPR_U32(ctx, 31, 0x2E2CFCu);
    ctx->pc = 0x2E2CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2CF4u;
    // 0x2e2cf8: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2E2CF4u, 0x2E2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2CFCu;
label_2e2cfc:
    // 0x2e2cfc: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2e2cfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2e2d00:
    // 0x2e2d00: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_2e2d04:
    if (ctx->pc == 0x2E2D04u) {
        ctx->pc = 0x2E2D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D00u;
        // 0x2e2d04: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2D08u;
        goto label_2e2d08;
    }
    ctx->pc = 0x2E2D00u;
    {
        const bool branch_taken_0x2e2d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D00u;
        // 0x2e2d04: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2d00) {
            ctx->pc = 0x2E2CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2cd8;
        }
    }
    ctx->pc = 0x2E2D08u;
label_2e2d08:
    // 0x2e2d08: 0x1a400019  blez        $s2, . + 4 + (0x19 << 2)
label_2e2d0c:
    if (ctx->pc == 0x2E2D0Cu) {
        ctx->pc = 0x2E2D10u;
        goto label_2e2d10;
    }
    ctx->pc = 0x2E2D08u;
    {
        const bool branch_taken_0x2e2d08 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x2e2d08) {
            ctx->pc = 0x2E2D70u;
            goto label_2e2d70;
        }
    }
    ctx->pc = 0x2E2D10u;
label_2e2d10:
    // 0x2e2d10: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x2e2d10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2e2d14:
    // 0x2e2d14: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_2e2d18:
    if (ctx->pc == 0x2E2D18u) {
        ctx->pc = 0x2E2D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D14u;
        // 0x2e2d18: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2D1Cu;
        goto label_2e2d1c;
    }
    ctx->pc = 0x2E2D14u;
    {
        const bool branch_taken_0x2e2d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d14) {
            ctx->pc = 0x2E2D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2D14u;
            // 0x2e2d18: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2D70u;
            goto label_2e2d70;
        }
    }
    ctx->pc = 0x2E2D1Cu;
label_2e2d1c:
    // 0x2e2d1c: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
label_2e2d20:
    if (ctx->pc == 0x2E2D20u) {
        ctx->pc = 0x2E2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D1Cu;
        // 0x2e2d20: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2D24u;
        goto label_2e2d24;
    }
    ctx->pc = 0x2E2D1Cu;
    {
        const bool branch_taken_0x2e2d1c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2E2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D1Cu;
        // 0x2e2d20: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2d1c) {
            ctx->pc = 0x2E2D60u;
            goto label_2e2d60;
        }
    }
    ctx->pc = 0x2E2D24u;
label_2e2d24:
    // 0x2e2d24: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2d28:
    // 0x2e2d28: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2d2c:
    // 0x2e2d2c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e2d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e2d30:
    // 0x2e2d30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2d30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2d34:
    // 0x2e2d34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e2d34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e2d38:
    // 0x2e2d38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2d3c:
    // 0x2e2d3c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e2d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e2d40:
    // 0x2e2d40: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2d44:
    // 0x2e2d44: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2d44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2d48:
    // 0x2e2d48: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2d48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e2d4c:
    // 0x2e2d4c: 0xa0f809  jalr        $a1
label_2e2d50:
    if (ctx->pc == 0x2E2D50u) {
        ctx->pc = 0x2E2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D4Cu;
        // 0x2e2d50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2D54u;
        goto label_2e2d54;
    }
    ctx->pc = 0x2E2D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2D54u);
        ctx->pc = 0x2E2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D4Cu;
        // 0x2e2d50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2D4Cu, 0x2E2D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2D54u;
label_2e2d54:
    // 0x2e2d54: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e2d54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e2d58:
    // 0x2e2d58: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2e2d5c:
    if (ctx->pc == 0x2E2D5Cu) {
        ctx->pc = 0x2E2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D58u;
        // 0x2e2d5c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2D60u;
        goto label_2e2d60;
    }
    ctx->pc = 0x2E2D58u;
    {
        const bool branch_taken_0x2e2d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d58) {
            ctx->pc = 0x2E2D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2D58u;
            // 0x2e2d5c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2d28;
        }
    }
    ctx->pc = 0x2E2D60u;
label_2e2d60:
    // 0x2e2d60: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2d64:
    // 0x2e2d64: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x2e2d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2e2d68:
    // 0x2e2d68: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2d68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e2d6c:
    // 0x2e2d6c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2d70:
    // 0x2e2d70: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e2d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2d74:
    // 0x2e2d74: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2e2d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2d78:
    // 0x2e2d78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e2d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e2d7c:
    // 0x2e2d7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e2d80:
    // 0x2e2d80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e2d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e2d84:
    // 0x2e2d84: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x2e2d84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
label_2e2d88:
    // 0x2e2d88: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2d88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e2d8c:
    // 0x2e2d8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e2d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e2d90:
    // 0x2e2d90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e2d90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e2d94:
    // 0x2e2d94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e2d94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e2d98:
    // 0x2e2d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e2d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e2d9c:
    // 0x2e2d9c: 0x3e00008  jr          $ra
label_2e2da0:
    if (ctx->pc == 0x2E2DA0u) {
        ctx->pc = 0x2E2DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D9Cu;
        // 0x2e2da0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2DA4u;
        goto label_fallthrough_0x2e2d9c;
    }
    ctx->pc = 0x2E2D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D9Cu;
        // 0x2e2da0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e2d9c:
    ctx->pc = 0x2E2DA4u;
}
