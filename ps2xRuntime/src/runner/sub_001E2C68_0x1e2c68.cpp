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

// Function: sub_001E2C68
// Address: 0x1e2c68 - 0x1e2d88
void sub_001E2C68_0x1e2c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2C68_0x1e2c68");
#endif

    switch (ctx->pc) {
        case 0x1e2c68u: goto label_1e2c68;
        case 0x1e2c6cu: goto label_1e2c6c;
        case 0x1e2c70u: goto label_1e2c70;
        case 0x1e2c74u: goto label_1e2c74;
        case 0x1e2c78u: goto label_1e2c78;
        case 0x1e2c7cu: goto label_1e2c7c;
        case 0x1e2c80u: goto label_1e2c80;
        case 0x1e2c84u: goto label_1e2c84;
        case 0x1e2c88u: goto label_1e2c88;
        case 0x1e2c8cu: goto label_1e2c8c;
        case 0x1e2c90u: goto label_1e2c90;
        case 0x1e2c94u: goto label_1e2c94;
        case 0x1e2c98u: goto label_1e2c98;
        case 0x1e2c9cu: goto label_1e2c9c;
        case 0x1e2ca0u: goto label_1e2ca0;
        case 0x1e2ca4u: goto label_1e2ca4;
        case 0x1e2ca8u: goto label_1e2ca8;
        case 0x1e2cacu: goto label_1e2cac;
        case 0x1e2cb0u: goto label_1e2cb0;
        case 0x1e2cb4u: goto label_1e2cb4;
        case 0x1e2cb8u: goto label_1e2cb8;
        case 0x1e2cbcu: goto label_1e2cbc;
        case 0x1e2cc0u: goto label_1e2cc0;
        case 0x1e2cc4u: goto label_1e2cc4;
        case 0x1e2cc8u: goto label_1e2cc8;
        case 0x1e2cccu: goto label_1e2ccc;
        case 0x1e2cd0u: goto label_1e2cd0;
        case 0x1e2cd4u: goto label_1e2cd4;
        case 0x1e2cd8u: goto label_1e2cd8;
        case 0x1e2cdcu: goto label_1e2cdc;
        case 0x1e2ce0u: goto label_1e2ce0;
        case 0x1e2ce4u: goto label_1e2ce4;
        case 0x1e2ce8u: goto label_1e2ce8;
        case 0x1e2cecu: goto label_1e2cec;
        case 0x1e2cf0u: goto label_1e2cf0;
        case 0x1e2cf4u: goto label_1e2cf4;
        case 0x1e2cf8u: goto label_1e2cf8;
        case 0x1e2cfcu: goto label_1e2cfc;
        case 0x1e2d00u: goto label_1e2d00;
        case 0x1e2d04u: goto label_1e2d04;
        case 0x1e2d08u: goto label_1e2d08;
        case 0x1e2d0cu: goto label_1e2d0c;
        case 0x1e2d10u: goto label_1e2d10;
        case 0x1e2d14u: goto label_1e2d14;
        case 0x1e2d18u: goto label_1e2d18;
        case 0x1e2d1cu: goto label_1e2d1c;
        case 0x1e2d20u: goto label_1e2d20;
        case 0x1e2d24u: goto label_1e2d24;
        case 0x1e2d28u: goto label_1e2d28;
        case 0x1e2d2cu: goto label_1e2d2c;
        case 0x1e2d30u: goto label_1e2d30;
        case 0x1e2d34u: goto label_1e2d34;
        case 0x1e2d38u: goto label_1e2d38;
        case 0x1e2d3cu: goto label_1e2d3c;
        case 0x1e2d40u: goto label_1e2d40;
        case 0x1e2d44u: goto label_1e2d44;
        case 0x1e2d48u: goto label_1e2d48;
        case 0x1e2d4cu: goto label_1e2d4c;
        case 0x1e2d50u: goto label_1e2d50;
        case 0x1e2d54u: goto label_1e2d54;
        case 0x1e2d58u: goto label_1e2d58;
        case 0x1e2d5cu: goto label_1e2d5c;
        case 0x1e2d60u: goto label_1e2d60;
        case 0x1e2d64u: goto label_1e2d64;
        case 0x1e2d68u: goto label_1e2d68;
        case 0x1e2d6cu: goto label_1e2d6c;
        case 0x1e2d70u: goto label_1e2d70;
        case 0x1e2d74u: goto label_1e2d74;
        case 0x1e2d78u: goto label_1e2d78;
        case 0x1e2d7cu: goto label_1e2d7c;
        case 0x1e2d80u: goto label_1e2d80;
        case 0x1e2d84u: goto label_1e2d84;
        default: break;
    }

    ctx->pc = 0x1e2c68u;

label_1e2c68:
    // 0x1e2c68: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1e2c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_1e2c6c:
    // 0x1e2c6c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1e2c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_1e2c70:
    // 0x1e2c70: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1e2c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_1e2c74:
    // 0x1e2c74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e2c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e2c78:
    // 0x1e2c78: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1e2c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_1e2c7c:
    // 0x1e2c7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e2c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e2c80:
    // 0x1e2c80: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1e2c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_1e2c84:
    // 0x1e2c84: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e2c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1e2c88:
    // 0x1e2c88: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x1e2c88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1e2c8c:
    // 0x1e2c8c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1e2c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_1e2c90:
    // 0x1e2c90: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1e2c90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e2c94:
    // 0x1e2c94: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1e2c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_1e2c98:
    // 0x1e2c98: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1e2c98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1e2c9c:
    // 0x1e2c9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e2c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e2ca0:
    // 0x1e2ca0: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x1e2ca0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1e2ca4:
    // 0x1e2ca4: 0xc078342  jal         func_1E0D08
label_1e2ca8:
    if (ctx->pc == 0x1E2CA8u) {
        ctx->pc = 0x1E2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2CA4u;
        // 0x1e2ca8: 0x313200ff  andi        $s2, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2CACu;
        goto label_1e2cac;
    }
    ctx->pc = 0x1E2CA4u;
    SET_GPR_U32(ctx, 31, 0x1E2CACu);
    ctx->pc = 0x1E2CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2CA4u;
    // 0x1e2ca8: 0x313200ff  andi        $s2, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0D08u, 0x1E2CA4u, 0x1E2CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2CACu;
label_1e2cac:
    // 0x1e2cac: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1e2cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1e2cb0:
    // 0x1e2cb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e2cb4:
    // 0x1e2cb4: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
label_1e2cb8:
    if (ctx->pc == 0x1E2CB8u) {
        ctx->pc = 0x1E2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2CB4u;
        // 0x1e2cb8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2CBCu;
        goto label_1e2cbc;
    }
    ctx->pc = 0x1E2CB4u;
    {
        const bool branch_taken_0x1e2cb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2CB4u;
        // 0x1e2cb8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2cb4) {
            ctx->pc = 0x1E2CE0u;
            goto label_1e2ce0;
        }
    }
    ctx->pc = 0x1E2CBCu;
label_1e2cbc:
    // 0x1e2cbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e2cc0:
    // 0x1e2cc0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1e2cc0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1e2cc4:
    // 0x1e2cc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e2cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e2cc8:
    // 0x1e2cc8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1e2cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e2ccc:
    // 0x1e2ccc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e2cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e2cd0:
    // 0x1e2cd0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1e2cd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1e2cd4:
    // 0x1e2cd4: 0xc0789f2  jal         func_1E27C8
label_1e2cd8:
    if (ctx->pc == 0x1E2CD8u) {
        ctx->pc = 0x1E2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2CD4u;
        // 0x1e2cd8: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2CDCu;
        goto label_1e2cdc;
    }
    ctx->pc = 0x1E2CD4u;
    SET_GPR_U32(ctx, 31, 0x1E2CDCu);
    ctx->pc = 0x1E2CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2CD4u;
    // 0x1e2cd8: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E27C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E27C8u, 0x1E2CD4u, 0x1E2CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2CDCu;
label_1e2cdc:
    // 0x1e2cdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e2ce0:
    // 0x1e2ce0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e2ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e2ce4:
    // 0x1e2ce4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e2ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1e2ce8:
    // 0x1e2ce8: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1e2ce8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1e2cec:
    // 0x1e2cec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1e2cf0:
    if (ctx->pc == 0x1E2CF0u) {
        ctx->pc = 0x1E2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2CECu;
        // 0x1e2cf0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2CF4u;
        goto label_1e2cf4;
    }
    ctx->pc = 0x1E2CECu;
    {
        const bool branch_taken_0x1e2cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2CECu;
        // 0x1e2cf0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2cec) {
            ctx->pc = 0x1E2D1Cu;
            goto label_1e2d1c;
        }
    }
    ctx->pc = 0x1E2CF4u;
label_1e2cf4:
    // 0x1e2cf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2cf8:
    // 0x1e2cf8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1e2cf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e2cfc:
    // 0x1e2cfc: 0x24a5a2e8  addiu       $a1, $a1, -0x5D18
    ctx->pc = 0x1e2cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943464));
label_1e2d00:
    // 0x1e2d00: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x1e2d00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d04:
    // 0x1e2d04: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x1e2d04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d08:
    // 0x1e2d08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e2d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d0c:
    // 0x1e2d0c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e2d0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d10:
    // 0x1e2d10: 0xc1ff91c  jal         func_7FE470
label_1e2d14:
    if (ctx->pc == 0x1E2D14u) {
        ctx->pc = 0x1E2D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D10u;
        // 0x1e2d14: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2D18u;
        goto label_1e2d18;
    }
    ctx->pc = 0x1E2D10u;
    SET_GPR_U32(ctx, 31, 0x1E2D18u);
    ctx->pc = 0x1E2D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2D10u;
    // 0x1e2d14: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2D10u, 0x1E2D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2D18u;
label_1e2d18:
    // 0x1e2d18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d1c:
    // 0x1e2d1c: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1e2d20:
    if (ctx->pc == 0x1E2D20u) {
        ctx->pc = 0x1E2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D1Cu;
        // 0x1e2d20: 0x8f82d820  lw          $v0, -0x27E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957088)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2D24u;
        goto label_1e2d24;
    }
    ctx->pc = 0x1E2D1Cu;
    {
        const bool branch_taken_0x1e2d1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D1Cu;
        // 0x1e2d20: 0x8f82d820  lw          $v0, -0x27E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2d1c) {
            ctx->pc = 0x1E2D3Cu;
            goto label_1e2d3c;
        }
    }
    ctx->pc = 0x1E2D24u;
label_1e2d24:
    // 0x1e2d24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1e2d28:
    if (ctx->pc == 0x1E2D28u) {
        ctx->pc = 0x1E2D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D24u;
        // 0x1e2d28: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2D2Cu;
        goto label_1e2d2c;
    }
    ctx->pc = 0x1E2D24u;
    {
        const bool branch_taken_0x1e2d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D24u;
        // 0x1e2d28: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2d24) {
            ctx->pc = 0x1E2D3Cu;
            goto label_1e2d3c;
        }
    }
    ctx->pc = 0x1E2D2Cu;
label_1e2d2c:
    // 0x1e2d2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d30:
    // 0x1e2d30: 0x40f809  jalr        $v0
label_1e2d34:
    if (ctx->pc == 0x1E2D34u) {
        ctx->pc = 0x1E2D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D30u;
        // 0x1e2d34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2D38u;
        goto label_1e2d38;
    }
    ctx->pc = 0x1E2D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E2D38u);
        ctx->pc = 0x1E2D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D30u;
        // 0x1e2d34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2D30u, 0x1E2D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E2D38u;
label_1e2d38:
    // 0x1e2d38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d3c:
    // 0x1e2d3c: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_1e2d40:
    if (ctx->pc == 0x1E2D40u) {
        ctx->pc = 0x1E2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D3Cu;
        // 0x1e2d40: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2D44u;
        goto label_1e2d44;
    }
    ctx->pc = 0x1E2D3Cu;
    {
        const bool branch_taken_0x1e2d3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D3Cu;
        // 0x1e2d40: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2d3c) {
            ctx->pc = 0x1E2D58u;
            goto label_1e2d58;
        }
    }
    ctx->pc = 0x1E2D44u;
label_1e2d44:
    // 0x1e2d44: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_1e2d48:
    if (ctx->pc == 0x1E2D48u) {
        ctx->pc = 0x1E2D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D44u;
        // 0x1e2d48: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2D4Cu;
        goto label_1e2d4c;
    }
    ctx->pc = 0x1E2D44u;
    {
        const bool branch_taken_0x1e2d44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D44u;
        // 0x1e2d48: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2d44) {
            ctx->pc = 0x1E2D50u;
            goto label_1e2d50;
        }
    }
    ctx->pc = 0x1E2D4Cu;
label_1e2d4c:
    // 0x1e2d4c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e2d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e2d50:
    // 0x1e2d50: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1e2d50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_1e2d54:
    // 0x1e2d54: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1e2d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1e2d58:
    // 0x1e2d58: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e2d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d5c:
    // 0x1e2d5c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1e2d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1e2d60:
    // 0x1e2d60: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1e2d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1e2d64:
    // 0x1e2d64: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1e2d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1e2d68:
    // 0x1e2d68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e2d68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e2d6c:
    // 0x1e2d6c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1e2d6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e2d70:
    // 0x1e2d70: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1e2d70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e2d74:
    // 0x1e2d74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e2d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e2d78:
    // 0x1e2d78: 0x3e00008  jr          $ra
label_1e2d7c:
    if (ctx->pc == 0x1E2D7Cu) {
        ctx->pc = 0x1E2D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D78u;
        // 0x1e2d7c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2D80u;
        goto label_1e2d80;
    }
    ctx->pc = 0x1E2D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D78u;
        // 0x1e2d7c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2D80u;
label_1e2d80:
    // 0x1e2d80: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e2d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1e2d84:
    // 0x1e2d84: 0x0  nop
    ctx->pc = 0x1e2d84u;
    // NOP
}
