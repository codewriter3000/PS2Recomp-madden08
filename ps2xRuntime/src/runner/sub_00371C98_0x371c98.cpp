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

// Function: sub_00371C98
// Address: 0x371c98 - 0x371f40
void sub_00371C98_0x371c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00371C98_0x371c98");
#endif

    switch (ctx->pc) {
        case 0x371c98u: goto label_371c98;
        case 0x371c9cu: goto label_371c9c;
        case 0x371ca0u: goto label_371ca0;
        case 0x371ca4u: goto label_371ca4;
        case 0x371ca8u: goto label_371ca8;
        case 0x371cacu: goto label_371cac;
        case 0x371cb0u: goto label_371cb0;
        case 0x371cb4u: goto label_371cb4;
        case 0x371cb8u: goto label_371cb8;
        case 0x371cbcu: goto label_371cbc;
        case 0x371cc0u: goto label_371cc0;
        case 0x371cc4u: goto label_371cc4;
        case 0x371cc8u: goto label_371cc8;
        case 0x371cccu: goto label_371ccc;
        case 0x371cd0u: goto label_371cd0;
        case 0x371cd4u: goto label_371cd4;
        case 0x371cd8u: goto label_371cd8;
        case 0x371cdcu: goto label_371cdc;
        case 0x371ce0u: goto label_371ce0;
        case 0x371ce4u: goto label_371ce4;
        case 0x371ce8u: goto label_371ce8;
        case 0x371cecu: goto label_371cec;
        case 0x371cf0u: goto label_371cf0;
        case 0x371cf4u: goto label_371cf4;
        case 0x371cf8u: goto label_371cf8;
        case 0x371cfcu: goto label_371cfc;
        case 0x371d00u: goto label_371d00;
        case 0x371d04u: goto label_371d04;
        case 0x371d08u: goto label_371d08;
        case 0x371d0cu: goto label_371d0c;
        case 0x371d10u: goto label_371d10;
        case 0x371d14u: goto label_371d14;
        case 0x371d18u: goto label_371d18;
        case 0x371d1cu: goto label_371d1c;
        case 0x371d20u: goto label_371d20;
        case 0x371d24u: goto label_371d24;
        case 0x371d28u: goto label_371d28;
        case 0x371d2cu: goto label_371d2c;
        case 0x371d30u: goto label_371d30;
        case 0x371d34u: goto label_371d34;
        case 0x371d38u: goto label_371d38;
        case 0x371d3cu: goto label_371d3c;
        case 0x371d40u: goto label_371d40;
        case 0x371d44u: goto label_371d44;
        case 0x371d48u: goto label_371d48;
        case 0x371d4cu: goto label_371d4c;
        case 0x371d50u: goto label_371d50;
        case 0x371d54u: goto label_371d54;
        case 0x371d58u: goto label_371d58;
        case 0x371d5cu: goto label_371d5c;
        case 0x371d60u: goto label_371d60;
        case 0x371d64u: goto label_371d64;
        case 0x371d68u: goto label_371d68;
        case 0x371d6cu: goto label_371d6c;
        case 0x371d70u: goto label_371d70;
        case 0x371d74u: goto label_371d74;
        case 0x371d78u: goto label_371d78;
        case 0x371d7cu: goto label_371d7c;
        case 0x371d80u: goto label_371d80;
        case 0x371d84u: goto label_371d84;
        case 0x371d88u: goto label_371d88;
        case 0x371d8cu: goto label_371d8c;
        case 0x371d90u: goto label_371d90;
        case 0x371d94u: goto label_371d94;
        case 0x371d98u: goto label_371d98;
        case 0x371d9cu: goto label_371d9c;
        case 0x371da0u: goto label_371da0;
        case 0x371da4u: goto label_371da4;
        case 0x371da8u: goto label_371da8;
        case 0x371dacu: goto label_371dac;
        case 0x371db0u: goto label_371db0;
        case 0x371db4u: goto label_371db4;
        case 0x371db8u: goto label_371db8;
        case 0x371dbcu: goto label_371dbc;
        case 0x371dc0u: goto label_371dc0;
        case 0x371dc4u: goto label_371dc4;
        case 0x371dc8u: goto label_371dc8;
        case 0x371dccu: goto label_371dcc;
        case 0x371dd0u: goto label_371dd0;
        case 0x371dd4u: goto label_371dd4;
        case 0x371dd8u: goto label_371dd8;
        case 0x371ddcu: goto label_371ddc;
        case 0x371de0u: goto label_371de0;
        case 0x371de4u: goto label_371de4;
        case 0x371de8u: goto label_371de8;
        case 0x371decu: goto label_371dec;
        case 0x371df0u: goto label_371df0;
        case 0x371df4u: goto label_371df4;
        case 0x371df8u: goto label_371df8;
        case 0x371dfcu: goto label_371dfc;
        case 0x371e00u: goto label_371e00;
        case 0x371e04u: goto label_371e04;
        case 0x371e08u: goto label_371e08;
        case 0x371e0cu: goto label_371e0c;
        case 0x371e10u: goto label_371e10;
        case 0x371e14u: goto label_371e14;
        case 0x371e18u: goto label_371e18;
        case 0x371e1cu: goto label_371e1c;
        case 0x371e20u: goto label_371e20;
        case 0x371e24u: goto label_371e24;
        case 0x371e28u: goto label_371e28;
        case 0x371e2cu: goto label_371e2c;
        case 0x371e30u: goto label_371e30;
        case 0x371e34u: goto label_371e34;
        case 0x371e38u: goto label_371e38;
        case 0x371e3cu: goto label_371e3c;
        case 0x371e40u: goto label_371e40;
        case 0x371e44u: goto label_371e44;
        case 0x371e48u: goto label_371e48;
        case 0x371e4cu: goto label_371e4c;
        case 0x371e50u: goto label_371e50;
        case 0x371e54u: goto label_371e54;
        case 0x371e58u: goto label_371e58;
        case 0x371e5cu: goto label_371e5c;
        case 0x371e60u: goto label_371e60;
        case 0x371e64u: goto label_371e64;
        case 0x371e68u: goto label_371e68;
        case 0x371e6cu: goto label_371e6c;
        case 0x371e70u: goto label_371e70;
        case 0x371e74u: goto label_371e74;
        case 0x371e78u: goto label_371e78;
        case 0x371e7cu: goto label_371e7c;
        case 0x371e80u: goto label_371e80;
        case 0x371e84u: goto label_371e84;
        case 0x371e88u: goto label_371e88;
        case 0x371e8cu: goto label_371e8c;
        case 0x371e90u: goto label_371e90;
        case 0x371e94u: goto label_371e94;
        case 0x371e98u: goto label_371e98;
        case 0x371e9cu: goto label_371e9c;
        case 0x371ea0u: goto label_371ea0;
        case 0x371ea4u: goto label_371ea4;
        case 0x371ea8u: goto label_371ea8;
        case 0x371eacu: goto label_371eac;
        case 0x371eb0u: goto label_371eb0;
        case 0x371eb4u: goto label_371eb4;
        case 0x371eb8u: goto label_371eb8;
        case 0x371ebcu: goto label_371ebc;
        case 0x371ec0u: goto label_371ec0;
        case 0x371ec4u: goto label_371ec4;
        case 0x371ec8u: goto label_371ec8;
        case 0x371eccu: goto label_371ecc;
        case 0x371ed0u: goto label_371ed0;
        case 0x371ed4u: goto label_371ed4;
        case 0x371ed8u: goto label_371ed8;
        case 0x371edcu: goto label_371edc;
        case 0x371ee0u: goto label_371ee0;
        case 0x371ee4u: goto label_371ee4;
        case 0x371ee8u: goto label_371ee8;
        case 0x371eecu: goto label_371eec;
        case 0x371ef0u: goto label_371ef0;
        case 0x371ef4u: goto label_371ef4;
        case 0x371ef8u: goto label_371ef8;
        case 0x371efcu: goto label_371efc;
        case 0x371f00u: goto label_371f00;
        case 0x371f04u: goto label_371f04;
        case 0x371f08u: goto label_371f08;
        case 0x371f0cu: goto label_371f0c;
        case 0x371f10u: goto label_371f10;
        case 0x371f14u: goto label_371f14;
        case 0x371f18u: goto label_371f18;
        case 0x371f1cu: goto label_371f1c;
        case 0x371f20u: goto label_371f20;
        case 0x371f24u: goto label_371f24;
        case 0x371f28u: goto label_371f28;
        case 0x371f2cu: goto label_371f2c;
        case 0x371f30u: goto label_371f30;
        case 0x371f34u: goto label_371f34;
        case 0x371f38u: goto label_371f38;
        case 0x371f3cu: goto label_371f3c;
        default: break;
    }

    ctx->pc = 0x371c98u;

label_371c98:
    // 0x371c98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x371c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_371c9c:
    // 0x371c9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x371c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371ca0:
    // 0x371ca0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x371ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371ca4:
    // 0x371ca4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x371ca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_371ca8:
    // 0x371ca8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x371ca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371cac:
    // 0x371cac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_371cb0:
    // 0x371cb0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_371cb4:
    // 0x371cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371cb8:
    // 0x371cb8: 0xc0dcb9e  jal         func_372E78
label_371cbc:
    if (ctx->pc == 0x371CBCu) {
        ctx->pc = 0x371CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371CB8u;
        // 0x371cbc: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371CC0u;
        goto label_371cc0;
    }
    ctx->pc = 0x371CB8u;
    SET_GPR_U32(ctx, 31, 0x371CC0u);
    ctx->pc = 0x371CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371CB8u;
    // 0x371cbc: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x371CB8u, 0x371CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371CC0u;
label_371cc0:
    // 0x371cc0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x371cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_371cc4:
    // 0x371cc4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x371cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_371cc8:
    // 0x371cc8: 0x2463bf18  addiu       $v1, $v1, -0x40E8
    ctx->pc = 0x371cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950680));
label_371ccc:
    // 0x371ccc: 0x2442bf48  addiu       $v0, $v0, -0x40B8
    ctx->pc = 0x371cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950728));
label_371cd0:
    // 0x371cd0: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x371cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_371cd4:
    // 0x371cd4: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x371cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_371cd8:
    // 0x371cd8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x371cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_371cdc:
    // 0x371cdc: 0xae50002c  sw          $s0, 0x2C($s2)
    ctx->pc = 0x371cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 16));
label_371ce0:
    // 0x371ce0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x371ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_371ce4:
    // 0x371ce4: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x371ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_371ce8:
    // 0x371ce8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x371ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_371cec:
    // 0x371cec: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x371cecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_371cf0:
    // 0x371cf0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x371cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_371cf4:
    // 0x371cf4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x371cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_371cf8:
    // 0x371cf8: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x371cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_371cfc:
    // 0x371cfc: 0x40f809  jalr        $v0
label_371d00:
    if (ctx->pc == 0x371D00u) {
        ctx->pc = 0x371D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371CFCu;
        // 0x371d00: 0x8cd3002c  lw          $s3, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371D04u;
        goto label_371d04;
    }
    ctx->pc = 0x371CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371D04u);
        ctx->pc = 0x371D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371CFCu;
        // 0x371d00: 0x8cd3002c  lw          $s3, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371CFCu, 0x371D04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371D04u;
label_371d04:
    // 0x371d04: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x371d04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371d08:
    // 0x371d08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x371d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371d0c:
    // 0x371d0c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x371d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_371d10:
    // 0x371d10: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x371d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_371d14:
    // 0x371d14: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x371d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_371d18:
    // 0x371d18: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
label_371d1c:
    if (ctx->pc == 0x371D1Cu) {
        ctx->pc = 0x371D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371D18u;
        // 0x371d1c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371D20u;
        goto label_371d20;
    }
    ctx->pc = 0x371D18u;
    {
        const bool branch_taken_0x371d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x371D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371D18u;
        // 0x371d1c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371d18) {
            ctx->pc = 0x371D7Cu;
            goto label_371d7c;
        }
    }
    ctx->pc = 0x371D20u;
label_371d20:
    // 0x371d20: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x371d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_371d24:
    // 0x371d24: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x371d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_371d28:
    // 0x371d28: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x371d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_371d2c:
    // 0x371d2c: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x371d2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_371d30:
    // 0x371d30: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x371d30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_371d34:
    // 0x371d34: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x371d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_371d38:
    // 0x371d38: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x371d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_371d3c:
    // 0x371d3c: 0x40f809  jalr        $v0
label_371d40:
    if (ctx->pc == 0x371D40u) {
        ctx->pc = 0x371D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371D3Cu;
        // 0x371d40: 0x8cd100ac  lw          $s1, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371D44u;
        goto label_371d44;
    }
    ctx->pc = 0x371D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371D44u);
        ctx->pc = 0x371D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371D3Cu;
        // 0x371d40: 0x8cd100ac  lw          $s1, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371D3Cu, 0x371D44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371D44u;
label_371d44:
    // 0x371d44: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x371d44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_371d48:
    // 0x371d48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x371d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_371d4c:
    // 0x371d4c: 0x26101e38  addiu       $s0, $s0, 0x1E38
    ctx->pc = 0x371d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7736));
label_371d50:
    // 0x371d50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x371d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371d54:
    // 0x371d54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x371d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_371d58:
    // 0x371d58: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x371d58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371d5c:
    // 0x371d5c: 0xc0fa8aa  jal         func_3EA2A8
label_371d60:
    if (ctx->pc == 0x371D60u) {
        ctx->pc = 0x371D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371D5Cu;
        // 0x371d60: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371D64u;
        goto label_371d64;
    }
    ctx->pc = 0x371D5Cu;
    SET_GPR_U32(ctx, 31, 0x371D64u);
    ctx->pc = 0x371D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371D5Cu;
    // 0x371d60: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA2A8u, 0x371D5Cu, 0x371D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371D64u;
label_371d64:
    // 0x371d64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x371d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371d68:
    // 0x371d68: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x371d68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371d6c:
    // 0x371d6c: 0xc0dcc2e  jal         func_3730B8
label_371d70:
    if (ctx->pc == 0x371D70u) {
        ctx->pc = 0x371D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371D6Cu;
        // 0x371d70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371D74u;
        goto label_371d74;
    }
    ctx->pc = 0x371D6Cu;
    SET_GPR_U32(ctx, 31, 0x371D74u);
    ctx->pc = 0x371D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371D6Cu;
    // 0x371d70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x371D6Cu, 0x371D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371D74u;
label_371d74:
    // 0x371d74: 0x1000000d  b           . + 4 + (0xD << 2)
label_371d78:
    if (ctx->pc == 0x371D78u) {
        ctx->pc = 0x371D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371D74u;
        // 0x371d78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371D7Cu;
        goto label_371d7c;
    }
    ctx->pc = 0x371D74u;
    {
        const bool branch_taken_0x371d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371D74u;
        // 0x371d78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371d74) {
            ctx->pc = 0x371DACu;
            goto label_371dac;
        }
    }
    ctx->pc = 0x371D7Cu;
label_371d7c:
    // 0x371d7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x371d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_371d80:
    // 0x371d80: 0x26101eb0  addiu       $s0, $s0, 0x1EB0
    ctx->pc = 0x371d80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7856));
label_371d84:
    // 0x371d84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x371d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_371d88:
    // 0x371d88: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x371d88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_371d8c:
    // 0x371d8c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x371d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371d90:
    // 0x371d90: 0xc0d4072  jal         func_3501C8
label_371d94:
    if (ctx->pc == 0x371D94u) {
        ctx->pc = 0x371D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371D90u;
        // 0x371d94: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371D98u;
        goto label_371d98;
    }
    ctx->pc = 0x371D90u;
    SET_GPR_U32(ctx, 31, 0x371D98u);
    ctx->pc = 0x371D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371D90u;
    // 0x371d94: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3501C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3501C8u, 0x371D90u, 0x371D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371D98u;
label_371d98:
    // 0x371d98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x371d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371d9c:
    // 0x371d9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x371d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371da0:
    // 0x371da0: 0xc0dcc34  jal         func_3730D0
label_371da4:
    if (ctx->pc == 0x371DA4u) {
        ctx->pc = 0x371DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DA0u;
        // 0x371da4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371DA8u;
        goto label_371da8;
    }
    ctx->pc = 0x371DA0u;
    SET_GPR_U32(ctx, 31, 0x371DA8u);
    ctx->pc = 0x371DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371DA0u;
    // 0x371da4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x371DA0u, 0x371DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371DA8u;
label_371da8:
    // 0x371da8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x371da8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_371dac:
    // 0x371dac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x371dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_371db0:
    // 0x371db0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x371db0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_371db4:
    // 0x371db4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x371db4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371db8:
    // 0x371db8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x371db8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371dbc:
    // 0x371dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371dc0:
    // 0x371dc0: 0x3e00008  jr          $ra
label_371dc4:
    if (ctx->pc == 0x371DC4u) {
        ctx->pc = 0x371DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DC0u;
        // 0x371dc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371DC8u;
        goto label_371dc8;
    }
    ctx->pc = 0x371DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DC0u;
        // 0x371dc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371DC8u;
label_371dc8:
    // 0x371dc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x371dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_371dcc:
    // 0x371dcc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x371dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_371dd0:
    // 0x371dd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x371dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_371dd4:
    // 0x371dd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x371dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371dd8:
    // 0x371dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371ddc:
    // 0x371ddc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x371ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_371de0:
    // 0x371de0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x371de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_371de4:
    // 0x371de4: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x371de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_371de8:
    // 0x371de8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x371de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_371dec:
    // 0x371dec: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_371df0:
    if (ctx->pc == 0x371DF0u) {
        ctx->pc = 0x371DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DECu;
        // 0x371df0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371DF4u;
        goto label_371df4;
    }
    ctx->pc = 0x371DECu;
    {
        const bool branch_taken_0x371dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x371DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DECu;
        // 0x371df0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371dec) {
            ctx->pc = 0x371E14u;
            goto label_371e14;
        }
    }
    ctx->pc = 0x371DF4u;
label_371df4:
    // 0x371df4: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x371df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371df8:
    // 0x371df8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_371dfc:
    if (ctx->pc == 0x371DFCu) {
        ctx->pc = 0x371DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DF8u;
        // 0x371dfc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E00u;
        goto label_371e00;
    }
    ctx->pc = 0x371DF8u;
    {
        const bool branch_taken_0x371df8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x371DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DF8u;
        // 0x371dfc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371df8) {
            ctx->pc = 0x371E14u;
            goto label_371e14;
        }
    }
    ctx->pc = 0x371E00u;
label_371e00:
    // 0x371e00: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371e04:
    // 0x371e04: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371e08:
    // 0x371e08: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371e0c:
    // 0x371e0c: 0x60f809  jalr        $v1
label_371e10:
    if (ctx->pc == 0x371E10u) {
        ctx->pc = 0x371E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E0Cu;
        // 0x371e10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E14u;
        goto label_371e14;
    }
    ctx->pc = 0x371E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371E14u);
        ctx->pc = 0x371E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E0Cu;
        // 0x371e10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371E0Cu, 0x371E14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371E14u;
label_371e14:
    // 0x371e14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x371e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371e18:
    // 0x371e18: 0xc0dcc22  jal         func_373088
label_371e1c:
    if (ctx->pc == 0x371E1Cu) {
        ctx->pc = 0x371E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E18u;
        // 0x371e1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E20u;
        goto label_371e20;
    }
    ctx->pc = 0x371E18u;
    SET_GPR_U32(ctx, 31, 0x371E20u);
    ctx->pc = 0x371E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371E18u;
    // 0x371e1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x371E18u, 0x371E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371E20u;
label_371e20:
    // 0x371e20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x371e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371e24:
    // 0x371e24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x371e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371e28:
    // 0x371e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371e2c:
    // 0x371e2c: 0x3e00008  jr          $ra
label_371e30:
    if (ctx->pc == 0x371E30u) {
        ctx->pc = 0x371E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E2Cu;
        // 0x371e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E34u;
        goto label_371e34;
    }
    ctx->pc = 0x371E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E2Cu;
        // 0x371e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371E34u;
label_371e34:
    // 0x371e34: 0x0  nop
    ctx->pc = 0x371e34u;
    // NOP
label_371e38:
    // 0x371e38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x371e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_371e3c:
    // 0x371e3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x371e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_371e40:
    // 0x371e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371e44:
    // 0x371e44: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x371e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_371e48:
    // 0x371e48: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x371e48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371e4c:
    // 0x371e4c: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_371e50:
    if (ctx->pc == 0x371E50u) {
        ctx->pc = 0x371E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E4Cu;
        // 0x371e50: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E54u;
        goto label_371e54;
    }
    ctx->pc = 0x371E4Cu;
    {
        const bool branch_taken_0x371e4c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x371E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E4Cu;
        // 0x371e50: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371e4c) {
            ctx->pc = 0x371E9Cu;
            goto label_371e9c;
        }
    }
    ctx->pc = 0x371E54u;
label_371e54:
    // 0x371e54: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_371e58:
    if (ctx->pc == 0x371E58u) {
        ctx->pc = 0x371E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E54u;
        // 0x371e58: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E5Cu;
        goto label_371e5c;
    }
    ctx->pc = 0x371E54u;
    {
        const bool branch_taken_0x371e54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x371E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E54u;
        // 0x371e58: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371e54) {
            ctx->pc = 0x371E6Cu;
            goto label_371e6c;
        }
    }
    ctx->pc = 0x371E5Cu;
label_371e5c:
    // 0x371e5c: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_371e60:
    if (ctx->pc == 0x371E60u) {
        ctx->pc = 0x371E64u;
        goto label_371e64;
    }
    ctx->pc = 0x371E5Cu;
    {
        const bool branch_taken_0x371e5c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x371e5c) {
            ctx->pc = 0x371E88u;
            goto label_371e88;
        }
    }
    ctx->pc = 0x371E64u;
label_371e64:
    // 0x371e64: 0x10000002  b           . + 4 + (0x2 << 2)
label_371e68:
    if (ctx->pc == 0x371E68u) {
        ctx->pc = 0x371E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E64u;
        // 0x371e68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E6Cu;
        goto label_371e6c;
    }
    ctx->pc = 0x371E64u;
    {
        const bool branch_taken_0x371e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E64u;
        // 0x371e68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371e64) {
            ctx->pc = 0x371E70u;
            goto label_371e70;
        }
    }
    ctx->pc = 0x371E6Cu;
label_371e6c:
    // 0x371e6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x371e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371e70:
    // 0x371e70: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371e70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371e74:
    // 0x371e74: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371e78:
    // 0x371e78: 0x60f809  jalr        $v1
label_371e7c:
    if (ctx->pc == 0x371E7Cu) {
        ctx->pc = 0x371E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E78u;
        // 0x371e7c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E80u;
        goto label_371e80;
    }
    ctx->pc = 0x371E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371E80u);
        ctx->pc = 0x371E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E78u;
        // 0x371e7c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371E78u, 0x371E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371E80u;
label_371e80:
    // 0x371e80: 0x10000007  b           . + 4 + (0x7 << 2)
label_371e84:
    if (ctx->pc == 0x371E84u) {
        ctx->pc = 0x371E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E80u;
        // 0x371e84: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E88u;
        goto label_371e88;
    }
    ctx->pc = 0x371E80u;
    {
        const bool branch_taken_0x371e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E80u;
        // 0x371e84: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371e80) {
            ctx->pc = 0x371EA0u;
            goto label_371ea0;
        }
    }
    ctx->pc = 0x371E88u;
label_371e88:
    // 0x371e88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x371e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_371e8c:
    // 0x371e8c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371e8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371e90:
    // 0x371e90: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371e94:
    // 0x371e94: 0x60f809  jalr        $v1
label_371e98:
    if (ctx->pc == 0x371E98u) {
        ctx->pc = 0x371E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E94u;
        // 0x371e98: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E9Cu;
        goto label_371e9c;
    }
    ctx->pc = 0x371E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371E9Cu);
        ctx->pc = 0x371E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E94u;
        // 0x371e98: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371E94u, 0x371E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371E9Cu;
label_371e9c:
    // 0x371e9c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x371e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_371ea0:
    // 0x371ea0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x371ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371ea4:
    // 0x371ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371ea8:
    // 0x371ea8: 0x3e00008  jr          $ra
label_371eac:
    if (ctx->pc == 0x371EACu) {
        ctx->pc = 0x371EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EA8u;
        // 0x371eac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371EB0u;
        goto label_371eb0;
    }
    ctx->pc = 0x371EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EA8u;
        // 0x371eac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371EB0u;
label_371eb0:
    // 0x371eb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x371eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_371eb4:
    // 0x371eb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x371eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_371eb8:
    // 0x371eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371ebc:
    // 0x371ebc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x371ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_371ec0:
    // 0x371ec0: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x371ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371ec4:
    // 0x371ec4: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_371ec8:
    if (ctx->pc == 0x371EC8u) {
        ctx->pc = 0x371EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EC4u;
        // 0x371ec8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371ECCu;
        goto label_371ecc;
    }
    ctx->pc = 0x371EC4u;
    {
        const bool branch_taken_0x371ec4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x371ec4) {
            ctx->pc = 0x371EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371EC4u;
            // 0x371ec8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371F2Cu;
            goto label_371f2c;
        }
    }
    ctx->pc = 0x371ECCu;
label_371ecc:
    // 0x371ecc: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x371eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_371ed0:
    // 0x371ed0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_371ed4:
    if (ctx->pc == 0x371ED4u) {
        ctx->pc = 0x371ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371ED0u;
        // 0x371ed4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371ED8u;
        goto label_371ed8;
    }
    ctx->pc = 0x371ED0u;
    {
        const bool branch_taken_0x371ed0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x371ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371ED0u;
        // 0x371ed4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371ed0) {
            ctx->pc = 0x371EECu;
            goto label_371eec;
        }
    }
    ctx->pc = 0x371ED8u;
label_371ed8:
    // 0x371ed8: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x371ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_371edc:
    // 0x371edc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_371ee0:
    if (ctx->pc == 0x371EE0u) {
        ctx->pc = 0x371EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EDCu;
        // 0x371ee0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371EE4u;
        goto label_371ee4;
    }
    ctx->pc = 0x371EDCu;
    {
        const bool branch_taken_0x371edc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x371EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EDCu;
        // 0x371ee0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371edc) {
            ctx->pc = 0x371EF8u;
            goto label_371ef8;
        }
    }
    ctx->pc = 0x371EE4u;
label_371ee4:
    // 0x371ee4: 0x1000000c  b           . + 4 + (0xC << 2)
label_371ee8:
    if (ctx->pc == 0x371EE8u) {
        ctx->pc = 0x371EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EE4u;
        // 0x371ee8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371EECu;
        goto label_371eec;
    }
    ctx->pc = 0x371EE4u;
    {
        const bool branch_taken_0x371ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EE4u;
        // 0x371ee8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371ee4) {
            ctx->pc = 0x371F18u;
            goto label_371f18;
        }
    }
    ctx->pc = 0x371EECu;
label_371eec:
    // 0x371eec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371ef0:
    // 0x371ef0: 0x10000003  b           . + 4 + (0x3 << 2)
label_371ef4:
    if (ctx->pc == 0x371EF4u) {
        ctx->pc = 0x371EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EF0u;
        // 0x371ef4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371EF8u;
        goto label_371ef8;
    }
    ctx->pc = 0x371EF0u;
    {
        const bool branch_taken_0x371ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EF0u;
        // 0x371ef4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371ef0) {
            ctx->pc = 0x371F00u;
            goto label_371f00;
        }
    }
    ctx->pc = 0x371EF8u;
label_371ef8:
    // 0x371ef8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371efc:
    // 0x371efc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x371efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371f00:
    // 0x371f00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371f00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371f04:
    // 0x371f04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371f08:
    // 0x371f08: 0x60f809  jalr        $v1
label_371f0c:
    if (ctx->pc == 0x371F0Cu) {
        ctx->pc = 0x371F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F08u;
        // 0x371f0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371F10u;
        goto label_371f10;
    }
    ctx->pc = 0x371F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371F10u);
        ctx->pc = 0x371F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F08u;
        // 0x371f0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371F08u, 0x371F10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371F10u;
label_371f10:
    // 0x371f10: 0x10000006  b           . + 4 + (0x6 << 2)
label_371f14:
    if (ctx->pc == 0x371F14u) {
        ctx->pc = 0x371F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F10u;
        // 0x371f14: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371F18u;
        goto label_371f18;
    }
    ctx->pc = 0x371F10u;
    {
        const bool branch_taken_0x371f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F10u;
        // 0x371f14: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371f10) {
            ctx->pc = 0x371F2Cu;
            goto label_371f2c;
        }
    }
    ctx->pc = 0x371F18u;
label_371f18:
    // 0x371f18: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371f18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371f1c:
    // 0x371f1c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371f20:
    // 0x371f20: 0x60f809  jalr        $v1
label_371f24:
    if (ctx->pc == 0x371F24u) {
        ctx->pc = 0x371F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F20u;
        // 0x371f24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371F28u;
        goto label_371f28;
    }
    ctx->pc = 0x371F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371F28u);
        ctx->pc = 0x371F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F20u;
        // 0x371f24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371F20u, 0x371F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371F28u;
label_371f28:
    // 0x371f28: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x371f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_371f2c:
    // 0x371f2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x371f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371f30:
    // 0x371f30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371f34:
    // 0x371f34: 0x3e00008  jr          $ra
label_371f38:
    if (ctx->pc == 0x371F38u) {
        ctx->pc = 0x371F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F34u;
        // 0x371f38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371F3Cu;
        goto label_371f3c;
    }
    ctx->pc = 0x371F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F34u;
        // 0x371f38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371F3Cu;
label_371f3c:
    // 0x371f3c: 0x0  nop
    ctx->pc = 0x371f3cu;
    // NOP
}
