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

// Function: FUN_002f2cf0
// Address: 0x2f2cf0 - 0x2f2f4c
void FUN_002f2cf0_0x2f2cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f2cf0_0x2f2cf0");
#endif

    switch (ctx->pc) {
        case 0x2f2cf0u: goto label_2f2cf0;
        case 0x2f2cf4u: goto label_2f2cf4;
        case 0x2f2cf8u: goto label_2f2cf8;
        case 0x2f2cfcu: goto label_2f2cfc;
        case 0x2f2d00u: goto label_2f2d00;
        case 0x2f2d04u: goto label_2f2d04;
        case 0x2f2d08u: goto label_2f2d08;
        case 0x2f2d0cu: goto label_2f2d0c;
        case 0x2f2d10u: goto label_2f2d10;
        case 0x2f2d14u: goto label_2f2d14;
        case 0x2f2d18u: goto label_2f2d18;
        case 0x2f2d1cu: goto label_2f2d1c;
        case 0x2f2d20u: goto label_2f2d20;
        case 0x2f2d24u: goto label_2f2d24;
        case 0x2f2d28u: goto label_2f2d28;
        case 0x2f2d2cu: goto label_2f2d2c;
        case 0x2f2d30u: goto label_2f2d30;
        case 0x2f2d34u: goto label_2f2d34;
        case 0x2f2d38u: goto label_2f2d38;
        case 0x2f2d3cu: goto label_2f2d3c;
        case 0x2f2d40u: goto label_2f2d40;
        case 0x2f2d44u: goto label_2f2d44;
        case 0x2f2d48u: goto label_2f2d48;
        case 0x2f2d4cu: goto label_2f2d4c;
        case 0x2f2d50u: goto label_2f2d50;
        case 0x2f2d54u: goto label_2f2d54;
        case 0x2f2d58u: goto label_2f2d58;
        case 0x2f2d5cu: goto label_2f2d5c;
        case 0x2f2d60u: goto label_2f2d60;
        case 0x2f2d64u: goto label_2f2d64;
        case 0x2f2d68u: goto label_2f2d68;
        case 0x2f2d6cu: goto label_2f2d6c;
        case 0x2f2d70u: goto label_2f2d70;
        case 0x2f2d74u: goto label_2f2d74;
        case 0x2f2d78u: goto label_2f2d78;
        case 0x2f2d7cu: goto label_2f2d7c;
        case 0x2f2d80u: goto label_2f2d80;
        case 0x2f2d84u: goto label_2f2d84;
        case 0x2f2d88u: goto label_2f2d88;
        case 0x2f2d8cu: goto label_2f2d8c;
        case 0x2f2d90u: goto label_2f2d90;
        case 0x2f2d94u: goto label_2f2d94;
        case 0x2f2d98u: goto label_2f2d98;
        case 0x2f2d9cu: goto label_2f2d9c;
        case 0x2f2da0u: goto label_2f2da0;
        case 0x2f2da4u: goto label_2f2da4;
        case 0x2f2da8u: goto label_2f2da8;
        case 0x2f2dacu: goto label_2f2dac;
        case 0x2f2db0u: goto label_2f2db0;
        case 0x2f2db4u: goto label_2f2db4;
        case 0x2f2db8u: goto label_2f2db8;
        case 0x2f2dbcu: goto label_2f2dbc;
        case 0x2f2dc0u: goto label_2f2dc0;
        case 0x2f2dc4u: goto label_2f2dc4;
        case 0x2f2dc8u: goto label_2f2dc8;
        case 0x2f2dccu: goto label_2f2dcc;
        case 0x2f2dd0u: goto label_2f2dd0;
        case 0x2f2dd4u: goto label_2f2dd4;
        case 0x2f2dd8u: goto label_2f2dd8;
        case 0x2f2ddcu: goto label_2f2ddc;
        case 0x2f2de0u: goto label_2f2de0;
        case 0x2f2de4u: goto label_2f2de4;
        case 0x2f2de8u: goto label_2f2de8;
        case 0x2f2decu: goto label_2f2dec;
        case 0x2f2df0u: goto label_2f2df0;
        case 0x2f2df4u: goto label_2f2df4;
        case 0x2f2df8u: goto label_2f2df8;
        case 0x2f2dfcu: goto label_2f2dfc;
        case 0x2f2e00u: goto label_2f2e00;
        case 0x2f2e04u: goto label_2f2e04;
        case 0x2f2e08u: goto label_2f2e08;
        case 0x2f2e0cu: goto label_2f2e0c;
        case 0x2f2e10u: goto label_2f2e10;
        case 0x2f2e14u: goto label_2f2e14;
        case 0x2f2e18u: goto label_2f2e18;
        case 0x2f2e1cu: goto label_2f2e1c;
        case 0x2f2e20u: goto label_2f2e20;
        case 0x2f2e24u: goto label_2f2e24;
        case 0x2f2e28u: goto label_2f2e28;
        case 0x2f2e2cu: goto label_2f2e2c;
        case 0x2f2e30u: goto label_2f2e30;
        case 0x2f2e34u: goto label_2f2e34;
        case 0x2f2e38u: goto label_2f2e38;
        case 0x2f2e3cu: goto label_2f2e3c;
        case 0x2f2e40u: goto label_2f2e40;
        case 0x2f2e44u: goto label_2f2e44;
        case 0x2f2e48u: goto label_2f2e48;
        case 0x2f2e4cu: goto label_2f2e4c;
        case 0x2f2e50u: goto label_2f2e50;
        case 0x2f2e54u: goto label_2f2e54;
        case 0x2f2e58u: goto label_2f2e58;
        case 0x2f2e5cu: goto label_2f2e5c;
        case 0x2f2e60u: goto label_2f2e60;
        case 0x2f2e64u: goto label_2f2e64;
        case 0x2f2e68u: goto label_2f2e68;
        case 0x2f2e6cu: goto label_2f2e6c;
        case 0x2f2e70u: goto label_2f2e70;
        case 0x2f2e74u: goto label_2f2e74;
        case 0x2f2e78u: goto label_2f2e78;
        case 0x2f2e7cu: goto label_2f2e7c;
        case 0x2f2e80u: goto label_2f2e80;
        case 0x2f2e84u: goto label_2f2e84;
        case 0x2f2e88u: goto label_2f2e88;
        case 0x2f2e8cu: goto label_2f2e8c;
        case 0x2f2e90u: goto label_2f2e90;
        case 0x2f2e94u: goto label_2f2e94;
        case 0x2f2e98u: goto label_2f2e98;
        case 0x2f2e9cu: goto label_2f2e9c;
        case 0x2f2ea0u: goto label_2f2ea0;
        case 0x2f2ea4u: goto label_2f2ea4;
        case 0x2f2ea8u: goto label_2f2ea8;
        case 0x2f2eacu: goto label_2f2eac;
        case 0x2f2eb0u: goto label_2f2eb0;
        case 0x2f2eb4u: goto label_2f2eb4;
        case 0x2f2eb8u: goto label_2f2eb8;
        case 0x2f2ebcu: goto label_2f2ebc;
        case 0x2f2ec0u: goto label_2f2ec0;
        case 0x2f2ec4u: goto label_2f2ec4;
        case 0x2f2ec8u: goto label_2f2ec8;
        case 0x2f2eccu: goto label_2f2ecc;
        case 0x2f2ed0u: goto label_2f2ed0;
        case 0x2f2ed4u: goto label_2f2ed4;
        case 0x2f2ed8u: goto label_2f2ed8;
        case 0x2f2edcu: goto label_2f2edc;
        case 0x2f2ee0u: goto label_2f2ee0;
        case 0x2f2ee4u: goto label_2f2ee4;
        case 0x2f2ee8u: goto label_2f2ee8;
        case 0x2f2eecu: goto label_2f2eec;
        case 0x2f2ef0u: goto label_2f2ef0;
        case 0x2f2ef4u: goto label_2f2ef4;
        case 0x2f2ef8u: goto label_2f2ef8;
        case 0x2f2efcu: goto label_2f2efc;
        case 0x2f2f00u: goto label_2f2f00;
        case 0x2f2f04u: goto label_2f2f04;
        case 0x2f2f08u: goto label_2f2f08;
        case 0x2f2f0cu: goto label_2f2f0c;
        case 0x2f2f10u: goto label_2f2f10;
        case 0x2f2f14u: goto label_2f2f14;
        case 0x2f2f18u: goto label_2f2f18;
        case 0x2f2f1cu: goto label_2f2f1c;
        case 0x2f2f20u: goto label_2f2f20;
        case 0x2f2f24u: goto label_2f2f24;
        case 0x2f2f28u: goto label_2f2f28;
        case 0x2f2f2cu: goto label_2f2f2c;
        case 0x2f2f30u: goto label_2f2f30;
        case 0x2f2f34u: goto label_2f2f34;
        case 0x2f2f38u: goto label_2f2f38;
        case 0x2f2f3cu: goto label_2f2f3c;
        case 0x2f2f40u: goto label_2f2f40;
        case 0x2f2f44u: goto label_2f2f44;
        case 0x2f2f48u: goto label_2f2f48;
        default: break;
    }

    ctx->pc = 0x2f2cf0u;

label_2f2cf0:
    // 0x2f2cf0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2f2cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2f2cf4:
    // 0x2f2cf4: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f2cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2cf8:
    // 0x2f2cf8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2f2cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2f2cfc:
    // 0x2f2cfc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2f2cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2f2d00:
    // 0x2f2d00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f2d00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f2d04:
    // 0x2f2d04: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2f2d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2f2d08:
    // 0x2f2d08: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2f2d08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f2d0c:
    // 0x2f2d0c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2f2d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2f2d10:
    // 0x2f2d10: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2f2d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2f2d14:
    // 0x2f2d14: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f2d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2f2d18:
    // 0x2f2d18: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2f2d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2f2d1c:
    // 0x2f2d1c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2f2d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_2f2d20:
    // 0x2f2d20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f2d24:
    // 0x2f2d24: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2f2d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2f2d28:
    // 0x2f2d28: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f2d2c:
    // 0x2f2d2c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f2d30:
    if (ctx->pc == 0x2F2D30u) {
        ctx->pc = 0x2F2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D2Cu;
        // 0x2f2d30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D34u;
        goto label_2f2d34;
    }
    ctx->pc = 0x2F2D2Cu;
    {
        const bool branch_taken_0x2f2d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D2Cu;
        // 0x2f2d30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2d2c) {
            ctx->pc = 0x2F2D3Cu;
            goto label_2f2d3c;
        }
    }
    ctx->pc = 0x2F2D34u;
label_2f2d34:
    // 0x2f2d34: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f2d38:
    // 0x2f2d38: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f2d38u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2d3c:
    // 0x2f2d3c: 0x10a00077  beqz        $a1, . + 4 + (0x77 << 2)
label_2f2d40:
    if (ctx->pc == 0x2F2D40u) {
        ctx->pc = 0x2F2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D3Cu;
        // 0x2f2d40: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D44u;
        goto label_2f2d44;
    }
    ctx->pc = 0x2F2D3Cu;
    {
        const bool branch_taken_0x2f2d3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D3Cu;
        // 0x2f2d40: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2d3c) {
            ctx->pc = 0x2F2F1Cu;
            goto label_2f2f1c;
        }
    }
    ctx->pc = 0x2F2D44u;
label_2f2d44:
    // 0x2f2d44: 0x1aa00075  blez        $s5, . + 4 + (0x75 << 2)
label_2f2d48:
    if (ctx->pc == 0x2F2D48u) {
        ctx->pc = 0x2F2D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D44u;
        // 0x2f2d48: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D4Cu;
        goto label_2f2d4c;
    }
    ctx->pc = 0x2F2D44u;
    {
        const bool branch_taken_0x2f2d44 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x2F2D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D44u;
        // 0x2f2d48: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2d44) {
            ctx->pc = 0x2F2F1Cu;
            goto label_2f2f1c;
        }
    }
    ctx->pc = 0x2F2D4Cu;
label_2f2d4c:
    // 0x2f2d4c: 0x8e023148  lw          $v0, 0x3148($s0)
    ctx->pc = 0x2f2d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12616)));
label_2f2d50:
    // 0x2f2d50: 0x26123148  addiu       $s2, $s0, 0x3148
    ctx->pc = 0x2f2d50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12616));
label_2f2d54:
    // 0x2f2d54: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f2d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f2d58:
    // 0x2f2d58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2d5c:
    // 0x2f2d5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2d60:
    // 0x2f2d60: 0xc0c5b7a  jal         func_316DE8
label_2f2d64:
    if (ctx->pc == 0x2F2D64u) {
        ctx->pc = 0x2F2D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D60u;
        // 0x2f2d64: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D68u;
        goto label_2f2d68;
    }
    ctx->pc = 0x2F2D60u;
    SET_GPR_U32(ctx, 31, 0x2F2D68u);
    ctx->pc = 0x2F2D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2D60u;
    // 0x2f2d64: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F2D60u, 0x2F2D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2D68u;
label_2f2d68:
    // 0x2f2d68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2f2d68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2d6c:
    // 0x2f2d6c: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
label_2f2d70:
    if (ctx->pc == 0x2F2D70u) {
        ctx->pc = 0x2F2D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D6Cu;
        // 0x2f2d70: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D74u;
        goto label_2f2d74;
    }
    ctx->pc = 0x2F2D6Cu;
    {
        const bool branch_taken_0x2f2d6c = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x2F2D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D6Cu;
        // 0x2f2d70: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2d6c) {
            ctx->pc = 0x2F2D7Cu;
            goto label_2f2d7c;
        }
    }
    ctx->pc = 0x2F2D74u;
label_2f2d74:
    // 0x2f2d74: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x2f2d74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2f2d78:
    // 0x2f2d78: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f2d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2d7c:
    // 0x2f2d7c: 0x2aa30002  slti        $v1, $s5, 0x2
    ctx->pc = 0x2f2d7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
label_2f2d80:
    // 0x2f2d80: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_2f2d84:
    if (ctx->pc == 0x2F2D84u) {
        ctx->pc = 0x2F2D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D80u;
        // 0x2f2d84: 0x548823  subu        $s1, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D88u;
        goto label_2f2d88;
    }
    ctx->pc = 0x2F2D80u;
    {
        const bool branch_taken_0x2f2d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D80u;
        // 0x2f2d84: 0x548823  subu        $s1, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2d80) {
            ctx->pc = 0x2F2DA8u;
            goto label_2f2da8;
        }
    }
    ctx->pc = 0x2F2D88u;
label_2f2d88:
    // 0x2f2d88: 0x8e023148  lw          $v0, 0x3148($s0)
    ctx->pc = 0x2f2d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12616)));
label_2f2d8c:
    // 0x2f2d8c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f2d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f2d90:
    // 0x2f2d90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f2d94:
    // 0x2f2d94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2d98:
    // 0x2f2d98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2d9c:
    // 0x2f2d9c: 0xc0c5b7a  jal         func_316DE8
label_2f2da0:
    if (ctx->pc == 0x2F2DA0u) {
        ctx->pc = 0x2F2DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D9Cu;
        // 0x2f2da0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2DA4u;
        goto label_2f2da4;
    }
    ctx->pc = 0x2F2D9Cu;
    SET_GPR_U32(ctx, 31, 0x2F2DA4u);
    ctx->pc = 0x2F2DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2D9Cu;
    // 0x2f2da0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F2D9Cu, 0x2F2DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2DA4u;
label_2f2da4:
    // 0x2f2da4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2f2da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2da8:
    // 0x2f2da8: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f2da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2dac:
    // 0x2f2dac: 0x14b080  sll         $s6, $s4, 2
    ctx->pc = 0x2f2dacu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_2f2db0:
    // 0x2f2db0: 0x542023  subu        $a0, $v0, $s4
    ctx->pc = 0x2f2db0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_2f2db4:
    // 0x2f2db4: 0x91182a  slt         $v1, $a0, $s1
    ctx->pc = 0x2f2db4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2f2db8:
    // 0x2f2db8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x2f2db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f2dbc:
    // 0x2f2dbc: 0x83880b  movn        $s1, $a0, $v1
    ctx->pc = 0x2f2dbcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_2f2dc0:
    // 0x2f2dc0: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x2f2dc0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_2f2dc4:
    // 0x2f2dc4: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
label_2f2dc8:
    if (ctx->pc == 0x2F2DC8u) {
        ctx->pc = 0x2F2DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DC4u;
        // 0x2f2dc8: 0x2ab70003  slti        $s7, $s5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2DCCu;
        goto label_2f2dcc;
    }
    ctx->pc = 0x2F2DC4u;
    {
        const bool branch_taken_0x2f2dc4 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2F2DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DC4u;
        // 0x2f2dc8: 0x2ab70003  slti        $s7, $s5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2dc4) {
            ctx->pc = 0x2F2E0Cu;
            goto label_2f2e0c;
        }
    }
    ctx->pc = 0x2F2DCCu;
label_2f2dcc:
    // 0x2f2dcc: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x2f2dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2f2dd0:
    // 0x2f2dd0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2f2dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f2dd4:
    // 0x2f2dd4: 0x0  nop
    ctx->pc = 0x2f2dd4u;
    // NOP
label_2f2dd8:
    // 0x2f2dd8: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2f2dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f2ddc:
    // 0x2f2ddc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f2ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f2de0:
    // 0x2f2de0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2f2de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f2de4:
    // 0x2f2de4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2f2de8:
    if (ctx->pc == 0x2F2DE8u) {
        ctx->pc = 0x2F2DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DE4u;
        // 0x2f2de8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2DECu;
        goto label_2f2dec;
    }
    ctx->pc = 0x2F2DE4u;
    {
        const bool branch_taken_0x2f2de4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f2de4) {
            ctx->pc = 0x2F2DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2DE4u;
            // 0x2f2de8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2E04u;
            goto label_2f2e04;
        }
    }
    ctx->pc = 0x2F2DECu;
label_2f2dec:
    // 0x2f2dec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f2decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f2df0:
    // 0x2f2df0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f2df0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f2df4:
    // 0x2f2df4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f2df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f2df8:
    // 0x2f2df8: 0x60f809  jalr        $v1
label_2f2dfc:
    if (ctx->pc == 0x2F2DFCu) {
        ctx->pc = 0x2F2DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DF8u;
        // 0x2f2dfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E00u;
        goto label_2f2e00;
    }
    ctx->pc = 0x2F2DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F2E00u);
        ctx->pc = 0x2F2DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DF8u;
        // 0x2f2dfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2DF8u, 0x2F2E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2E00u;
label_2f2e00:
    // 0x2f2e00: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x2f2e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2f2e04:
    // 0x2f2e04: 0x1600fff4  bnez        $s0, . + 4 + (-0xC << 2)
label_2f2e08:
    if (ctx->pc == 0x2F2E08u) {
        ctx->pc = 0x2F2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E04u;
        // 0x2f2e08: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E0Cu;
        goto label_2f2e0c;
    }
    ctx->pc = 0x2F2E04u;
    {
        const bool branch_taken_0x2f2e04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E04u;
        // 0x2f2e08: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2e04) {
            ctx->pc = 0x2F2DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2dd8;
        }
    }
    ctx->pc = 0x2F2E0Cu;
label_2f2e0c:
    // 0x2f2e0c: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x2f2e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_2f2e10:
    // 0x2f2e10: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2f2e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f2e14:
    // 0x2f2e14: 0x8e660024  lw          $a2, 0x24($s3)
    ctx->pc = 0x2f2e14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2e18:
    // 0x2f2e18: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x2f2e18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2e1c:
    // 0x2f2e1c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2f2e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2f2e20:
    // 0x2f2e20: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f2e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f2e24:
    // 0x2f2e24: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x2f2e24u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_2f2e28:
    // 0x2f2e28: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2f2e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
label_2f2e2c:
    // 0x2f2e2c: 0xc1eb592  jal         func_7AD648
label_2f2e30:
    if (ctx->pc == 0x2F2E30u) {
        ctx->pc = 0x2F2E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E2Cu;
        // 0x2f2e30: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E34u;
        goto label_2f2e34;
    }
    ctx->pc = 0x2F2E2Cu;
    SET_GPR_U32(ctx, 31, 0x2F2E34u);
    ctx->pc = 0x2F2E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2E2Cu;
    // 0x2f2e30: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2F2E2Cu, 0x2F2E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2E34u;
label_2f2e34:
    // 0x2f2e34: 0x5a20000d  blezl       $s1, . + 4 + (0xD << 2)
label_2f2e38:
    if (ctx->pc == 0x2F2E38u) {
        ctx->pc = 0x2F2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E34u;
        // 0x2f2e38: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E3Cu;
        goto label_2f2e3c;
    }
    ctx->pc = 0x2F2E34u;
    {
        const bool branch_taken_0x2f2e34 = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x2f2e34) {
            ctx->pc = 0x2F2E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2E34u;
            // 0x2f2e38: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2E6Cu;
            goto label_2f2e6c;
        }
    }
    ctx->pc = 0x2F2E3Cu;
label_2f2e3c:
    // 0x2f2e3c: 0x0  nop
    ctx->pc = 0x2f2e3cu;
    // NOP
label_2f2e40:
    // 0x2f2e40: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f2e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2e44:
    // 0x2f2e44: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2f2e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f2e48:
    // 0x2f2e48: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2f2e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2f2e4c:
    // 0x2f2e4c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2f2e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2f2e50:
    // 0x2f2e50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2e54:
    // 0x2f2e54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f2e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f2e58:
    // 0x2f2e58: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f2e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f2e5c:
    // 0x2f2e5c: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x2f2e5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2f2e60:
    // 0x2f2e60: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
label_2f2e64:
    if (ctx->pc == 0x2F2E64u) {
        ctx->pc = 0x2F2E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E60u;
        // 0x2f2e64: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E68u;
        goto label_2f2e68;
    }
    ctx->pc = 0x2F2E60u;
    {
        const bool branch_taken_0x2f2e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E60u;
        // 0x2f2e64: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2e60) {
            ctx->pc = 0x2F2E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2e40;
        }
    }
    ctx->pc = 0x2F2E68u;
label_2f2e68:
    // 0x2f2e68: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f2e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2e6c:
    // 0x2f2e6c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2f2e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2f2e70:
    // 0x2f2e70: 0x16e00028  bnez        $s7, . + 4 + (0x28 << 2)
label_2f2e74:
    if (ctx->pc == 0x2F2E74u) {
        ctx->pc = 0x2F2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E70u;
        // 0x2f2e74: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E78u;
        goto label_2f2e78;
    }
    ctx->pc = 0x2F2E70u;
    {
        const bool branch_taken_0x2f2e70 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E70u;
        // 0x2f2e74: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2e70) {
            ctx->pc = 0x2F2F14u;
            goto label_2f2f14;
        }
    }
    ctx->pc = 0x2F2E78u;
label_2f2e78:
    // 0x2f2e78: 0x26b2fffe  addiu       $s2, $s5, -0x2
    ctx->pc = 0x2f2e78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
label_2f2e7c:
    // 0x2f2e7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f2e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f2e80:
    // 0x2f2e80: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x2f2e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2f2e84:
    // 0x2f2e84: 0xc0bc48a  jal         func_2F1228
label_2f2e88:
    if (ctx->pc == 0x2F2E88u) {
        ctx->pc = 0x2F2E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E84u;
        // 0x2f2e88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E8Cu;
        goto label_2f2e8c;
    }
    ctx->pc = 0x2F2E84u;
    SET_GPR_U32(ctx, 31, 0x2F2E8Cu);
    ctx->pc = 0x2F2E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2E84u;
    // 0x2f2e88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1228u, 0x2F2E84u, 0x2F2E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2E8Cu;
label_2f2e8c:
    // 0x2f2e8c: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x2f2e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f2e90:
    // 0x2f2e90: 0x2922021  addu        $a0, $s4, $s2
    ctx->pc = 0x2f2e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
label_2f2e94:
    // 0x2f2e94: 0x8e660024  lw          $a2, 0x24($s3)
    ctx->pc = 0x2f2e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2e98:
    // 0x2f2e98: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2f2e98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f2e9c:
    // 0x2f2e9c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2f2e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2f2ea0:
    // 0x2f2ea0: 0xd43023  subu        $a2, $a2, $s4
    ctx->pc = 0x2f2ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
label_2f2ea4:
    // 0x2f2ea4: 0xb62821  addu        $a1, $a1, $s6
    ctx->pc = 0x2f2ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
label_2f2ea8:
    // 0x2f2ea8: 0xc1eb592  jal         func_7AD648
label_2f2eac:
    if (ctx->pc == 0x2F2EACu) {
        ctx->pc = 0x2F2EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2EA8u;
        // 0x2f2eac: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2EB0u;
        goto label_2f2eb0;
    }
    ctx->pc = 0x2F2EA8u;
    SET_GPR_U32(ctx, 31, 0x2F2EB0u);
    ctx->pc = 0x2F2EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2EA8u;
    // 0x2f2eac: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2F2EA8u, 0x2F2EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2EB0u;
label_2f2eb0:
    // 0x2f2eb0: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x2f2eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2eb4:
    // 0x2f2eb4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2f2eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2f2eb8:
    // 0x2f2eb8: 0x1a400016  blez        $s2, . + 4 + (0x16 << 2)
label_2f2ebc:
    if (ctx->pc == 0x2F2EBCu) {
        ctx->pc = 0x2F2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2EB8u;
        // 0x2f2ebc: 0xae630024  sw          $v1, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2EC0u;
        goto label_2f2ec0;
    }
    ctx->pc = 0x2F2EB8u;
    {
        const bool branch_taken_0x2f2eb8 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2F2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2EB8u;
        // 0x2f2ebc: 0xae630024  sw          $v1, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2eb8) {
            ctx->pc = 0x2F2F14u;
            goto label_2f2f14;
        }
    }
    ctx->pc = 0x2F2EC0u;
label_2f2ec0:
    // 0x2f2ec0: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x2f2ec0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_2f2ec4:
    // 0x2f2ec4: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x2f2ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2f2ec8:
    // 0x2f2ec8: 0x26b63148  addiu       $s6, $s5, 0x3148
    ctx->pc = 0x2f2ec8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 12616));
label_2f2ecc:
    // 0x2f2ecc: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2f2eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f2ed0:
    // 0x2f2ed0: 0x26060002  addiu       $a2, $s0, 0x2
    ctx->pc = 0x2f2ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_2f2ed4:
    // 0x2f2ed4: 0x2902821  addu        $a1, $s4, $s0
    ctx->pc = 0x2f2ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_2f2ed8:
    // 0x2f2ed8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f2ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f2edc:
    // 0x2f2edc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2f2edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2f2ee0:
    // 0x2f2ee0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f2ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f2ee4:
    // 0x2f2ee4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2f2ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2f2ee8:
    // 0x2f2ee8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2f2ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_2f2eec:
    // 0x2f2eec: 0x8ea23148  lw          $v0, 0x3148($s5)
    ctx->pc = 0x2f2eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
label_2f2ef0:
    // 0x2f2ef0: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x2f2ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_2f2ef4:
    // 0x2f2ef4: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x2f2ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2f2ef8:
    // 0x2f2ef8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2efc:
    // 0x2f2efc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2f00:
    // 0x2f2f00: 0xc0bc4c6  jal         func_2F1318
label_2f2f04:
    if (ctx->pc == 0x2F2F04u) {
        ctx->pc = 0x2F2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F00u;
        // 0x2f2f04: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F08u;
        goto label_2f2f08;
    }
    ctx->pc = 0x2F2F00u;
    SET_GPR_U32(ctx, 31, 0x2F2F08u);
    ctx->pc = 0x2F2F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2F00u;
    // 0x2f2f04: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F2F00u, 0x2F2F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2F08u;
label_2f2f08:
    // 0x2f2f08: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2f2f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f2f0c:
    // 0x2f2f0c: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_2f2f10:
    if (ctx->pc == 0x2F2F10u) {
        ctx->pc = 0x2F2F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F0Cu;
        // 0x2f2f10: 0x8e62001c  lw          $v0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F14u;
        goto label_2f2f14;
    }
    ctx->pc = 0x2F2F0Cu;
    {
        const bool branch_taken_0x2f2f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2f0c) {
            ctx->pc = 0x2F2F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2F0Cu;
            // 0x2f2f10: 0x8e62001c  lw          $v0, 0x1C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2ed0;
        }
    }
    ctx->pc = 0x2F2F14u;
label_2f2f14:
    // 0x2f2f14: 0x10000002  b           . + 4 + (0x2 << 2)
label_2f2f18:
    if (ctx->pc == 0x2F2F18u) {
        ctx->pc = 0x2F2F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F14u;
        // 0x2f2f18: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F1Cu;
        goto label_2f2f1c;
    }
    ctx->pc = 0x2F2F14u;
    {
        const bool branch_taken_0x2f2f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F14u;
        // 0x2f2f18: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2f14) {
            ctx->pc = 0x2F2F20u;
            goto label_2f2f20;
        }
    }
    ctx->pc = 0x2F2F1Cu;
label_2f2f1c:
    // 0x2f2f1c: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f2f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f2f20:
    // 0x2f2f20: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2f2f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f2f24:
    // 0x2f2f24: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2f2f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f2f28:
    // 0x2f2f28: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2f2f28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f2f2c:
    // 0x2f2f2c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2f2f2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f2f30:
    // 0x2f2f30: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f2f30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f2f34:
    // 0x2f2f34: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2f2f34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f2f38:
    // 0x2f2f38: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2f2f38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f2f3c:
    // 0x2f2f3c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2f2f3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2f40:
    // 0x2f2f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f2f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2f44:
    // 0x2f2f44: 0x3e00008  jr          $ra
label_2f2f48:
    if (ctx->pc == 0x2F2F48u) {
        ctx->pc = 0x2F2F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F44u;
        // 0x2f2f48: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F4Cu;
        goto label_fallthrough_0x2f2f44;
    }
    ctx->pc = 0x2F2F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F44u;
        // 0x2f2f48: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f2f44:
    ctx->pc = 0x2F2F4Cu;
}
