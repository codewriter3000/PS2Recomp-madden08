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

// Function: sub_007C6C70
// Address: 0x7c6c70 - 0x7c6db8
void sub_007C6C70_0x7c6c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C6C70_0x7c6c70");
#endif

    switch (ctx->pc) {
        case 0x7c6c70u: goto label_7c6c70;
        case 0x7c6c74u: goto label_7c6c74;
        case 0x7c6c78u: goto label_7c6c78;
        case 0x7c6c7cu: goto label_7c6c7c;
        case 0x7c6c80u: goto label_7c6c80;
        case 0x7c6c84u: goto label_7c6c84;
        case 0x7c6c88u: goto label_7c6c88;
        case 0x7c6c8cu: goto label_7c6c8c;
        case 0x7c6c90u: goto label_7c6c90;
        case 0x7c6c94u: goto label_7c6c94;
        case 0x7c6c98u: goto label_7c6c98;
        case 0x7c6c9cu: goto label_7c6c9c;
        case 0x7c6ca0u: goto label_7c6ca0;
        case 0x7c6ca4u: goto label_7c6ca4;
        case 0x7c6ca8u: goto label_7c6ca8;
        case 0x7c6cacu: goto label_7c6cac;
        case 0x7c6cb0u: goto label_7c6cb0;
        case 0x7c6cb4u: goto label_7c6cb4;
        case 0x7c6cb8u: goto label_7c6cb8;
        case 0x7c6cbcu: goto label_7c6cbc;
        case 0x7c6cc0u: goto label_7c6cc0;
        case 0x7c6cc4u: goto label_7c6cc4;
        case 0x7c6cc8u: goto label_7c6cc8;
        case 0x7c6cccu: goto label_7c6ccc;
        case 0x7c6cd0u: goto label_7c6cd0;
        case 0x7c6cd4u: goto label_7c6cd4;
        case 0x7c6cd8u: goto label_7c6cd8;
        case 0x7c6cdcu: goto label_7c6cdc;
        case 0x7c6ce0u: goto label_7c6ce0;
        case 0x7c6ce4u: goto label_7c6ce4;
        case 0x7c6ce8u: goto label_7c6ce8;
        case 0x7c6cecu: goto label_7c6cec;
        case 0x7c6cf0u: goto label_7c6cf0;
        case 0x7c6cf4u: goto label_7c6cf4;
        case 0x7c6cf8u: goto label_7c6cf8;
        case 0x7c6cfcu: goto label_7c6cfc;
        case 0x7c6d00u: goto label_7c6d00;
        case 0x7c6d04u: goto label_7c6d04;
        case 0x7c6d08u: goto label_7c6d08;
        case 0x7c6d0cu: goto label_7c6d0c;
        case 0x7c6d10u: goto label_7c6d10;
        case 0x7c6d14u: goto label_7c6d14;
        case 0x7c6d18u: goto label_7c6d18;
        case 0x7c6d1cu: goto label_7c6d1c;
        case 0x7c6d20u: goto label_7c6d20;
        case 0x7c6d24u: goto label_7c6d24;
        case 0x7c6d28u: goto label_7c6d28;
        case 0x7c6d2cu: goto label_7c6d2c;
        case 0x7c6d30u: goto label_7c6d30;
        case 0x7c6d34u: goto label_7c6d34;
        case 0x7c6d38u: goto label_7c6d38;
        case 0x7c6d3cu: goto label_7c6d3c;
        case 0x7c6d40u: goto label_7c6d40;
        case 0x7c6d44u: goto label_7c6d44;
        case 0x7c6d48u: goto label_7c6d48;
        case 0x7c6d4cu: goto label_7c6d4c;
        case 0x7c6d50u: goto label_7c6d50;
        case 0x7c6d54u: goto label_7c6d54;
        case 0x7c6d58u: goto label_7c6d58;
        case 0x7c6d5cu: goto label_7c6d5c;
        case 0x7c6d60u: goto label_7c6d60;
        case 0x7c6d64u: goto label_7c6d64;
        case 0x7c6d68u: goto label_7c6d68;
        case 0x7c6d6cu: goto label_7c6d6c;
        case 0x7c6d70u: goto label_7c6d70;
        case 0x7c6d74u: goto label_7c6d74;
        case 0x7c6d78u: goto label_7c6d78;
        case 0x7c6d7cu: goto label_7c6d7c;
        case 0x7c6d80u: goto label_7c6d80;
        case 0x7c6d84u: goto label_7c6d84;
        case 0x7c6d88u: goto label_7c6d88;
        case 0x7c6d8cu: goto label_7c6d8c;
        case 0x7c6d90u: goto label_7c6d90;
        case 0x7c6d94u: goto label_7c6d94;
        case 0x7c6d98u: goto label_7c6d98;
        case 0x7c6d9cu: goto label_7c6d9c;
        case 0x7c6da0u: goto label_7c6da0;
        case 0x7c6da4u: goto label_7c6da4;
        case 0x7c6da8u: goto label_7c6da8;
        case 0x7c6dacu: goto label_7c6dac;
        case 0x7c6db0u: goto label_7c6db0;
        case 0x7c6db4u: goto label_7c6db4;
        default: break;
    }

    ctx->pc = 0x7c6c70u;

label_7c6c70:
    // 0x7c6c70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7c6c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7c6c74:
    // 0x7c6c74: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7c6c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7c6c78:
    // 0x7c6c78: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7c6c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7c6c7c:
    // 0x7c6c7c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7c6c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_7c6c80:
    // 0x7c6c80: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7c6c80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c6c84:
    // 0x7c6c84: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7c6c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_7c6c88:
    // 0x7c6c88: 0x27951c74  addiu       $s5, $gp, 0x1C74
    ctx->pc = 0x7c6c88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 28), 7284));
label_7c6c8c:
    // 0x7c6c8c: 0x8f901c74  lw          $s0, 0x1C74($gp)
    ctx->pc = 0x7c6c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
label_7c6c90:
    // 0x7c6c90: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7c6c90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c6c94:
    // 0x7c6c94: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7c6c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7c6c98:
    // 0x7c6c98: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7c6c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7c6c9c:
    // 0x7c6c9c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7c6c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7c6ca0:
    // 0x7c6ca0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7c6ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_7c6ca4:
    // 0x7c6ca4: 0x12000035  beqz        $s0, . + 4 + (0x35 << 2)
label_7c6ca8:
    if (ctx->pc == 0x7C6CA8u) {
        ctx->pc = 0x7C6CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6CA4u;
        // 0x7c6ca8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6CACu;
        goto label_7c6cac;
    }
    ctx->pc = 0x7C6CA4u;
    {
        const bool branch_taken_0x7c6ca4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6CA4u;
        // 0x7c6ca8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6ca4) {
            ctx->pc = 0x7C6D7Cu;
            goto label_7c6d7c;
        }
    }
    ctx->pc = 0x7C6CACu;
label_7c6cac:
    // 0x7c6cac: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x7c6cacu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
label_7c6cb0:
    // 0x7c6cb0: 0x24170080  addiu       $s7, $zero, 0x80
    ctx->pc = 0x7c6cb0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7c6cb4:
    // 0x7c6cb4: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x7c6cb4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
label_7c6cb8:
    // 0x7c6cb8: 0x52930005  beql        $s4, $s3, . + 4 + (0x5 << 2)
label_7c6cbc:
    if (ctx->pc == 0x7C6CBCu) {
        ctx->pc = 0x7C6CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6CB8u;
        // 0x7c6cbc: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6CC0u;
        goto label_7c6cc0;
    }
    ctx->pc = 0x7C6CB8u;
    {
        const bool branch_taken_0x7c6cb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 19));
        if (branch_taken_0x7c6cb8) {
            ctx->pc = 0x7C6CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6CB8u;
            // 0x7c6cbc: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6CD0u;
            goto label_7c6cd0;
        }
    }
    ctx->pc = 0x7C6CC0u;
label_7c6cc0:
    // 0x7c6cc0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7c6cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7c6cc4:
    // 0x7c6cc4: 0x5682002a  bnel        $s4, $v0, . + 4 + (0x2A << 2)
label_7c6cc8:
    if (ctx->pc == 0x7C6CC8u) {
        ctx->pc = 0x7C6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6CC4u;
        // 0x7c6cc8: 0x26150008  addiu       $s5, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6CCCu;
        goto label_7c6ccc;
    }
    ctx->pc = 0x7C6CC4u;
    {
        const bool branch_taken_0x7c6cc4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c6cc4) {
            ctx->pc = 0x7C6CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6CC4u;
            // 0x7c6cc8: 0x26150008  addiu       $s5, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6D70u;
            goto label_7c6d70;
        }
    }
    ctx->pc = 0x7C6CCCu;
label_7c6ccc:
    // 0x7c6ccc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7c6cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7c6cd0:
    // 0x7c6cd0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_7c6cd4:
    if (ctx->pc == 0x7C6CD4u) {
        ctx->pc = 0x7C6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6CD0u;
        // 0x7c6cd4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6CD8u;
        goto label_7c6cd8;
    }
    ctx->pc = 0x7C6CD0u;
    {
        const bool branch_taken_0x7c6cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6CD0u;
        // 0x7c6cd4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6cd0) {
            ctx->pc = 0x7C6CFCu;
            goto label_7c6cfc;
        }
    }
    ctx->pc = 0x7C6CD8u;
label_7c6cd8:
    // 0x7c6cd8: 0x10000003  b           . + 4 + (0x3 << 2)
label_7c6cdc:
    if (ctx->pc == 0x7C6CDCu) {
        ctx->pc = 0x7C6CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6CD8u;
        // 0x7c6cdc: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6CE0u;
        goto label_7c6ce0;
    }
    ctx->pc = 0x7C6CD8u;
    {
        const bool branch_taken_0x7c6cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6CD8u;
        // 0x7c6cdc: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6cd8) {
            ctx->pc = 0x7C6CE8u;
            goto label_7c6ce8;
        }
    }
    ctx->pc = 0x7C6CE0u;
label_7c6ce0:
    // 0x7c6ce0: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_7c6ce4:
    if (ctx->pc == 0x7C6CE4u) {
        ctx->pc = 0x7C6CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6CE0u;
        // 0x7c6ce4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6CE8u;
        goto label_7c6ce8;
    }
    ctx->pc = 0x7C6CE0u;
    {
        const bool branch_taken_0x7c6ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6ce0) {
            ctx->pc = 0x7C6CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6CE0u;
            // 0x7c6ce4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6D00u;
            goto label_7c6d00;
        }
    }
    ctx->pc = 0x7C6CE8u;
label_7c6ce8:
    // 0x7c6ce8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7c6ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7c6cec:
    // 0x7c6cec: 0x5450fffc  bnel        $v0, $s0, . + 4 + (-0x4 << 2)
label_7c6cf0:
    if (ctx->pc == 0x7C6CF0u) {
        ctx->pc = 0x7C6CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6CECu;
        // 0x7c6cf0: 0x8c630010  lw          $v1, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6CF4u;
        goto label_7c6cf4;
    }
    ctx->pc = 0x7C6CECu;
    {
        const bool branch_taken_0x7c6cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7c6cec) {
            ctx->pc = 0x7C6CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6CECu;
            // 0x7c6cf0: 0x8c630010  lw          $v1, 0x10($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6ce0;
        }
    }
    ctx->pc = 0x7C6CF4u;
label_7c6cf4:
    // 0x7c6cf4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7c6cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7c6cf8:
    // 0x7c6cf8: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x7c6cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_7c6cfc:
    // 0x7c6cfc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7c6cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7c6d00:
    // 0x7c6d00: 0x921200e8  lbu         $s2, 0xE8($s0)
    ctx->pc = 0x7c6d00u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 232)));
label_7c6d04:
    // 0x7c6d04: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x7c6d04u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_7c6d08:
    // 0x7c6d08: 0x8e0200ec  lw          $v0, 0xEC($s0)
    ctx->pc = 0x7c6d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_7c6d0c:
    // 0x7c6d0c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7c6d10:
    if (ctx->pc == 0x7C6D10u) {
        ctx->pc = 0x7C6D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D0Cu;
        // 0x7c6d10: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6D14u;
        goto label_7c6d14;
    }
    ctx->pc = 0x7C6D0Cu;
    {
        const bool branch_taken_0x7c6d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D0Cu;
        // 0x7c6d10: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6d0c) {
            ctx->pc = 0x7C6D30u;
            goto label_7c6d30;
        }
    }
    ctx->pc = 0x7C6D14u;
label_7c6d14:
    // 0x7c6d14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7c6d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c6d18:
    // 0x7c6d18: 0x40f809  jalr        $v0
label_7c6d1c:
    if (ctx->pc == 0x7C6D1Cu) {
        ctx->pc = 0x7C6D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D18u;
        // 0x7c6d1c: 0x260400f4  addiu       $a0, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6D20u;
        goto label_7c6d20;
    }
    ctx->pc = 0x7C6D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6D20u);
        ctx->pc = 0x7C6D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D18u;
        // 0x7c6d1c: 0x260400f4  addiu       $a0, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6D18u, 0x7C6D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6D20u;
label_7c6d20:
    // 0x7c6d20: 0xc1f1cd8  jal         func_7C7360
label_7c6d24:
    if (ctx->pc == 0x7C6D24u) {
        ctx->pc = 0x7C6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D20u;
        // 0x7c6d24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6D28u;
        goto label_7c6d28;
    }
    ctx->pc = 0x7C6D20u;
    SET_GPR_U32(ctx, 31, 0x7C6D28u);
    ctx->pc = 0x7C6D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6D20u;
    // 0x7c6d24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C6D20u, 0x7C6D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6D28u;
label_7c6d28:
    // 0x7c6d28: 0x10000007  b           . + 4 + (0x7 << 2)
label_7c6d2c:
    if (ctx->pc == 0x7C6D2Cu) {
        ctx->pc = 0x7C6D30u;
        goto label_7c6d30;
    }
    ctx->pc = 0x7C6D28u;
    {
        const bool branch_taken_0x7c6d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6d28) {
            ctx->pc = 0x7C6D48u;
            goto label_7c6d48;
        }
    }
    ctx->pc = 0x7C6D30u;
label_7c6d30:
    // 0x7c6d30: 0x920200e7  lbu         $v0, 0xE7($s0)
    ctx->pc = 0x7c6d30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 231)));
label_7c6d34:
    // 0x7c6d34: 0x10570004  beq         $v0, $s7, . + 4 + (0x4 << 2)
label_7c6d38:
    if (ctx->pc == 0x7C6D38u) {
        ctx->pc = 0x7C6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D34u;
        // 0x7c6d38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6D3Cu;
        goto label_7c6d3c;
    }
    ctx->pc = 0x7C6D34u;
    {
        const bool branch_taken_0x7c6d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x7C6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D34u;
        // 0x7c6d38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6d34) {
            ctx->pc = 0x7C6D48u;
            goto label_7c6d48;
        }
    }
    ctx->pc = 0x7C6D3Cu;
label_7c6d3c:
    // 0x7c6d3c: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x7c6d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7c6d40:
    // 0x7c6d40: 0xc1eb53a  jal         func_7AD4E8
label_7c6d44:
    if (ctx->pc == 0x7C6D44u) {
        ctx->pc = 0x7C6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D40u;
        // 0x7c6d44: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6D48u;
        goto label_7c6d48;
    }
    ctx->pc = 0x7C6D40u;
    SET_GPR_U32(ctx, 31, 0x7C6D48u);
    ctx->pc = 0x7C6D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6D40u;
    // 0x7c6d44: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C6D40u, 0x7C6D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6D48u;
label_7c6d48:
    // 0x7c6d48: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
label_7c6d4c:
    if (ctx->pc == 0x7C6D4Cu) {
        ctx->pc = 0x7C6D50u;
        goto label_7c6d50;
    }
    ctx->pc = 0x7C6D48u;
    {
        const bool branch_taken_0x7c6d48 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6d48) {
            ctx->pc = 0x7C6D58u;
            goto label_7c6d58;
        }
    }
    ctx->pc = 0x7C6D50u;
label_7c6d50:
    // 0x7c6d50: 0xc1f1cd8  jal         func_7C7360
label_7c6d54:
    if (ctx->pc == 0x7C6D54u) {
        ctx->pc = 0x7C6D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D50u;
        // 0x7c6d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6D58u;
        goto label_7c6d58;
    }
    ctx->pc = 0x7C6D50u;
    SET_GPR_U32(ctx, 31, 0x7C6D58u);
    ctx->pc = 0x7C6D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6D50u;
    // 0x7c6d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C6D50u, 0x7C6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6D58u;
label_7c6d58:
    // 0x7c6d58: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
label_7c6d5c:
    if (ctx->pc == 0x7C6D5Cu) {
        ctx->pc = 0x7C6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D58u;
        // 0x7c6d5c: 0x8eb00000  lw          $s0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6D60u;
        goto label_7c6d60;
    }
    ctx->pc = 0x7C6D58u;
    {
        const bool branch_taken_0x7c6d58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6d58) {
            ctx->pc = 0x7C6D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6D58u;
            // 0x7c6d5c: 0x8eb00000  lw          $s0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6D74u;
            goto label_7c6d74;
        }
    }
    ctx->pc = 0x7C6D60u;
label_7c6d60:
    // 0x7c6d60: 0xc1f1f86  jal         func_7C7E18
label_7c6d64:
    if (ctx->pc == 0x7C6D64u) {
        ctx->pc = 0x7C6D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D60u;
        // 0x7c6d64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6D68u;
        goto label_7c6d68;
    }
    ctx->pc = 0x7C6D60u;
    SET_GPR_U32(ctx, 31, 0x7C6D68u);
    ctx->pc = 0x7C6D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6D60u;
    // 0x7c6d64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E18u, 0x7C6D60u, 0x7C6D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6D68u;
label_7c6d68:
    // 0x7c6d68: 0x10000002  b           . + 4 + (0x2 << 2)
label_7c6d6c:
    if (ctx->pc == 0x7C6D6Cu) {
        ctx->pc = 0x7C6D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D68u;
        // 0x7c6d6c: 0x8eb00000  lw          $s0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6D70u;
        goto label_7c6d70;
    }
    ctx->pc = 0x7C6D68u;
    {
        const bool branch_taken_0x7c6d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6D68u;
        // 0x7c6d6c: 0x8eb00000  lw          $s0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6d68) {
            ctx->pc = 0x7C6D74u;
            goto label_7c6d74;
        }
    }
    ctx->pc = 0x7C6D70u;
label_7c6d70:
    // 0x7c6d70: 0x8eb00000  lw          $s0, 0x0($s5)
    ctx->pc = 0x7c6d70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_7c6d74:
    // 0x7c6d74: 0x1600ffd0  bnez        $s0, . + 4 + (-0x30 << 2)
label_7c6d78:
    if (ctx->pc == 0x7C6D78u) {
        ctx->pc = 0x7C6D7Cu;
        goto label_7c6d7c;
    }
    ctx->pc = 0x7C6D74u;
    {
        const bool branch_taken_0x7c6d74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6d74) {
            ctx->pc = 0x7C6CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6cb8;
        }
    }
    ctx->pc = 0x7C6D7Cu;
label_7c6d7c:
    // 0x7c6d7c: 0xc1f142a  jal         func_7C50A8
label_7c6d80:
    if (ctx->pc == 0x7C6D80u) {
        ctx->pc = 0x7C6D84u;
        goto label_7c6d84;
    }
    ctx->pc = 0x7C6D7Cu;
    SET_GPR_U32(ctx, 31, 0x7C6D84u);
    ctx->pc = 0x7C50A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C50A8u, 0x7C6D7Cu, 0x7C6D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6D84u;
label_7c6d84:
    // 0x7c6d84: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7c6d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7c6d88:
    // 0x7c6d88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c6d88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c6d8c:
    // 0x7c6d8c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7c6d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7c6d90:
    // 0x7c6d90: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7c6d90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7c6d94:
    // 0x7c6d94: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7c6d94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7c6d98:
    // 0x7c6d98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7c6d98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7c6d9c:
    // 0x7c6d9c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7c6d9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7c6da0:
    // 0x7c6da0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7c6da0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c6da4:
    // 0x7c6da4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7c6da4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c6da8:
    // 0x7c6da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c6da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c6dac:
    // 0x7c6dac: 0x3e00008  jr          $ra
label_7c6db0:
    if (ctx->pc == 0x7C6DB0u) {
        ctx->pc = 0x7C6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6DACu;
        // 0x7c6db0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6DB4u;
        goto label_7c6db4;
    }
    ctx->pc = 0x7C6DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6DACu;
        // 0x7c6db0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C6DB4u;
label_7c6db4:
    // 0x7c6db4: 0x0  nop
    ctx->pc = 0x7c6db4u;
    // NOP
}
