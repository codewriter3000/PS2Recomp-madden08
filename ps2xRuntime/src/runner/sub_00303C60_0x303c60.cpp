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

// Function: sub_00303C60
// Address: 0x303c60 - 0x303ed0
void sub_00303C60_0x303c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303C60_0x303c60");
#endif

    switch (ctx->pc) {
        case 0x303c60u: goto label_303c60;
        case 0x303c64u: goto label_303c64;
        case 0x303c68u: goto label_303c68;
        case 0x303c6cu: goto label_303c6c;
        case 0x303c70u: goto label_303c70;
        case 0x303c74u: goto label_303c74;
        case 0x303c78u: goto label_303c78;
        case 0x303c7cu: goto label_303c7c;
        case 0x303c80u: goto label_303c80;
        case 0x303c84u: goto label_303c84;
        case 0x303c88u: goto label_303c88;
        case 0x303c8cu: goto label_303c8c;
        case 0x303c90u: goto label_303c90;
        case 0x303c94u: goto label_303c94;
        case 0x303c98u: goto label_303c98;
        case 0x303c9cu: goto label_303c9c;
        case 0x303ca0u: goto label_303ca0;
        case 0x303ca4u: goto label_303ca4;
        case 0x303ca8u: goto label_303ca8;
        case 0x303cacu: goto label_303cac;
        case 0x303cb0u: goto label_303cb0;
        case 0x303cb4u: goto label_303cb4;
        case 0x303cb8u: goto label_303cb8;
        case 0x303cbcu: goto label_303cbc;
        case 0x303cc0u: goto label_303cc0;
        case 0x303cc4u: goto label_303cc4;
        case 0x303cc8u: goto label_303cc8;
        case 0x303cccu: goto label_303ccc;
        case 0x303cd0u: goto label_303cd0;
        case 0x303cd4u: goto label_303cd4;
        case 0x303cd8u: goto label_303cd8;
        case 0x303cdcu: goto label_303cdc;
        case 0x303ce0u: goto label_303ce0;
        case 0x303ce4u: goto label_303ce4;
        case 0x303ce8u: goto label_303ce8;
        case 0x303cecu: goto label_303cec;
        case 0x303cf0u: goto label_303cf0;
        case 0x303cf4u: goto label_303cf4;
        case 0x303cf8u: goto label_303cf8;
        case 0x303cfcu: goto label_303cfc;
        case 0x303d00u: goto label_303d00;
        case 0x303d04u: goto label_303d04;
        case 0x303d08u: goto label_303d08;
        case 0x303d0cu: goto label_303d0c;
        case 0x303d10u: goto label_303d10;
        case 0x303d14u: goto label_303d14;
        case 0x303d18u: goto label_303d18;
        case 0x303d1cu: goto label_303d1c;
        case 0x303d20u: goto label_303d20;
        case 0x303d24u: goto label_303d24;
        case 0x303d28u: goto label_303d28;
        case 0x303d2cu: goto label_303d2c;
        case 0x303d30u: goto label_303d30;
        case 0x303d34u: goto label_303d34;
        case 0x303d38u: goto label_303d38;
        case 0x303d3cu: goto label_303d3c;
        case 0x303d40u: goto label_303d40;
        case 0x303d44u: goto label_303d44;
        case 0x303d48u: goto label_303d48;
        case 0x303d4cu: goto label_303d4c;
        case 0x303d50u: goto label_303d50;
        case 0x303d54u: goto label_303d54;
        case 0x303d58u: goto label_303d58;
        case 0x303d5cu: goto label_303d5c;
        case 0x303d60u: goto label_303d60;
        case 0x303d64u: goto label_303d64;
        case 0x303d68u: goto label_303d68;
        case 0x303d6cu: goto label_303d6c;
        case 0x303d70u: goto label_303d70;
        case 0x303d74u: goto label_303d74;
        case 0x303d78u: goto label_303d78;
        case 0x303d7cu: goto label_303d7c;
        case 0x303d80u: goto label_303d80;
        case 0x303d84u: goto label_303d84;
        case 0x303d88u: goto label_303d88;
        case 0x303d8cu: goto label_303d8c;
        case 0x303d90u: goto label_303d90;
        case 0x303d94u: goto label_303d94;
        case 0x303d98u: goto label_303d98;
        case 0x303d9cu: goto label_303d9c;
        case 0x303da0u: goto label_303da0;
        case 0x303da4u: goto label_303da4;
        case 0x303da8u: goto label_303da8;
        case 0x303dacu: goto label_303dac;
        case 0x303db0u: goto label_303db0;
        case 0x303db4u: goto label_303db4;
        case 0x303db8u: goto label_303db8;
        case 0x303dbcu: goto label_303dbc;
        case 0x303dc0u: goto label_303dc0;
        case 0x303dc4u: goto label_303dc4;
        case 0x303dc8u: goto label_303dc8;
        case 0x303dccu: goto label_303dcc;
        case 0x303dd0u: goto label_303dd0;
        case 0x303dd4u: goto label_303dd4;
        case 0x303dd8u: goto label_303dd8;
        case 0x303ddcu: goto label_303ddc;
        case 0x303de0u: goto label_303de0;
        case 0x303de4u: goto label_303de4;
        case 0x303de8u: goto label_303de8;
        case 0x303decu: goto label_303dec;
        case 0x303df0u: goto label_303df0;
        case 0x303df4u: goto label_303df4;
        case 0x303df8u: goto label_303df8;
        case 0x303dfcu: goto label_303dfc;
        case 0x303e00u: goto label_303e00;
        case 0x303e04u: goto label_303e04;
        case 0x303e08u: goto label_303e08;
        case 0x303e0cu: goto label_303e0c;
        case 0x303e10u: goto label_303e10;
        case 0x303e14u: goto label_303e14;
        case 0x303e18u: goto label_303e18;
        case 0x303e1cu: goto label_303e1c;
        case 0x303e20u: goto label_303e20;
        case 0x303e24u: goto label_303e24;
        case 0x303e28u: goto label_303e28;
        case 0x303e2cu: goto label_303e2c;
        case 0x303e30u: goto label_303e30;
        case 0x303e34u: goto label_303e34;
        case 0x303e38u: goto label_303e38;
        case 0x303e3cu: goto label_303e3c;
        case 0x303e40u: goto label_303e40;
        case 0x303e44u: goto label_303e44;
        case 0x303e48u: goto label_303e48;
        case 0x303e4cu: goto label_303e4c;
        case 0x303e50u: goto label_303e50;
        case 0x303e54u: goto label_303e54;
        case 0x303e58u: goto label_303e58;
        case 0x303e5cu: goto label_303e5c;
        case 0x303e60u: goto label_303e60;
        case 0x303e64u: goto label_303e64;
        case 0x303e68u: goto label_303e68;
        case 0x303e6cu: goto label_303e6c;
        case 0x303e70u: goto label_303e70;
        case 0x303e74u: goto label_303e74;
        case 0x303e78u: goto label_303e78;
        case 0x303e7cu: goto label_303e7c;
        case 0x303e80u: goto label_303e80;
        case 0x303e84u: goto label_303e84;
        case 0x303e88u: goto label_303e88;
        case 0x303e8cu: goto label_303e8c;
        case 0x303e90u: goto label_303e90;
        case 0x303e94u: goto label_303e94;
        case 0x303e98u: goto label_303e98;
        case 0x303e9cu: goto label_303e9c;
        case 0x303ea0u: goto label_303ea0;
        case 0x303ea4u: goto label_303ea4;
        case 0x303ea8u: goto label_303ea8;
        case 0x303eacu: goto label_303eac;
        case 0x303eb0u: goto label_303eb0;
        case 0x303eb4u: goto label_303eb4;
        case 0x303eb8u: goto label_303eb8;
        case 0x303ebcu: goto label_303ebc;
        case 0x303ec0u: goto label_303ec0;
        case 0x303ec4u: goto label_303ec4;
        case 0x303ec8u: goto label_303ec8;
        case 0x303eccu: goto label_303ecc;
        default: break;
    }

    ctx->pc = 0x303c60u;

label_303c60:
    // 0x303c60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x303c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_303c64:
    // 0x303c64: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x303c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_303c68:
    // 0x303c68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x303c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_303c6c:
    // 0x303c6c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x303c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_303c70:
    // 0x303c70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x303c70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_303c74:
    // 0x303c74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x303c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_303c78:
    // 0x303c78: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x303c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_303c7c:
    // 0x303c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x303c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_303c80:
    // 0x303c80: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x303c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_303c84:
    // 0x303c84: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x303c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_303c88:
    // 0x303c88: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x303c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_303c8c:
    // 0x303c8c: 0x1464002a  bne         $v1, $a0, . + 4 + (0x2A << 2)
label_303c90:
    if (ctx->pc == 0x303C90u) {
        ctx->pc = 0x303C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303C8Cu;
        // 0x303c90: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303C94u;
        goto label_303c94;
    }
    ctx->pc = 0x303C8Cu;
    {
        const bool branch_taken_0x303c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x303C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303C8Cu;
        // 0x303c90: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303c8c) {
            ctx->pc = 0x303D38u;
            goto label_303d38;
        }
    }
    ctx->pc = 0x303C94u;
label_303c94:
    // 0x303c94: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x303c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_303c98:
    // 0x303c98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x303c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303c9c:
    // 0x303c9c: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x303c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_303ca0:
    // 0x303ca0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x303ca0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_303ca4:
    // 0x303ca4: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x303ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_303ca8:
    // 0x303ca8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x303ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_303cac:
    // 0x303cac: 0x1051001e  beq         $v0, $s1, . + 4 + (0x1E << 2)
label_303cb0:
    if (ctx->pc == 0x303CB0u) {
        ctx->pc = 0x303CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303CACu;
        // 0x303cb0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303CB4u;
        goto label_303cb4;
    }
    ctx->pc = 0x303CACu;
    {
        const bool branch_taken_0x303cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x303CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303CACu;
        // 0x303cb0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303cac) {
            ctx->pc = 0x303D28u;
            goto label_303d28;
        }
    }
    ctx->pc = 0x303CB4u;
label_303cb4:
    // 0x303cb4: 0x28820200  slti        $v0, $a0, 0x200
    ctx->pc = 0x303cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)512) ? 1 : 0);
label_303cb8:
    // 0x303cb8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_303cbc:
    if (ctx->pc == 0x303CBCu) {
        ctx->pc = 0x303CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303CB8u;
        // 0x303cbc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303CC0u;
        goto label_303cc0;
    }
    ctx->pc = 0x303CB8u;
    {
        const bool branch_taken_0x303cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303CB8u;
        // 0x303cbc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303cb8) {
            ctx->pc = 0x303CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_303ca8;
        }
    }
    ctx->pc = 0x303CC0u;
label_303cc0:
    // 0x303cc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x303cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303cc4:
    // 0x303cc4: 0x1440007b  bnez        $v0, . + 4 + (0x7B << 2)
label_303cc8:
    if (ctx->pc == 0x303CC8u) {
        ctx->pc = 0x303CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303CC4u;
        // 0x303cc8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303CCCu;
        goto label_303ccc;
    }
    ctx->pc = 0x303CC4u;
    {
        const bool branch_taken_0x303cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303CC4u;
        // 0x303cc8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303cc4) {
            ctx->pc = 0x303EB4u;
            goto label_303eb4;
        }
    }
    ctx->pc = 0x303CCCu;
label_303ccc:
    // 0x303ccc: 0x8e653128  lw          $a1, 0x3128($s3)
    ctx->pc = 0x303cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_303cd0:
    // 0x303cd0: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x303cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_303cd4:
    // 0x303cd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x303cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_303cd8:
    // 0x303cd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x303cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_303cdc:
    // 0x303cdc: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x303cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
label_303ce0:
    // 0x303ce0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x303ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_303ce4:
    // 0x303ce4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x303ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_303ce8:
    // 0x303ce8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x303ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_303cec:
    // 0x303cec: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
label_303cf0:
    if (ctx->pc == 0x303CF0u) {
        ctx->pc = 0x303CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303CECu;
        // 0x303cf0: 0x24a60014  addiu       $a2, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303CF4u;
        goto label_303cf4;
    }
    ctx->pc = 0x303CECu;
    {
        const bool branch_taken_0x303cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x303CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303CECu;
        // 0x303cf0: 0x24a60014  addiu       $a2, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303cec) {
            ctx->pc = 0x303E70u;
            goto label_303e70;
        }
    }
    ctx->pc = 0x303CF4u;
label_303cf4:
    // 0x303cf4: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x303cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_303cf8:
    // 0x303cf8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x303cf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_303cfc:
    // 0x303cfc: 0x0  nop
    ctx->pc = 0x303cfcu;
    // NOP
label_303d00:
    // 0x303d00: 0x284201ff  slti        $v0, $v0, 0x1FF
    ctx->pc = 0x303d00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)511) ? 1 : 0);
label_303d04:
    // 0x303d04: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x303d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_303d08:
    // 0x303d08: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x303d08u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_303d0c:
    // 0x303d0c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x303d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_303d10:
    // 0x303d10: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x303d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_303d14:
    // 0x303d14: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x303d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_303d18:
    // 0x303d18: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_303d1c:
    if (ctx->pc == 0x303D1Cu) {
        ctx->pc = 0x303D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D18u;
        // 0x303d1c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303D20u;
        goto label_303d20;
    }
    ctx->pc = 0x303D18u;
    {
        const bool branch_taken_0x303d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D18u;
        // 0x303d1c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303d18) {
            ctx->pc = 0x303D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_303d00;
        }
    }
    ctx->pc = 0x303D20u;
label_303d20:
    // 0x303d20: 0x10000054  b           . + 4 + (0x54 << 2)
label_303d24:
    if (ctx->pc == 0x303D24u) {
        ctx->pc = 0x303D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D20u;
        // 0x303d24: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303D28u;
        goto label_303d28;
    }
    ctx->pc = 0x303D20u;
    {
        const bool branch_taken_0x303d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D20u;
        // 0x303d24: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303d20) {
            ctx->pc = 0x303E74u;
            goto label_303e74;
        }
    }
    ctx->pc = 0x303D28u;
label_303d28:
    // 0x303d28: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_303d2c:
    if (ctx->pc == 0x303D2Cu) {
        ctx->pc = 0x303D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D28u;
        // 0x303d2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303D30u;
        goto label_303d30;
    }
    ctx->pc = 0x303D28u;
    {
        const bool branch_taken_0x303d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D28u;
        // 0x303d2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303d28) {
            ctx->pc = 0x303CC4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_303cc4;
        }
    }
    ctx->pc = 0x303D30u;
label_303d30:
    // 0x303d30: 0x10000010  b           . + 4 + (0x10 << 2)
label_303d34:
    if (ctx->pc == 0x303D34u) {
        ctx->pc = 0x303D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D30u;
        // 0x303d34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303D38u;
        goto label_303d38;
    }
    ctx->pc = 0x303D30u;
    {
        const bool branch_taken_0x303d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D30u;
        // 0x303d34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303d30) {
            ctx->pc = 0x303D74u;
            goto label_303d74;
        }
    }
    ctx->pc = 0x303D38u;
label_303d38:
    // 0x303d38: 0x1462005e  bne         $v1, $v0, . + 4 + (0x5E << 2)
label_303d3c:
    if (ctx->pc == 0x303D3Cu) {
        ctx->pc = 0x303D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D38u;
        // 0x303d3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303D40u;
        goto label_303d40;
    }
    ctx->pc = 0x303D38u;
    {
        const bool branch_taken_0x303d38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x303D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D38u;
        // 0x303d3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303d38) {
            ctx->pc = 0x303EB4u;
            goto label_303eb4;
        }
    }
    ctx->pc = 0x303D40u;
label_303d40:
    // 0x303d40: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x303d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_303d44:
    // 0x303d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x303d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303d48:
    // 0x303d48: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x303d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_303d4c:
    // 0x303d4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x303d4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_303d50:
    // 0x303d50: 0x24630928  addiu       $v1, $v1, 0x928
    ctx->pc = 0x303d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2344));
label_303d54:
    // 0x303d54: 0x0  nop
    ctx->pc = 0x303d54u;
    // NOP
label_303d58:
    // 0x303d58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x303d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_303d5c:
    // 0x303d5c: 0x1051fff4  beq         $v0, $s1, . + 4 + (-0xC << 2)
label_303d60:
    if (ctx->pc == 0x303D60u) {
        ctx->pc = 0x303D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D5Cu;
        // 0x303d60: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303D64u;
        goto label_303d64;
    }
    ctx->pc = 0x303D5Cu;
    {
        const bool branch_taken_0x303d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x303D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D5Cu;
        // 0x303d60: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303d5c) {
            ctx->pc = 0x303D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_303d30;
        }
    }
    ctx->pc = 0x303D64u;
label_303d64:
    // 0x303d64: 0x28820200  slti        $v0, $a0, 0x200
    ctx->pc = 0x303d64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)512) ? 1 : 0);
label_303d68:
    // 0x303d68: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_303d6c:
    if (ctx->pc == 0x303D6Cu) {
        ctx->pc = 0x303D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D68u;
        // 0x303d6c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303D70u;
        goto label_303d70;
    }
    ctx->pc = 0x303D68u;
    {
        const bool branch_taken_0x303d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D68u;
        // 0x303d6c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303d68) {
            ctx->pc = 0x303D58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_303d58;
        }
    }
    ctx->pc = 0x303D70u;
label_303d70:
    // 0x303d70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x303d70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303d74:
    // 0x303d74: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
label_303d78:
    if (ctx->pc == 0x303D78u) {
        ctx->pc = 0x303D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D74u;
        // 0x303d78: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303D7Cu;
        goto label_303d7c;
    }
    ctx->pc = 0x303D74u;
    {
        const bool branch_taken_0x303d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D74u;
        // 0x303d78: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303d74) {
            ctx->pc = 0x303EB4u;
            goto label_303eb4;
        }
    }
    ctx->pc = 0x303D7Cu;
label_303d7c:
    // 0x303d7c: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x303d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_303d80:
    // 0x303d80: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_303d84:
    if (ctx->pc == 0x303D84u) {
        ctx->pc = 0x303D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D80u;
        // 0x303d84: 0x8c520020  lw          $s2, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303D88u;
        goto label_303d88;
    }
    ctx->pc = 0x303D80u;
    {
        const bool branch_taken_0x303d80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x303D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D80u;
        // 0x303d84: 0x8c520020  lw          $s2, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303d80) {
            ctx->pc = 0x303DB4u;
            goto label_303db4;
        }
    }
    ctx->pc = 0x303D88u;
label_303d88:
    // 0x303d88: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x303d88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_303d8c:
    // 0x303d8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x303d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_303d90:
    // 0x303d90: 0x8e061628  lw          $a2, 0x1628($s0)
    ctx->pc = 0x303d90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5672)));
label_303d94:
    // 0x303d94: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x303d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_303d98:
    // 0x303d98: 0xc0bf528  jal         func_2FD4A0
label_303d9c:
    if (ctx->pc == 0x303D9Cu) {
        ctx->pc = 0x303D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D98u;
        // 0x303d9c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303DA0u;
        goto label_303da0;
    }
    ctx->pc = 0x303D98u;
    SET_GPR_U32(ctx, 31, 0x303DA0u);
    ctx->pc = 0x303D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303D98u;
    // 0x303d9c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD4A0u, 0x303D98u, 0x303DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303DA0u;
label_303da0:
    // 0x303da0: 0x8e061628  lw          $a2, 0x1628($s0)
    ctx->pc = 0x303da0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5672)));
label_303da4:
    // 0x303da4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x303da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_303da8:
    // 0x303da8: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x303da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
label_303dac:
    // 0x303dac: 0xc0bf528  jal         func_2FD4A0
label_303db0:
    if (ctx->pc == 0x303DB0u) {
        ctx->pc = 0x303DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DACu;
        // 0x303db0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303DB4u;
        goto label_303db4;
    }
    ctx->pc = 0x303DACu;
    SET_GPR_U32(ctx, 31, 0x303DB4u);
    ctx->pc = 0x303DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303DACu;
    // 0x303db0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD4A0u, 0x303DACu, 0x303DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303DB4u;
label_303db4:
    // 0x303db4: 0x1240003f  beqz        $s2, . + 4 + (0x3F << 2)
label_303db8:
    if (ctx->pc == 0x303DB8u) {
        ctx->pc = 0x303DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DB4u;
        // 0x303db8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303DBCu;
        goto label_303dbc;
    }
    ctx->pc = 0x303DB4u;
    {
        const bool branch_taken_0x303db4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x303DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DB4u;
        // 0x303db8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303db4) {
            ctx->pc = 0x303EB4u;
            goto label_303eb4;
        }
    }
    ctx->pc = 0x303DBCu;
label_303dbc:
    // 0x303dbc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x303dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_303dc0:
    // 0x303dc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x303dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303dc4:
    // 0x303dc4: 0x1840003b  blez        $v0, . + 4 + (0x3B << 2)
label_303dc8:
    if (ctx->pc == 0x303DC8u) {
        ctx->pc = 0x303DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DC4u;
        // 0x303dc8: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303DCCu;
        goto label_303dcc;
    }
    ctx->pc = 0x303DC4u;
    {
        const bool branch_taken_0x303dc4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x303DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DC4u;
        // 0x303dc8: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303dc4) {
            ctx->pc = 0x303EB4u;
            goto label_303eb4;
        }
    }
    ctx->pc = 0x303DCCu;
label_303dcc:
    // 0x303dcc: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x303dccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
label_303dd0:
    // 0x303dd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x303dd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303dd4:
    // 0x303dd4: 0x34c600c0  ori         $a2, $a2, 0xC0
    ctx->pc = 0x303dd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)192);
label_303dd8:
    // 0x303dd8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x303dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_303ddc:
    // 0x303ddc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x303ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_303de0:
    // 0x303de0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x303de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_303de4:
    // 0x303de4: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x303de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_303de8:
    // 0x303de8: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
label_303dec:
    if (ctx->pc == 0x303DECu) {
        ctx->pc = 0x303DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DE8u;
        // 0x303dec: 0x8e623128  lw          $v0, 0x3128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303DF0u;
        goto label_303df0;
    }
    ctx->pc = 0x303DE8u;
    {
        const bool branch_taken_0x303de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x303DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DE8u;
        // 0x303dec: 0x8e623128  lw          $v0, 0x3128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303de8) {
            ctx->pc = 0x303EA0u;
            goto label_303ea0;
        }
    }
    ctx->pc = 0x303DF0u;
label_303df0:
    // 0x303df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x303df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303df4:
    // 0x303df4: 0x24430928  addiu       $v1, $v0, 0x928
    ctx->pc = 0x303df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2344));
label_303df8:
    // 0x303df8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x303df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_303dfc:
    // 0x303dfc: 0x10510026  beq         $v0, $s1, . + 4 + (0x26 << 2)
label_303e00:
    if (ctx->pc == 0x303E00u) {
        ctx->pc = 0x303E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DFCu;
        // 0x303e00: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303E04u;
        goto label_303e04;
    }
    ctx->pc = 0x303DFCu;
    {
        const bool branch_taken_0x303dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x303E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DFCu;
        // 0x303e00: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303dfc) {
            ctx->pc = 0x303E98u;
            goto label_303e98;
        }
    }
    ctx->pc = 0x303E04u;
label_303e04:
    // 0x303e04: 0x28820200  slti        $v0, $a0, 0x200
    ctx->pc = 0x303e04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)512) ? 1 : 0);
label_303e08:
    // 0x303e08: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_303e0c:
    if (ctx->pc == 0x303E0Cu) {
        ctx->pc = 0x303E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E08u;
        // 0x303e0c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303E10u;
        goto label_303e10;
    }
    ctx->pc = 0x303E08u;
    {
        const bool branch_taken_0x303e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E08u;
        // 0x303e0c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303e08) {
            ctx->pc = 0x303DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_303df8;
        }
    }
    ctx->pc = 0x303E10u;
label_303e10:
    // 0x303e10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x303e10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303e14:
    // 0x303e14: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_303e18:
    if (ctx->pc == 0x303E18u) {
        ctx->pc = 0x303E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E14u;
        // 0x303e18: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303E1Cu;
        goto label_303e1c;
    }
    ctx->pc = 0x303E14u;
    {
        const bool branch_taken_0x303e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E14u;
        // 0x303e18: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303e14) {
            ctx->pc = 0x303EA4u;
            goto label_303ea4;
        }
    }
    ctx->pc = 0x303E1Cu;
label_303e1c:
    // 0x303e1c: 0x8e653128  lw          $a1, 0x3128($s3)
    ctx->pc = 0x303e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_303e20:
    // 0x303e20: 0x8ca20924  lw          $v0, 0x924($a1)
    ctx->pc = 0x303e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2340)));
label_303e24:
    // 0x303e24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x303e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_303e28:
    // 0x303e28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x303e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_303e2c:
    // 0x303e2c: 0xaca20924  sw          $v0, 0x924($a1)
    ctx->pc = 0x303e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 2340), GPR_U32(ctx, 2));
label_303e30:
    // 0x303e30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x303e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_303e34:
    // 0x303e34: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x303e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_303e38:
    // 0x303e38: 0x8c620928  lw          $v0, 0x928($v1)
    ctx->pc = 0x303e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2344)));
label_303e3c:
    // 0x303e3c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_303e40:
    if (ctx->pc == 0x303E40u) {
        ctx->pc = 0x303E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E3Cu;
        // 0x303e40: 0x24a60924  addiu       $a2, $a1, 0x924 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303E44u;
        goto label_303e44;
    }
    ctx->pc = 0x303E3Cu;
    {
        const bool branch_taken_0x303e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x303E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E3Cu;
        // 0x303e40: 0x24a60924  addiu       $a2, $a1, 0x924 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303e3c) {
            ctx->pc = 0x303E70u;
            goto label_303e70;
        }
    }
    ctx->pc = 0x303E44u;
label_303e44:
    // 0x303e44: 0x24a50928  addiu       $a1, $a1, 0x928
    ctx->pc = 0x303e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2344));
label_303e48:
    // 0x303e48: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x303e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_303e4c:
    // 0x303e4c: 0x0  nop
    ctx->pc = 0x303e4cu;
    // NOP
label_303e50:
    // 0x303e50: 0x284201ff  slti        $v0, $v0, 0x1FF
    ctx->pc = 0x303e50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)511) ? 1 : 0);
label_303e54:
    // 0x303e54: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x303e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_303e58:
    // 0x303e58: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x303e58u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_303e5c:
    // 0x303e5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x303e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_303e60:
    // 0x303e60: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x303e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_303e64:
    // 0x303e64: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x303e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_303e68:
    // 0x303e68: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_303e6c:
    if (ctx->pc == 0x303E6Cu) {
        ctx->pc = 0x303E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E68u;
        // 0x303e6c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303E70u;
        goto label_303e70;
    }
    ctx->pc = 0x303E68u;
    {
        const bool branch_taken_0x303e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E68u;
        // 0x303e6c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303e68) {
            ctx->pc = 0x303E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_303e50;
        }
    }
    ctx->pc = 0x303E70u;
label_303e70:
    // 0x303e70: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x303e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_303e74:
    // 0x303e74: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x303e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_303e78:
    // 0x303e78: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x303e78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
label_303e7c:
    // 0x303e7c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x303e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_303e80:
    // 0x303e80: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x303e80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_303e84:
    // 0x303e84: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x303e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_303e88:
    // 0x303e88: 0x40f809  jalr        $v0
label_303e8c:
    if (ctx->pc == 0x303E8Cu) {
        ctx->pc = 0x303E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E88u;
        // 0x303e8c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303E90u;
        goto label_303e90;
    }
    ctx->pc = 0x303E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x303E90u);
        ctx->pc = 0x303E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E88u;
        // 0x303e8c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303E88u, 0x303E90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x303E90u;
label_303e90:
    // 0x303e90: 0x10000008  b           . + 4 + (0x8 << 2)
label_303e94:
    if (ctx->pc == 0x303E94u) {
        ctx->pc = 0x303E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E90u;
        // 0x303e94: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303E98u;
        goto label_303e98;
    }
    ctx->pc = 0x303E90u;
    {
        const bool branch_taken_0x303e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E90u;
        // 0x303e94: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303e90) {
            ctx->pc = 0x303EB4u;
            goto label_303eb4;
        }
    }
    ctx->pc = 0x303E98u;
label_303e98:
    // 0x303e98: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_303e9c:
    if (ctx->pc == 0x303E9Cu) {
        ctx->pc = 0x303E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E98u;
        // 0x303e9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303EA0u;
        goto label_303ea0;
    }
    ctx->pc = 0x303E98u;
    {
        const bool branch_taken_0x303e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E98u;
        // 0x303e9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303e98) {
            ctx->pc = 0x303E14u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_303e14;
        }
    }
    ctx->pc = 0x303EA0u;
label_303ea0:
    // 0x303ea0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x303ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_303ea4:
    // 0x303ea4: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x303ea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_303ea8:
    // 0x303ea8: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
label_303eac:
    if (ctx->pc == 0x303EACu) {
        ctx->pc = 0x303EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303EA8u;
        // 0x303eac: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303EB0u;
        goto label_303eb0;
    }
    ctx->pc = 0x303EA8u;
    {
        const bool branch_taken_0x303ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303EA8u;
        // 0x303eac: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303ea8) {
            ctx->pc = 0x303DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_303dd8;
        }
    }
    ctx->pc = 0x303EB0u;
label_303eb0:
    // 0x303eb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x303eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_303eb4:
    // 0x303eb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x303eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_303eb8:
    // 0x303eb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x303eb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_303ebc:
    // 0x303ebc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x303ebcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_303ec0:
    // 0x303ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x303ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_303ec4:
    // 0x303ec4: 0x3e00008  jr          $ra
label_303ec8:
    if (ctx->pc == 0x303EC8u) {
        ctx->pc = 0x303EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303EC4u;
        // 0x303ec8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303ECCu;
        goto label_303ecc;
    }
    ctx->pc = 0x303EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x303EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303EC4u;
        // 0x303ec8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x303ECCu;
label_303ecc:
    // 0x303ecc: 0x0  nop
    ctx->pc = 0x303eccu;
    // NOP
}
