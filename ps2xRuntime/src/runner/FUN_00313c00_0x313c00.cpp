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

// Function: FUN_00313c00
// Address: 0x313c00 - 0x313e1c
void FUN_00313c00_0x313c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00313c00_0x313c00");
#endif

    switch (ctx->pc) {
        case 0x313c00u: goto label_313c00;
        case 0x313c04u: goto label_313c04;
        case 0x313c08u: goto label_313c08;
        case 0x313c0cu: goto label_313c0c;
        case 0x313c10u: goto label_313c10;
        case 0x313c14u: goto label_313c14;
        case 0x313c18u: goto label_313c18;
        case 0x313c1cu: goto label_313c1c;
        case 0x313c20u: goto label_313c20;
        case 0x313c24u: goto label_313c24;
        case 0x313c28u: goto label_313c28;
        case 0x313c2cu: goto label_313c2c;
        case 0x313c30u: goto label_313c30;
        case 0x313c34u: goto label_313c34;
        case 0x313c38u: goto label_313c38;
        case 0x313c3cu: goto label_313c3c;
        case 0x313c40u: goto label_313c40;
        case 0x313c44u: goto label_313c44;
        case 0x313c48u: goto label_313c48;
        case 0x313c4cu: goto label_313c4c;
        case 0x313c50u: goto label_313c50;
        case 0x313c54u: goto label_313c54;
        case 0x313c58u: goto label_313c58;
        case 0x313c5cu: goto label_313c5c;
        case 0x313c60u: goto label_313c60;
        case 0x313c64u: goto label_313c64;
        case 0x313c68u: goto label_313c68;
        case 0x313c6cu: goto label_313c6c;
        case 0x313c70u: goto label_313c70;
        case 0x313c74u: goto label_313c74;
        case 0x313c78u: goto label_313c78;
        case 0x313c7cu: goto label_313c7c;
        case 0x313c80u: goto label_313c80;
        case 0x313c84u: goto label_313c84;
        case 0x313c88u: goto label_313c88;
        case 0x313c8cu: goto label_313c8c;
        case 0x313c90u: goto label_313c90;
        case 0x313c94u: goto label_313c94;
        case 0x313c98u: goto label_313c98;
        case 0x313c9cu: goto label_313c9c;
        case 0x313ca0u: goto label_313ca0;
        case 0x313ca4u: goto label_313ca4;
        case 0x313ca8u: goto label_313ca8;
        case 0x313cacu: goto label_313cac;
        case 0x313cb0u: goto label_313cb0;
        case 0x313cb4u: goto label_313cb4;
        case 0x313cb8u: goto label_313cb8;
        case 0x313cbcu: goto label_313cbc;
        case 0x313cc0u: goto label_313cc0;
        case 0x313cc4u: goto label_313cc4;
        case 0x313cc8u: goto label_313cc8;
        case 0x313cccu: goto label_313ccc;
        case 0x313cd0u: goto label_313cd0;
        case 0x313cd4u: goto label_313cd4;
        case 0x313cd8u: goto label_313cd8;
        case 0x313cdcu: goto label_313cdc;
        case 0x313ce0u: goto label_313ce0;
        case 0x313ce4u: goto label_313ce4;
        case 0x313ce8u: goto label_313ce8;
        case 0x313cecu: goto label_313cec;
        case 0x313cf0u: goto label_313cf0;
        case 0x313cf4u: goto label_313cf4;
        case 0x313cf8u: goto label_313cf8;
        case 0x313cfcu: goto label_313cfc;
        case 0x313d00u: goto label_313d00;
        case 0x313d04u: goto label_313d04;
        case 0x313d08u: goto label_313d08;
        case 0x313d0cu: goto label_313d0c;
        case 0x313d10u: goto label_313d10;
        case 0x313d14u: goto label_313d14;
        case 0x313d18u: goto label_313d18;
        case 0x313d1cu: goto label_313d1c;
        case 0x313d20u: goto label_313d20;
        case 0x313d24u: goto label_313d24;
        case 0x313d28u: goto label_313d28;
        case 0x313d2cu: goto label_313d2c;
        case 0x313d30u: goto label_313d30;
        case 0x313d34u: goto label_313d34;
        case 0x313d38u: goto label_313d38;
        case 0x313d3cu: goto label_313d3c;
        case 0x313d40u: goto label_313d40;
        case 0x313d44u: goto label_313d44;
        case 0x313d48u: goto label_313d48;
        case 0x313d4cu: goto label_313d4c;
        case 0x313d50u: goto label_313d50;
        case 0x313d54u: goto label_313d54;
        case 0x313d58u: goto label_313d58;
        case 0x313d5cu: goto label_313d5c;
        case 0x313d60u: goto label_313d60;
        case 0x313d64u: goto label_313d64;
        case 0x313d68u: goto label_313d68;
        case 0x313d6cu: goto label_313d6c;
        case 0x313d70u: goto label_313d70;
        case 0x313d74u: goto label_313d74;
        case 0x313d78u: goto label_313d78;
        case 0x313d7cu: goto label_313d7c;
        case 0x313d80u: goto label_313d80;
        case 0x313d84u: goto label_313d84;
        case 0x313d88u: goto label_313d88;
        case 0x313d8cu: goto label_313d8c;
        case 0x313d90u: goto label_313d90;
        case 0x313d94u: goto label_313d94;
        case 0x313d98u: goto label_313d98;
        case 0x313d9cu: goto label_313d9c;
        case 0x313da0u: goto label_313da0;
        case 0x313da4u: goto label_313da4;
        case 0x313da8u: goto label_313da8;
        case 0x313dacu: goto label_313dac;
        case 0x313db0u: goto label_313db0;
        case 0x313db4u: goto label_313db4;
        case 0x313db8u: goto label_313db8;
        case 0x313dbcu: goto label_313dbc;
        case 0x313dc0u: goto label_313dc0;
        case 0x313dc4u: goto label_313dc4;
        case 0x313dc8u: goto label_313dc8;
        case 0x313dccu: goto label_313dcc;
        case 0x313dd0u: goto label_313dd0;
        case 0x313dd4u: goto label_313dd4;
        case 0x313dd8u: goto label_313dd8;
        case 0x313ddcu: goto label_313ddc;
        case 0x313de0u: goto label_313de0;
        case 0x313de4u: goto label_313de4;
        case 0x313de8u: goto label_313de8;
        case 0x313decu: goto label_313dec;
        case 0x313df0u: goto label_313df0;
        case 0x313df4u: goto label_313df4;
        case 0x313df8u: goto label_313df8;
        case 0x313dfcu: goto label_313dfc;
        case 0x313e00u: goto label_313e00;
        case 0x313e04u: goto label_313e04;
        case 0x313e08u: goto label_313e08;
        case 0x313e0cu: goto label_313e0c;
        case 0x313e10u: goto label_313e10;
        case 0x313e14u: goto label_313e14;
        case 0x313e18u: goto label_313e18;
        default: break;
    }

    ctx->pc = 0x313c00u;

label_313c00:
    // 0x313c00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x313c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_313c04:
    // 0x313c04: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x313c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_313c08:
    // 0x313c08: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x313c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_313c0c:
    // 0x313c0c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x313c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_313c10:
    // 0x313c10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x313c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_313c14:
    // 0x313c14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x313c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_313c18:
    // 0x313c18: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x313c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_313c1c:
    // 0x313c1c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x313c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_313c20:
    // 0x313c20: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x313c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_313c24:
    // 0x313c24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x313c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_313c28:
    // 0x313c28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x313c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_313c2c:
    // 0x313c2c: 0xc0c5b7a  jal         func_316DE8
label_313c30:
    if (ctx->pc == 0x313C30u) {
        ctx->pc = 0x313C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C2Cu;
        // 0x313c30: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C34u;
        goto label_313c34;
    }
    ctx->pc = 0x313C2Cu;
    SET_GPR_U32(ctx, 31, 0x313C34u);
    ctx->pc = 0x313C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313C2Cu;
    // 0x313c30: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x313C2Cu, 0x313C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313C34u;
label_313c34:
    // 0x313c34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x313c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313c38:
    // 0x313c38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x313c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_313c3c:
    // 0x313c3c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x313c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_313c40:
    // 0x313c40: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x313c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_313c44:
    // 0x313c44: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
label_313c48:
    if (ctx->pc == 0x313C48u) {
        ctx->pc = 0x313C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C44u;
        // 0x313c48: 0x8e10001c  lw          $s0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C4Cu;
        goto label_313c4c;
    }
    ctx->pc = 0x313C44u;
    {
        const bool branch_taken_0x313c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x313c44) {
            ctx->pc = 0x313C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313C44u;
            // 0x313c48: 0x8e10001c  lw          $s0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313C4Cu;
            goto label_313c4c;
        }
    }
    ctx->pc = 0x313C4Cu;
label_313c4c:
    // 0x313c4c: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
label_313c50:
    if (ctx->pc == 0x313C50u) {
        ctx->pc = 0x313C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C4Cu;
        // 0x313c50: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C54u;
        goto label_313c54;
    }
    ctx->pc = 0x313C4Cu;
    {
        const bool branch_taken_0x313c4c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x313C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C4Cu;
        // 0x313c50: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c4c) {
            ctx->pc = 0x313C68u;
            goto label_313c68;
        }
    }
    ctx->pc = 0x313C54u;
label_313c54:
    // 0x313c54: 0xc0c7f00  jal         func_31FC00
label_313c58:
    if (ctx->pc == 0x313C58u) {
        ctx->pc = 0x313C5Cu;
        goto label_313c5c;
    }
    ctx->pc = 0x313C54u;
    SET_GPR_U32(ctx, 31, 0x313C5Cu);
    ctx->pc = 0x31FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FC00u, 0x313C54u, 0x313C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313C5Cu;
label_313c5c:
    // 0x313c5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x313c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313c60:
    // 0x313c60: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
label_313c64:
    if (ctx->pc == 0x313C64u) {
        ctx->pc = 0x313C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C60u;
        // 0x313c64: 0x80820000  lb          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C68u;
        goto label_313c68;
    }
    ctx->pc = 0x313C60u;
    {
        const bool branch_taken_0x313c60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x313c60) {
            ctx->pc = 0x313C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313C60u;
            // 0x313c64: 0x80820000  lb          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313C74u;
            goto label_313c74;
        }
    }
    ctx->pc = 0x313C68u;
label_313c68:
    // 0x313c68: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x313c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_313c6c:
    // 0x313c6c: 0x10000066  b           . + 4 + (0x66 << 2)
label_313c70:
    if (ctx->pc == 0x313C70u) {
        ctx->pc = 0x313C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C6Cu;
        // 0x313c70: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C74u;
        goto label_313c74;
    }
    ctx->pc = 0x313C6Cu;
    {
        const bool branch_taken_0x313c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C6Cu;
        // 0x313c70: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c6c) {
            ctx->pc = 0x313E08u;
            goto label_313e08;
        }
    }
    ctx->pc = 0x313C74u;
label_313c74:
    // 0x313c74: 0x4410023  bgez        $v0, . + 4 + (0x23 << 2)
label_313c78:
    if (ctx->pc == 0x313C78u) {
        ctx->pc = 0x313C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C74u;
        // 0x313c78: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C7Cu;
        goto label_313c7c;
    }
    ctx->pc = 0x313C74u;
    {
        const bool branch_taken_0x313c74 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x313C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C74u;
        // 0x313c78: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c74) {
            ctx->pc = 0x313D04u;
            goto label_313d04;
        }
    }
    ctx->pc = 0x313C7Cu;
label_313c7c:
    // 0x313c7c: 0x30c300e0  andi        $v1, $a2, 0xE0
    ctx->pc = 0x313c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)224);
label_313c80:
    // 0x313c80: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x313c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_313c84:
    // 0x313c84: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_313c88:
    if (ctx->pc == 0x313C88u) {
        ctx->pc = 0x313C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C84u;
        // 0x313c88: 0x30c300f0  andi        $v1, $a2, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C8Cu;
        goto label_313c8c;
    }
    ctx->pc = 0x313C84u;
    {
        const bool branch_taken_0x313c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x313C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C84u;
        // 0x313c88: 0x30c300f0  andi        $v1, $a2, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c84) {
            ctx->pc = 0x313CA4u;
            goto label_313ca4;
        }
    }
    ctx->pc = 0x313C8Cu;
label_313c8c:
    // 0x313c8c: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x313c8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_313c90:
    // 0x313c90: 0x30c2001f  andi        $v0, $a2, 0x1F
    ctx->pc = 0x313c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
label_313c94:
    // 0x313c94: 0x23180  sll         $a2, $v0, 6
    ctx->pc = 0x313c94u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_313c98:
    // 0x313c98: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x313c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_313c9c:
    // 0x313c9c: 0x10000019  b           . + 4 + (0x19 << 2)
label_313ca0:
    if (ctx->pc == 0x313CA0u) {
        ctx->pc = 0x313CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C9Cu;
        // 0x313ca0: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313CA4u;
        goto label_313ca4;
    }
    ctx->pc = 0x313C9Cu;
    {
        const bool branch_taken_0x313c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C9Cu;
        // 0x313ca0: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c9c) {
            ctx->pc = 0x313D04u;
            goto label_313d04;
        }
    }
    ctx->pc = 0x313CA4u;
label_313ca4:
    // 0x313ca4: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x313ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
label_313ca8:
    // 0x313ca8: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_313cac:
    if (ctx->pc == 0x313CACu) {
        ctx->pc = 0x313CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313CA8u;
        // 0x313cac: 0x90830001  lbu         $v1, 0x1($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313CB0u;
        goto label_313cb0;
    }
    ctx->pc = 0x313CA8u;
    {
        const bool branch_taken_0x313ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x313CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313CA8u;
        // 0x313cac: 0x90830001  lbu         $v1, 0x1($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ca8) {
            ctx->pc = 0x313CD4u;
            goto label_313cd4;
        }
    }
    ctx->pc = 0x313CB0u;
label_313cb0:
    // 0x313cb0: 0x30c2000f  andi        $v0, $a2, 0xF
    ctx->pc = 0x313cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
label_313cb4:
    // 0x313cb4: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x313cb4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_313cb8:
    // 0x313cb8: 0x23300  sll         $a2, $v0, 12
    ctx->pc = 0x313cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_313cbc:
    // 0x313cbc: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x313cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_313cc0:
    // 0x313cc0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x313cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_313cc4:
    // 0x313cc4: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x313cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_313cc8:
    // 0x313cc8: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x313cc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
label_313ccc:
    // 0x313ccc: 0x1000000d  b           . + 4 + (0xD << 2)
label_313cd0:
    if (ctx->pc == 0x313CD0u) {
        ctx->pc = 0x313CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313CCCu;
        // 0x313cd0: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313CD4u;
        goto label_313cd4;
    }
    ctx->pc = 0x313CCCu;
    {
        const bool branch_taken_0x313ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313CCCu;
        // 0x313cd0: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ccc) {
            ctx->pc = 0x313D04u;
            goto label_313d04;
        }
    }
    ctx->pc = 0x313CD4u;
label_313cd4:
    // 0x313cd4: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x313cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_313cd8:
    // 0x313cd8: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x313cd8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_313cdc:
    // 0x313cdc: 0x23480  sll         $a2, $v0, 18
    ctx->pc = 0x313cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 18));
label_313ce0:
    // 0x313ce0: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x313ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_313ce4:
    // 0x313ce4: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x313ce4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
label_313ce8:
    // 0x313ce8: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x313ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_313cec:
    // 0x313cec: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x313cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_313cf0:
    // 0x313cf0: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x313cf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
label_313cf4:
    // 0x313cf4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x313cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_313cf8:
    // 0x313cf8: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x313cf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_313cfc:
    // 0x313cfc: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x313cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_313d00:
    // 0x313d00: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x313d00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
label_313d04:
    // 0x313d04: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x313d04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_313d08:
    // 0x313d08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x313d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_313d0c:
    // 0x313d0c: 0xc1eb8be  jal         func_7AE2F8
label_313d10:
    if (ctx->pc == 0x313D10u) {
        ctx->pc = 0x313D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D0Cu;
        // 0x313d10: 0x24a5ae90  addiu       $a1, $a1, -0x5170 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D14u;
        goto label_313d14;
    }
    ctx->pc = 0x313D0Cu;
    SET_GPR_U32(ctx, 31, 0x313D14u);
    ctx->pc = 0x313D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313D0Cu;
    // 0x313d10: 0x24a5ae90  addiu       $a1, $a1, -0x5170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x313D0Cu, 0x313D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313D14u;
label_313d14:
    // 0x313d14: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x313d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_313d18:
    // 0x313d18: 0xc0c81fc  jal         func_3207F0
label_313d1c:
    if (ctx->pc == 0x313D1Cu) {
        ctx->pc = 0x313D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D18u;
        // 0x313d1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D20u;
        goto label_313d20;
    }
    ctx->pc = 0x313D18u;
    SET_GPR_U32(ctx, 31, 0x313D20u);
    ctx->pc = 0x313D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313D18u;
    // 0x313d1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x313D18u, 0x313D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313D20u;
label_313d20:
    // 0x313d20: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x313d20u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_313d24:
    // 0x313d24: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x313d24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_313d28:
    // 0x313d28: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_313d2c:
    if (ctx->pc == 0x313D2Cu) {
        ctx->pc = 0x313D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D28u;
        // 0x313d2c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D30u;
        goto label_313d30;
    }
    ctx->pc = 0x313D28u;
    {
        const bool branch_taken_0x313d28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x313D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D28u;
        // 0x313d2c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313d28) {
            ctx->pc = 0x313DB0u;
            goto label_313db0;
        }
    }
    ctx->pc = 0x313D30u;
label_313d30:
    // 0x313d30: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x313d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_313d34:
    // 0x313d34: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x313d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_313d38:
    // 0x313d38: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x313d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_313d3c:
    // 0x313d3c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x313d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_313d40:
    // 0x313d40: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x313d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_313d44:
    // 0x313d44: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x313d44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_313d48:
    // 0x313d48: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x313d48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_313d4c:
    // 0x313d4c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x313d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_313d50:
    // 0x313d50: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x313d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_313d54:
    // 0x313d54: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x313d54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_313d58:
    // 0x313d58: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_313d5c:
    if (ctx->pc == 0x313D5Cu) {
        ctx->pc = 0x313D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D58u;
        // 0x313d5c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D60u;
        goto label_313d60;
    }
    ctx->pc = 0x313D58u;
    {
        const bool branch_taken_0x313d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x313d58) {
            ctx->pc = 0x313D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313D58u;
            // 0x313d5c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313D74u;
            goto label_313d74;
        }
    }
    ctx->pc = 0x313D60u;
label_313d60:
    // 0x313d60: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x313d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_313d64:
    // 0x313d64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x313d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_313d68:
    // 0x313d68: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x313d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_313d6c:
    // 0x313d6c: 0x10000006  b           . + 4 + (0x6 << 2)
label_313d70:
    if (ctx->pc == 0x313D70u) {
        ctx->pc = 0x313D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D6Cu;
        // 0x313d70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D74u;
        goto label_313d74;
    }
    ctx->pc = 0x313D6Cu;
    {
        const bool branch_taken_0x313d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D6Cu;
        // 0x313d70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313d6c) {
            ctx->pc = 0x313D88u;
            goto label_313d88;
        }
    }
    ctx->pc = 0x313D74u;
label_313d74:
    // 0x313d74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x313d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_313d78:
    // 0x313d78: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x313d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_313d7c:
    // 0x313d7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x313d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_313d80:
    // 0x313d80: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x313d80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_313d84:
    // 0x313d84: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x313d84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_313d88:
    // 0x313d88: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x313d88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313d8c:
    // 0x313d8c: 0xc0c9d22  jal         func_327488
label_313d90:
    if (ctx->pc == 0x313D90u) {
        ctx->pc = 0x313D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D8Cu;
        // 0x313d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D94u;
        goto label_313d94;
    }
    ctx->pc = 0x313D8Cu;
    SET_GPR_U32(ctx, 31, 0x313D94u);
    ctx->pc = 0x313D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313D8Cu;
    // 0x313d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x313D8Cu, 0x313D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313D94u;
label_313d94:
    // 0x313d94: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_313d98:
    if (ctx->pc == 0x313D98u) {
        ctx->pc = 0x313D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D94u;
        // 0x313d98: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D9Cu;
        goto label_313d9c;
    }
    ctx->pc = 0x313D94u;
    {
        const bool branch_taken_0x313d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D94u;
        // 0x313d98: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313d94) {
            ctx->pc = 0x313DD0u;
            goto label_313dd0;
        }
    }
    ctx->pc = 0x313D9Cu;
label_313d9c:
    // 0x313d9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x313d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_313da0:
    // 0x313da0: 0xc0c7c90  jal         func_31F240
label_313da4:
    if (ctx->pc == 0x313DA4u) {
        ctx->pc = 0x313DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DA0u;
        // 0x313da4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DA8u;
        goto label_313da8;
    }
    ctx->pc = 0x313DA0u;
    SET_GPR_U32(ctx, 31, 0x313DA8u);
    ctx->pc = 0x313DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313DA0u;
    // 0x313da4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x313DA0u, 0x313DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313DA8u;
label_313da8:
    // 0x313da8: 0x10000009  b           . + 4 + (0x9 << 2)
label_313dac:
    if (ctx->pc == 0x313DACu) {
        ctx->pc = 0x313DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DA8u;
        // 0x313dac: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DB0u;
        goto label_313db0;
    }
    ctx->pc = 0x313DA8u;
    {
        const bool branch_taken_0x313da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DA8u;
        // 0x313dac: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313da8) {
            ctx->pc = 0x313DD0u;
            goto label_313dd0;
        }
    }
    ctx->pc = 0x313DB0u;
label_313db0:
    // 0x313db0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x313db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_313db4:
    // 0x313db4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x313db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_313db8:
    // 0x313db8: 0x40f809  jalr        $v0
label_313dbc:
    if (ctx->pc == 0x313DBCu) {
        ctx->pc = 0x313DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DB8u;
        // 0x313dbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DC0u;
        goto label_313dc0;
    }
    ctx->pc = 0x313DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313DC0u);
        ctx->pc = 0x313DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DB8u;
        // 0x313dbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313DB8u, 0x313DC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313DC0u;
label_313dc0:
    // 0x313dc0: 0xc0c4dba  jal         func_3136E8
label_313dc4:
    if (ctx->pc == 0x313DC4u) {
        ctx->pc = 0x313DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DC0u;
        // 0x313dc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DC8u;
        goto label_313dc8;
    }
    ctx->pc = 0x313DC0u;
    SET_GPR_U32(ctx, 31, 0x313DC8u);
    ctx->pc = 0x313DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313DC0u;
    // 0x313dc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x313DC0u, 0x313DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313DC8u;
label_313dc8:
    // 0x313dc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313dcc:
    // 0x313dcc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x313dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313dd0:
    // 0x313dd0: 0xc0c9d5e  jal         func_327578
label_313dd4:
    if (ctx->pc == 0x313DD4u) {
        ctx->pc = 0x313DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DD0u;
        // 0x313dd4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DD8u;
        goto label_313dd8;
    }
    ctx->pc = 0x313DD0u;
    SET_GPR_U32(ctx, 31, 0x313DD8u);
    ctx->pc = 0x313DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313DD0u;
    // 0x313dd4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x313DD0u, 0x313DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313DD8u;
label_313dd8:
    // 0x313dd8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x313dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_313ddc:
    // 0x313ddc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x313ddcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_313de0:
    // 0x313de0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x313de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_313de4:
    // 0x313de4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x313de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_313de8:
    // 0x313de8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_313dec:
    if (ctx->pc == 0x313DECu) {
        ctx->pc = 0x313DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DE8u;
        // 0x313dec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DF0u;
        goto label_313df0;
    }
    ctx->pc = 0x313DE8u;
    {
        const bool branch_taken_0x313de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x313DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DE8u;
        // 0x313dec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313de8) {
            ctx->pc = 0x313E04u;
            goto label_313e04;
        }
    }
    ctx->pc = 0x313DF0u;
label_313df0:
    // 0x313df0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313df4:
    // 0x313df4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x313df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_313df8:
    // 0x313df8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x313df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_313dfc:
    // 0x313dfc: 0xa0f809  jalr        $a1
label_313e00:
    if (ctx->pc == 0x313E00u) {
        ctx->pc = 0x313E04u;
        goto label_313e04;
    }
    ctx->pc = 0x313DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x313E04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313DFCu, 0x313E04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313E04u;
label_313e04:
    // 0x313e04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x313e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313e08:
    // 0x313e08: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x313e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_313e0c:
    // 0x313e0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x313e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_313e10:
    // 0x313e10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x313e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_313e14:
    // 0x313e14: 0x3e00008  jr          $ra
label_313e18:
    if (ctx->pc == 0x313E18u) {
        ctx->pc = 0x313E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E14u;
        // 0x313e18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313E1Cu;
        goto label_fallthrough_0x313e14;
    }
    ctx->pc = 0x313E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x313E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E14u;
        // 0x313e18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x313e14:
    ctx->pc = 0x313E1Cu;
}
