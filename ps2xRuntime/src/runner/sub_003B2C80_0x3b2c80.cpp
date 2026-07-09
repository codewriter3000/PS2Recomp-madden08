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

// Function: sub_003B2C80
// Address: 0x3b2c80 - 0x3b2db0
void sub_003B2C80_0x3b2c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B2C80_0x3b2c80");
#endif

    switch (ctx->pc) {
        case 0x3b2c80u: goto label_3b2c80;
        case 0x3b2c84u: goto label_3b2c84;
        case 0x3b2c88u: goto label_3b2c88;
        case 0x3b2c8cu: goto label_3b2c8c;
        case 0x3b2c90u: goto label_3b2c90;
        case 0x3b2c94u: goto label_3b2c94;
        case 0x3b2c98u: goto label_3b2c98;
        case 0x3b2c9cu: goto label_3b2c9c;
        case 0x3b2ca0u: goto label_3b2ca0;
        case 0x3b2ca4u: goto label_3b2ca4;
        case 0x3b2ca8u: goto label_3b2ca8;
        case 0x3b2cacu: goto label_3b2cac;
        case 0x3b2cb0u: goto label_3b2cb0;
        case 0x3b2cb4u: goto label_3b2cb4;
        case 0x3b2cb8u: goto label_3b2cb8;
        case 0x3b2cbcu: goto label_3b2cbc;
        case 0x3b2cc0u: goto label_3b2cc0;
        case 0x3b2cc4u: goto label_3b2cc4;
        case 0x3b2cc8u: goto label_3b2cc8;
        case 0x3b2cccu: goto label_3b2ccc;
        case 0x3b2cd0u: goto label_3b2cd0;
        case 0x3b2cd4u: goto label_3b2cd4;
        case 0x3b2cd8u: goto label_3b2cd8;
        case 0x3b2cdcu: goto label_3b2cdc;
        case 0x3b2ce0u: goto label_3b2ce0;
        case 0x3b2ce4u: goto label_3b2ce4;
        case 0x3b2ce8u: goto label_3b2ce8;
        case 0x3b2cecu: goto label_3b2cec;
        case 0x3b2cf0u: goto label_3b2cf0;
        case 0x3b2cf4u: goto label_3b2cf4;
        case 0x3b2cf8u: goto label_3b2cf8;
        case 0x3b2cfcu: goto label_3b2cfc;
        case 0x3b2d00u: goto label_3b2d00;
        case 0x3b2d04u: goto label_3b2d04;
        case 0x3b2d08u: goto label_3b2d08;
        case 0x3b2d0cu: goto label_3b2d0c;
        case 0x3b2d10u: goto label_3b2d10;
        case 0x3b2d14u: goto label_3b2d14;
        case 0x3b2d18u: goto label_3b2d18;
        case 0x3b2d1cu: goto label_3b2d1c;
        case 0x3b2d20u: goto label_3b2d20;
        case 0x3b2d24u: goto label_3b2d24;
        case 0x3b2d28u: goto label_3b2d28;
        case 0x3b2d2cu: goto label_3b2d2c;
        case 0x3b2d30u: goto label_3b2d30;
        case 0x3b2d34u: goto label_3b2d34;
        case 0x3b2d38u: goto label_3b2d38;
        case 0x3b2d3cu: goto label_3b2d3c;
        case 0x3b2d40u: goto label_3b2d40;
        case 0x3b2d44u: goto label_3b2d44;
        case 0x3b2d48u: goto label_3b2d48;
        case 0x3b2d4cu: goto label_3b2d4c;
        case 0x3b2d50u: goto label_3b2d50;
        case 0x3b2d54u: goto label_3b2d54;
        case 0x3b2d58u: goto label_3b2d58;
        case 0x3b2d5cu: goto label_3b2d5c;
        case 0x3b2d60u: goto label_3b2d60;
        case 0x3b2d64u: goto label_3b2d64;
        case 0x3b2d68u: goto label_3b2d68;
        case 0x3b2d6cu: goto label_3b2d6c;
        case 0x3b2d70u: goto label_3b2d70;
        case 0x3b2d74u: goto label_3b2d74;
        case 0x3b2d78u: goto label_3b2d78;
        case 0x3b2d7cu: goto label_3b2d7c;
        case 0x3b2d80u: goto label_3b2d80;
        case 0x3b2d84u: goto label_3b2d84;
        case 0x3b2d88u: goto label_3b2d88;
        case 0x3b2d8cu: goto label_3b2d8c;
        case 0x3b2d90u: goto label_3b2d90;
        case 0x3b2d94u: goto label_3b2d94;
        case 0x3b2d98u: goto label_3b2d98;
        case 0x3b2d9cu: goto label_3b2d9c;
        case 0x3b2da0u: goto label_3b2da0;
        case 0x3b2da4u: goto label_3b2da4;
        case 0x3b2da8u: goto label_3b2da8;
        case 0x3b2dacu: goto label_3b2dac;
        default: break;
    }

    ctx->pc = 0x3b2c80u;

label_3b2c80:
    // 0x3b2c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b2c84:
    // 0x3b2c84: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3b2c84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3b2c88:
    // 0x3b2c88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b2c8c:
    // 0x3b2c8c: 0x24c67f90  addiu       $a2, $a2, 0x7F90
    ctx->pc = 0x3b2c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32656));
label_3b2c90:
    // 0x3b2c90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b2c94:
    // 0x3b2c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b2c98:
    // 0x3b2c98: 0xc0e3caa  jal         func_38F2A8
label_3b2c9c:
    if (ctx->pc == 0x3B2C9Cu) {
        ctx->pc = 0x3B2C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2C98u;
        // 0x3b2c9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2CA0u;
        goto label_3b2ca0;
    }
    ctx->pc = 0x3B2C98u;
    SET_GPR_U32(ctx, 31, 0x3B2CA0u);
    ctx->pc = 0x3B2C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2C98u;
    // 0x3b2c9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3B2C98u, 0x3B2CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2CA0u;
label_3b2ca0:
    // 0x3b2ca0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b2ca4:
    // 0x3b2ca4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2ca8:
    // 0x3b2ca8: 0x24631c38  addiu       $v1, $v1, 0x1C38
    ctx->pc = 0x3b2ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7224));
label_3b2cac:
    // 0x3b2cac: 0x24421c58  addiu       $v0, $v0, 0x1C58
    ctx->pc = 0x3b2cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7256));
label_3b2cb0:
    // 0x3b2cb0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3b2cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3b2cb4:
    // 0x3b2cb4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3b2cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3b2cb8:
    // 0x3b2cb8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3b2cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3b2cbc:
    // 0x3b2cbc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3b2cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3b2cc0:
    // 0x3b2cc0: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b2cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b2cc4:
    // 0x3b2cc4: 0xc0ec162  jal         func_3B0588
label_3b2cc8:
    if (ctx->pc == 0x3B2CC8u) {
        ctx->pc = 0x3B2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2CC4u;
        // 0x3b2cc8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2CCCu;
        goto label_3b2ccc;
    }
    ctx->pc = 0x3B2CC4u;
    SET_GPR_U32(ctx, 31, 0x3B2CCCu);
    ctx->pc = 0x3B2CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2CC4u;
    // 0x3b2cc8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B2CC4u, 0x3B2CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2CCCu;
label_3b2ccc:
    // 0x3b2ccc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b2cccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b2cd0:
    // 0x3b2cd0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3b2cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3b2cd4:
    // 0x3b2cd4: 0xc115d5a  jal         func_457568
label_3b2cd8:
    if (ctx->pc == 0x3B2CD8u) {
        ctx->pc = 0x3B2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2CD4u;
        // 0x3b2cd8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2CDCu;
        goto label_3b2cdc;
    }
    ctx->pc = 0x3B2CD4u;
    SET_GPR_U32(ctx, 31, 0x3B2CDCu);
    ctx->pc = 0x3B2CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2CD4u;
    // 0x3b2cd8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2CD4u, 0x3B2CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2CDCu;
label_3b2cdc:
    // 0x3b2cdc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3b2cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3b2ce0:
    // 0x3b2ce0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3b2ce0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b2ce4:
    // 0x3b2ce4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2ce8:
    // 0x3b2ce8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b2cec:
    // 0x3b2cec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2cf0:
    // 0x3b2cf0: 0x3e00008  jr          $ra
label_3b2cf4:
    if (ctx->pc == 0x3B2CF4u) {
        ctx->pc = 0x3B2CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2CF0u;
        // 0x3b2cf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2CF8u;
        goto label_3b2cf8;
    }
    ctx->pc = 0x3B2CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2CF0u;
        // 0x3b2cf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2CF8u;
label_3b2cf8:
    // 0x3b2cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b2cfc:
    // 0x3b2cfc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2d00:
    // 0x3b2d00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b2d04:
    // 0x3b2d04: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b2d08:
    // 0x3b2d08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b2d0c:
    // 0x3b2d0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b2d10:
    // 0x3b2d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b2d14:
    // 0x3b2d14: 0x24421c38  addiu       $v0, $v0, 0x1C38
    ctx->pc = 0x3b2d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7224));
label_3b2d18:
    // 0x3b2d18: 0x24631c58  addiu       $v1, $v1, 0x1C58
    ctx->pc = 0x3b2d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7256));
label_3b2d1c:
    // 0x3b2d1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b2d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b2d20:
    // 0x3b2d20: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3b2d20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3b2d24:
    // 0x3b2d24: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3b2d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3b2d28:
    // 0x3b2d28: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3b2d2c:
    if (ctx->pc == 0x3B2D2Cu) {
        ctx->pc = 0x3B2D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2D28u;
        // 0x3b2d2c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2D30u;
        goto label_3b2d30;
    }
    ctx->pc = 0x3B2D28u;
    {
        const bool branch_taken_0x3b2d28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2D28u;
        // 0x3b2d2c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2d28) {
            ctx->pc = 0x3B2D44u;
            goto label_3b2d44;
        }
    }
    ctx->pc = 0x3B2D30u;
label_3b2d30:
    // 0x3b2d30: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b2d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b2d34:
    // 0x3b2d34: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b2d34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b2d38:
    // 0x3b2d38: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b2d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b2d3c:
    // 0x3b2d3c: 0x60f809  jalr        $v1
label_3b2d40:
    if (ctx->pc == 0x3B2D40u) {
        ctx->pc = 0x3B2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2D3Cu;
        // 0x3b2d40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2D44u;
        goto label_3b2d44;
    }
    ctx->pc = 0x3B2D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B2D44u);
        ctx->pc = 0x3B2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2D3Cu;
        // 0x3b2d40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2D3Cu, 0x3B2D44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B2D44u;
label_3b2d44:
    // 0x3b2d44: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3b2d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3b2d48:
    // 0x3b2d48: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b2d4c:
    if (ctx->pc == 0x3B2D4Cu) {
        ctx->pc = 0x3B2D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2D48u;
        // 0x3b2d4c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2D50u;
        goto label_3b2d50;
    }
    ctx->pc = 0x3B2D48u;
    {
        const bool branch_taken_0x3b2d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b2d48) {
            ctx->pc = 0x3B2D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2D48u;
            // 0x3b2d4c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2D5Cu;
            goto label_3b2d5c;
        }
    }
    ctx->pc = 0x3B2D50u;
label_3b2d50:
    // 0x3b2d50: 0xc115d3c  jal         func_4574F0
label_3b2d54:
    if (ctx->pc == 0x3B2D54u) {
        ctx->pc = 0x3B2D58u;
        goto label_3b2d58;
    }
    ctx->pc = 0x3B2D50u;
    SET_GPR_U32(ctx, 31, 0x3B2D58u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B2D50u, 0x3B2D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2D58u;
label_3b2d58:
    // 0x3b2d58: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3b2d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3b2d5c:
    // 0x3b2d5c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3b2d60:
    if (ctx->pc == 0x3B2D60u) {
        ctx->pc = 0x3B2D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2D5Cu;
        // 0x3b2d60: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2D64u;
        goto label_3b2d64;
    }
    ctx->pc = 0x3B2D5Cu;
    {
        const bool branch_taken_0x3b2d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2D5Cu;
        // 0x3b2d60: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2d5c) {
            ctx->pc = 0x3B2D70u;
            goto label_3b2d70;
        }
    }
    ctx->pc = 0x3B2D64u;
label_3b2d64:
    // 0x3b2d64: 0xc115d3c  jal         func_4574F0
label_3b2d68:
    if (ctx->pc == 0x3B2D68u) {
        ctx->pc = 0x3B2D6Cu;
        goto label_3b2d6c;
    }
    ctx->pc = 0x3B2D64u;
    SET_GPR_U32(ctx, 31, 0x3B2D6Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B2D64u, 0x3B2D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2D6Cu;
label_3b2d6c:
    // 0x3b2d6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2d70:
    // 0x3b2d70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b2d74:
    // 0x3b2d74: 0x24421bf0  addiu       $v0, $v0, 0x1BF0
    ctx->pc = 0x3b2d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7152));
label_3b2d78:
    // 0x3b2d78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b2d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b2d7c:
    // 0x3b2d7c: 0xc0e3ccc  jal         func_38F330
label_3b2d80:
    if (ctx->pc == 0x3B2D80u) {
        ctx->pc = 0x3B2D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2D7Cu;
        // 0x3b2d80: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2D84u;
        goto label_3b2d84;
    }
    ctx->pc = 0x3B2D7Cu;
    SET_GPR_U32(ctx, 31, 0x3B2D84u);
    ctx->pc = 0x3B2D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2D7Cu;
    // 0x3b2d80: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3B2D7Cu, 0x3B2D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2D84u;
label_3b2d84:
    // 0x3b2d84: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3b2d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3b2d88:
    // 0x3b2d88: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3b2d8c:
    if (ctx->pc == 0x3B2D8Cu) {
        ctx->pc = 0x3B2D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2D88u;
        // 0x3b2d8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2D90u;
        goto label_3b2d90;
    }
    ctx->pc = 0x3B2D88u;
    {
        const bool branch_taken_0x3b2d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b2d88) {
            ctx->pc = 0x3B2D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2D88u;
            // 0x3b2d8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2D9Cu;
            goto label_3b2d9c;
        }
    }
    ctx->pc = 0x3B2D90u;
label_3b2d90:
    // 0x3b2d90: 0xc115cfa  jal         func_4573E8
label_3b2d94:
    if (ctx->pc == 0x3B2D94u) {
        ctx->pc = 0x3B2D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2D90u;
        // 0x3b2d94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2D98u;
        goto label_3b2d98;
    }
    ctx->pc = 0x3B2D90u;
    SET_GPR_U32(ctx, 31, 0x3B2D98u);
    ctx->pc = 0x3B2D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2D90u;
    // 0x3b2d94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B2D90u, 0x3B2D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2D98u;
label_3b2d98:
    // 0x3b2d98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2d9c:
    // 0x3b2d9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b2da0:
    // 0x3b2da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2da4:
    // 0x3b2da4: 0x3e00008  jr          $ra
label_3b2da8:
    if (ctx->pc == 0x3B2DA8u) {
        ctx->pc = 0x3B2DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2DA4u;
        // 0x3b2da8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2DACu;
        goto label_3b2dac;
    }
    ctx->pc = 0x3B2DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2DA4u;
        // 0x3b2da8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2DACu;
label_3b2dac:
    // 0x3b2dac: 0x0  nop
    ctx->pc = 0x3b2dacu;
    // NOP
}
