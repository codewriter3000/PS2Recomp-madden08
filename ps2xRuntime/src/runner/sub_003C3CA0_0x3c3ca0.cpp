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

// Function: sub_003C3CA0
// Address: 0x3c3ca0 - 0x3c3e60
void sub_003C3CA0_0x3c3ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C3CA0_0x3c3ca0");
#endif

    switch (ctx->pc) {
        case 0x3c3ca0u: goto label_3c3ca0;
        case 0x3c3ca4u: goto label_3c3ca4;
        case 0x3c3ca8u: goto label_3c3ca8;
        case 0x3c3cacu: goto label_3c3cac;
        case 0x3c3cb0u: goto label_3c3cb0;
        case 0x3c3cb4u: goto label_3c3cb4;
        case 0x3c3cb8u: goto label_3c3cb8;
        case 0x3c3cbcu: goto label_3c3cbc;
        case 0x3c3cc0u: goto label_3c3cc0;
        case 0x3c3cc4u: goto label_3c3cc4;
        case 0x3c3cc8u: goto label_3c3cc8;
        case 0x3c3cccu: goto label_3c3ccc;
        case 0x3c3cd0u: goto label_3c3cd0;
        case 0x3c3cd4u: goto label_3c3cd4;
        case 0x3c3cd8u: goto label_3c3cd8;
        case 0x3c3cdcu: goto label_3c3cdc;
        case 0x3c3ce0u: goto label_3c3ce0;
        case 0x3c3ce4u: goto label_3c3ce4;
        case 0x3c3ce8u: goto label_3c3ce8;
        case 0x3c3cecu: goto label_3c3cec;
        case 0x3c3cf0u: goto label_3c3cf0;
        case 0x3c3cf4u: goto label_3c3cf4;
        case 0x3c3cf8u: goto label_3c3cf8;
        case 0x3c3cfcu: goto label_3c3cfc;
        case 0x3c3d00u: goto label_3c3d00;
        case 0x3c3d04u: goto label_3c3d04;
        case 0x3c3d08u: goto label_3c3d08;
        case 0x3c3d0cu: goto label_3c3d0c;
        case 0x3c3d10u: goto label_3c3d10;
        case 0x3c3d14u: goto label_3c3d14;
        case 0x3c3d18u: goto label_3c3d18;
        case 0x3c3d1cu: goto label_3c3d1c;
        case 0x3c3d20u: goto label_3c3d20;
        case 0x3c3d24u: goto label_3c3d24;
        case 0x3c3d28u: goto label_3c3d28;
        case 0x3c3d2cu: goto label_3c3d2c;
        case 0x3c3d30u: goto label_3c3d30;
        case 0x3c3d34u: goto label_3c3d34;
        case 0x3c3d38u: goto label_3c3d38;
        case 0x3c3d3cu: goto label_3c3d3c;
        case 0x3c3d40u: goto label_3c3d40;
        case 0x3c3d44u: goto label_3c3d44;
        case 0x3c3d48u: goto label_3c3d48;
        case 0x3c3d4cu: goto label_3c3d4c;
        case 0x3c3d50u: goto label_3c3d50;
        case 0x3c3d54u: goto label_3c3d54;
        case 0x3c3d58u: goto label_3c3d58;
        case 0x3c3d5cu: goto label_3c3d5c;
        case 0x3c3d60u: goto label_3c3d60;
        case 0x3c3d64u: goto label_3c3d64;
        case 0x3c3d68u: goto label_3c3d68;
        case 0x3c3d6cu: goto label_3c3d6c;
        case 0x3c3d70u: goto label_3c3d70;
        case 0x3c3d74u: goto label_3c3d74;
        case 0x3c3d78u: goto label_3c3d78;
        case 0x3c3d7cu: goto label_3c3d7c;
        case 0x3c3d80u: goto label_3c3d80;
        case 0x3c3d84u: goto label_3c3d84;
        case 0x3c3d88u: goto label_3c3d88;
        case 0x3c3d8cu: goto label_3c3d8c;
        case 0x3c3d90u: goto label_3c3d90;
        case 0x3c3d94u: goto label_3c3d94;
        case 0x3c3d98u: goto label_3c3d98;
        case 0x3c3d9cu: goto label_3c3d9c;
        case 0x3c3da0u: goto label_3c3da0;
        case 0x3c3da4u: goto label_3c3da4;
        case 0x3c3da8u: goto label_3c3da8;
        case 0x3c3dacu: goto label_3c3dac;
        case 0x3c3db0u: goto label_3c3db0;
        case 0x3c3db4u: goto label_3c3db4;
        case 0x3c3db8u: goto label_3c3db8;
        case 0x3c3dbcu: goto label_3c3dbc;
        case 0x3c3dc0u: goto label_3c3dc0;
        case 0x3c3dc4u: goto label_3c3dc4;
        case 0x3c3dc8u: goto label_3c3dc8;
        case 0x3c3dccu: goto label_3c3dcc;
        case 0x3c3dd0u: goto label_3c3dd0;
        case 0x3c3dd4u: goto label_3c3dd4;
        case 0x3c3dd8u: goto label_3c3dd8;
        case 0x3c3ddcu: goto label_3c3ddc;
        case 0x3c3de0u: goto label_3c3de0;
        case 0x3c3de4u: goto label_3c3de4;
        case 0x3c3de8u: goto label_3c3de8;
        case 0x3c3decu: goto label_3c3dec;
        case 0x3c3df0u: goto label_3c3df0;
        case 0x3c3df4u: goto label_3c3df4;
        case 0x3c3df8u: goto label_3c3df8;
        case 0x3c3dfcu: goto label_3c3dfc;
        case 0x3c3e00u: goto label_3c3e00;
        case 0x3c3e04u: goto label_3c3e04;
        case 0x3c3e08u: goto label_3c3e08;
        case 0x3c3e0cu: goto label_3c3e0c;
        case 0x3c3e10u: goto label_3c3e10;
        case 0x3c3e14u: goto label_3c3e14;
        case 0x3c3e18u: goto label_3c3e18;
        case 0x3c3e1cu: goto label_3c3e1c;
        case 0x3c3e20u: goto label_3c3e20;
        case 0x3c3e24u: goto label_3c3e24;
        case 0x3c3e28u: goto label_3c3e28;
        case 0x3c3e2cu: goto label_3c3e2c;
        case 0x3c3e30u: goto label_3c3e30;
        case 0x3c3e34u: goto label_3c3e34;
        case 0x3c3e38u: goto label_3c3e38;
        case 0x3c3e3cu: goto label_3c3e3c;
        case 0x3c3e40u: goto label_3c3e40;
        case 0x3c3e44u: goto label_3c3e44;
        case 0x3c3e48u: goto label_3c3e48;
        case 0x3c3e4cu: goto label_3c3e4c;
        case 0x3c3e50u: goto label_3c3e50;
        case 0x3c3e54u: goto label_3c3e54;
        case 0x3c3e58u: goto label_3c3e58;
        case 0x3c3e5cu: goto label_3c3e5c;
        default: break;
    }

    ctx->pc = 0x3c3ca0u;

label_3c3ca0:
    // 0x3c3ca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c3ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c3ca4:
    // 0x3c3ca4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c3ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c3ca8:
    // 0x3c3ca8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c3ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c3cac:
    // 0x3c3cac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c3cacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c3cb0:
    // 0x3c3cb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c3cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c3cb4:
    // 0x3c3cb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c3cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3cb8:
    // 0x3c3cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3cbc:
    // 0x3c3cbc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c3cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c3cc0:
    // 0x3c3cc0: 0x24422fb0  addiu       $v0, $v0, 0x2FB0
    ctx->pc = 0x3c3cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12208));
label_3c3cc4:
    // 0x3c3cc4: 0x24633060  addiu       $v1, $v1, 0x3060
    ctx->pc = 0x3c3cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12384));
label_3c3cc8:
    // 0x3c3cc8: 0x24843090  addiu       $a0, $a0, 0x3090
    ctx->pc = 0x3c3cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12432));
label_3c3ccc:
    // 0x3c3ccc: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3c3cccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c3cd0:
    // 0x3c3cd0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c3cd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c3cd4:
    // 0x3c3cd4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x3c3cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_3c3cd8:
    // 0x3c3cd8: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x3c3cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
label_3c3cdc:
    // 0x3c3cdc: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_3c3ce0:
    if (ctx->pc == 0x3C3CE0u) {
        ctx->pc = 0x3C3CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3CDCu;
        // 0x3c3ce0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3CE4u;
        goto label_3c3ce4;
    }
    ctx->pc = 0x3C3CDCu;
    {
        const bool branch_taken_0x3c3cdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3CDCu;
        // 0x3c3ce0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3cdc) {
            ctx->pc = 0x3C3D00u;
            goto label_3c3d00;
        }
    }
    ctx->pc = 0x3C3CE4u;
label_3c3ce4:
    // 0x3c3ce4: 0x8e020088  lw          $v0, 0x88($s0)
    ctx->pc = 0x3c3ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_3c3ce8:
    // 0x3c3ce8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c3ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c3cec:
    // 0x3c3cec: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3c3cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3c3cf0:
    // 0x3c3cf0: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3c3cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c3cf4:
    // 0x3c3cf4: 0xc115f0c  jal         func_457C30
label_3c3cf8:
    if (ctx->pc == 0x3C3CF8u) {
        ctx->pc = 0x3C3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3CF4u;
        // 0x3c3cf8: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3CFCu;
        goto label_3c3cfc;
    }
    ctx->pc = 0x3C3CF4u;
    SET_GPR_U32(ctx, 31, 0x3C3CFCu);
    ctx->pc = 0x3C3CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3CF4u;
    // 0x3c3cf8: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x3C3CF4u, 0x3C3CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3CFCu;
label_3c3cfc:
    // 0x3c3cfc: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3c3cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_3c3d00:
    // 0x3c3d00: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x3c3d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_3c3d04:
    // 0x3c3d04: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_3c3d08:
    if (ctx->pc == 0x3C3D08u) {
        ctx->pc = 0x3C3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D04u;
        // 0x3c3d08: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3D0Cu;
        goto label_3c3d0c;
    }
    ctx->pc = 0x3C3D04u;
    {
        const bool branch_taken_0x3c3d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c3d04) {
            ctx->pc = 0x3C3D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C3D04u;
            // 0x3c3d08: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C3D28u;
            goto label_3c3d28;
        }
    }
    ctx->pc = 0x3C3D0Cu;
label_3c3d0c:
    // 0x3c3d0c: 0x8e05008c  lw          $a1, 0x8C($s0)
    ctx->pc = 0x3c3d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_3c3d10:
    // 0x3c3d10: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c3d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3d14:
    // 0x3c3d14: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c3d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c3d18:
    // 0x3c3d18: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c3d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c3d1c:
    // 0x3c3d1c: 0x60f809  jalr        $v1
label_3c3d20:
    if (ctx->pc == 0x3C3D20u) {
        ctx->pc = 0x3C3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D1Cu;
        // 0x3c3d20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3D24u;
        goto label_3c3d24;
    }
    ctx->pc = 0x3C3D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C3D24u);
        ctx->pc = 0x3C3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D1Cu;
        // 0x3c3d20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3D1Cu, 0x3C3D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3D24u;
label_3c3d24:
    // 0x3c3d24: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x3c3d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
label_3c3d28:
    // 0x3c3d28: 0xc117b14  jal         func_45EC50
label_3c3d2c:
    if (ctx->pc == 0x3C3D2Cu) {
        ctx->pc = 0x3C3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D28u;
        // 0x3c3d2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3D30u;
        goto label_3c3d30;
    }
    ctx->pc = 0x3C3D28u;
    SET_GPR_U32(ctx, 31, 0x3C3D30u);
    ctx->pc = 0x3C3D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3D28u;
    // 0x3c3d2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x3C3D28u, 0x3C3D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3D30u;
label_3c3d30:
    // 0x3c3d30: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3c3d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3c3d34:
    // 0x3c3d34: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c3d38:
    if (ctx->pc == 0x3C3D38u) {
        ctx->pc = 0x3C3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D34u;
        // 0x3c3d38: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3D3Cu;
        goto label_3c3d3c;
    }
    ctx->pc = 0x3C3D34u;
    {
        const bool branch_taken_0x3c3d34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c3d34) {
            ctx->pc = 0x3C3D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C3D34u;
            // 0x3c3d38: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C3D48u;
            goto label_3c3d48;
        }
    }
    ctx->pc = 0x3C3D3Cu;
label_3c3d3c:
    // 0x3c3d3c: 0xc115d3c  jal         func_4574F0
label_3c3d40:
    if (ctx->pc == 0x3C3D40u) {
        ctx->pc = 0x3C3D44u;
        goto label_3c3d44;
    }
    ctx->pc = 0x3C3D3Cu;
    SET_GPR_U32(ctx, 31, 0x3C3D44u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C3D3Cu, 0x3C3D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3D44u;
label_3c3d44:
    // 0x3c3d44: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x3c3d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c3d48:
    // 0x3c3d48: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3c3d4c:
    if (ctx->pc == 0x3C3D4Cu) {
        ctx->pc = 0x3C3D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D48u;
        // 0x3c3d4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3D50u;
        goto label_3c3d50;
    }
    ctx->pc = 0x3C3D48u;
    {
        const bool branch_taken_0x3c3d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D48u;
        // 0x3c3d4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3d48) {
            ctx->pc = 0x3C3D5Cu;
            goto label_3c3d5c;
        }
    }
    ctx->pc = 0x3C3D50u;
label_3c3d50:
    // 0x3c3d50: 0xc115d3c  jal         func_4574F0
label_3c3d54:
    if (ctx->pc == 0x3C3D54u) {
        ctx->pc = 0x3C3D58u;
        goto label_3c3d58;
    }
    ctx->pc = 0x3C3D50u;
    SET_GPR_U32(ctx, 31, 0x3C3D58u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C3D50u, 0x3C3D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3D58u;
label_3c3d58:
    // 0x3c3d58: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3c3d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3c3d5c:
    // 0x3c3d5c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c3d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c3d60:
    // 0x3c3d60: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x3c3d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_3c3d64:
    // 0x3c3d64: 0x246330d8  addiu       $v1, $v1, 0x30D8
    ctx->pc = 0x3c3d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12504));
label_3c3d68:
    // 0x3c3d68: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x3c3d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_3c3d6c:
    // 0x3c3d6c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3c3d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3c3d70:
    // 0x3c3d70: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3c3d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3c3d74:
    // 0x3c3d74: 0xc116ff8  jal         func_45BFE0
label_3c3d78:
    if (ctx->pc == 0x3C3D78u) {
        ctx->pc = 0x3C3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D74u;
        // 0x3c3d78: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3D7Cu;
        goto label_3c3d7c;
    }
    ctx->pc = 0x3C3D74u;
    SET_GPR_U32(ctx, 31, 0x3C3D7Cu);
    ctx->pc = 0x3C3D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3D74u;
    // 0x3c3d78: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x3C3D74u, 0x3C3D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3D7Cu;
label_3c3d7c:
    // 0x3c3d7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3d80:
    // 0x3c3d80: 0xc115cda  jal         func_457368
label_3c3d84:
    if (ctx->pc == 0x3C3D84u) {
        ctx->pc = 0x3C3D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D80u;
        // 0x3c3d84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3D88u;
        goto label_3c3d88;
    }
    ctx->pc = 0x3C3D80u;
    SET_GPR_U32(ctx, 31, 0x3C3D88u);
    ctx->pc = 0x3C3D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3D80u;
    // 0x3c3d84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C3D80u, 0x3C3D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3D88u;
label_3c3d88:
    // 0x3c3d88: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c3d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c3d8c:
    // 0x3c3d8c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c3d90:
    if (ctx->pc == 0x3C3D90u) {
        ctx->pc = 0x3C3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D8Cu;
        // 0x3c3d90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3D94u;
        goto label_3c3d94;
    }
    ctx->pc = 0x3C3D8Cu;
    {
        const bool branch_taken_0x3c3d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c3d8c) {
            ctx->pc = 0x3C3D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C3D8Cu;
            // 0x3c3d90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C3DA0u;
            goto label_3c3da0;
        }
    }
    ctx->pc = 0x3C3D94u;
label_3c3d94:
    // 0x3c3d94: 0xc115cfa  jal         func_4573E8
label_3c3d98:
    if (ctx->pc == 0x3C3D98u) {
        ctx->pc = 0x3C3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3D94u;
        // 0x3c3d98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3D9Cu;
        goto label_3c3d9c;
    }
    ctx->pc = 0x3C3D94u;
    SET_GPR_U32(ctx, 31, 0x3C3D9Cu);
    ctx->pc = 0x3C3D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3D94u;
    // 0x3c3d98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C3D94u, 0x3C3D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3D9Cu;
label_3c3d9c:
    // 0x3c3d9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c3d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c3da0:
    // 0x3c3da0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c3da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3da4:
    // 0x3c3da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3da8:
    // 0x3c3da8: 0x3e00008  jr          $ra
label_3c3dac:
    if (ctx->pc == 0x3C3DACu) {
        ctx->pc = 0x3C3DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3DA8u;
        // 0x3c3dac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3DB0u;
        goto label_3c3db0;
    }
    ctx->pc = 0x3C3DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3DA8u;
        // 0x3c3dac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C3DB0u;
label_3c3db0:
    // 0x3c3db0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c3db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3c3db4:
    // 0x3c3db4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3c3db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3c3db8:
    // 0x3c3db8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c3db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3c3dbc:
    // 0x3c3dbc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3c3dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3c3dc0:
    // 0x3c3dc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3c3dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3c3dc4:
    // 0x3c3dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3dc8:
    // 0x3c3dc8: 0xc117a02  jal         func_45E808
label_3c3dcc:
    if (ctx->pc == 0x3C3DCCu) {
        ctx->pc = 0x3C3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3DC8u;
        // 0x3c3dcc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3DD0u;
        goto label_3c3dd0;
    }
    ctx->pc = 0x3C3DC8u;
    SET_GPR_U32(ctx, 31, 0x3C3DD0u);
    ctx->pc = 0x3C3DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3DC8u;
    // 0x3c3dcc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C3DC8u, 0x3C3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3DD0u;
label_3c3dd0:
    // 0x3c3dd0: 0xc117170  jal         func_45C5C0
label_3c3dd4:
    if (ctx->pc == 0x3C3DD4u) {
        ctx->pc = 0x3C3DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3DD0u;
        // 0x3c3dd4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3DD8u;
        goto label_3c3dd8;
    }
    ctx->pc = 0x3C3DD0u;
    SET_GPR_U32(ctx, 31, 0x3C3DD8u);
    ctx->pc = 0x3C3DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3DD0u;
    // 0x3c3dd4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3DD0u, 0x3C3DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3DD8u;
label_3c3dd8:
    // 0x3c3dd8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c3dd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3ddc:
    // 0x3c3ddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c3ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3de0:
    // 0x3c3de0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c3de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3de4:
    // 0x3c3de4: 0xc115ce6  jal         func_457398
label_3c3de8:
    if (ctx->pc == 0x3C3DE8u) {
        ctx->pc = 0x3C3DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3DE4u;
        // 0x3c3de8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3DECu;
        goto label_3c3dec;
    }
    ctx->pc = 0x3C3DE4u;
    SET_GPR_U32(ctx, 31, 0x3C3DECu);
    ctx->pc = 0x3C3DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3DE4u;
    // 0x3c3de8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C3DE4u, 0x3C3DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3DECu;
label_3c3dec:
    // 0x3c3dec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c3decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3df0:
    // 0x3c3df0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3df4:
    // 0x3c3df4: 0xc115cd0  jal         func_457340
label_3c3df8:
    if (ctx->pc == 0x3C3DF8u) {
        ctx->pc = 0x3C3DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3DF4u;
        // 0x3c3df8: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3DFCu;
        goto label_3c3dfc;
    }
    ctx->pc = 0x3C3DF4u;
    SET_GPR_U32(ctx, 31, 0x3C3DFCu);
    ctx->pc = 0x3C3DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3DF4u;
    // 0x3c3df8: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C3DF4u, 0x3C3DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3DFCu;
label_3c3dfc:
    // 0x3c3dfc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c3dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c3e00:
    // 0x3c3e00: 0x24633110  addiu       $v1, $v1, 0x3110
    ctx->pc = 0x3c3e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12560));
label_3c3e04:
    // 0x3c3e04: 0xc117170  jal         func_45C5C0
label_3c3e08:
    if (ctx->pc == 0x3C3E08u) {
        ctx->pc = 0x3C3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3E04u;
        // 0x3c3e08: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3E0Cu;
        goto label_3c3e0c;
    }
    ctx->pc = 0x3C3E04u;
    SET_GPR_U32(ctx, 31, 0x3C3E0Cu);
    ctx->pc = 0x3C3E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3E04u;
    // 0x3c3e08: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3E04u, 0x3C3E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3E0Cu;
label_3c3e0c:
    // 0x3c3e0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c3e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3e10:
    // 0x3c3e10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3c3e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3e14:
    // 0x3c3e14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c3e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c3e18:
    // 0x3c3e18: 0xc116ece  jal         func_45BB38
label_3c3e1c:
    if (ctx->pc == 0x3C3E1Cu) {
        ctx->pc = 0x3C3E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3E18u;
        // 0x3c3e1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3E20u;
        goto label_3c3e20;
    }
    ctx->pc = 0x3C3E18u;
    SET_GPR_U32(ctx, 31, 0x3C3E20u);
    ctx->pc = 0x3C3E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3E18u;
    // 0x3c3e1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3C3E18u, 0x3C3E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3E20u;
label_3c3e20:
    // 0x3c3e20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c3e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c3e24:
    // 0x3c3e24: 0xc117a4c  jal         func_45E930
label_3c3e28:
    if (ctx->pc == 0x3C3E28u) {
        ctx->pc = 0x3C3E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3E24u;
        // 0x3c3e28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3E2Cu;
        goto label_3c3e2c;
    }
    ctx->pc = 0x3C3E24u;
    SET_GPR_U32(ctx, 31, 0x3C3E2Cu);
    ctx->pc = 0x3C3E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3E24u;
    // 0x3c3e28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C3E24u, 0x3C3E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3E2Cu;
label_3c3e2c:
    // 0x3c3e2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c3e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3e30:
    // 0x3c3e30: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x3c3e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_3c3e34:
    // 0x3c3e34: 0xc116f22  jal         func_45BC88
label_3c3e38:
    if (ctx->pc == 0x3C3E38u) {
        ctx->pc = 0x3C3E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3E34u;
        // 0x3c3e38: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3E3Cu;
        goto label_3c3e3c;
    }
    ctx->pc = 0x3C3E34u;
    SET_GPR_U32(ctx, 31, 0x3C3E3Cu);
    ctx->pc = 0x3C3E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3E34u;
    // 0x3c3e38: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3C3E34u, 0x3C3E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3E3Cu;
label_3c3e3c:
    // 0x3c3e3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c3e3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3e40:
    // 0x3c3e40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3c3e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c3e44:
    // 0x3c3e44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c3e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c3e48:
    // 0x3c3e48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3c3e48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c3e4c:
    // 0x3c3e4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3c3e4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3e50:
    // 0x3c3e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3e54:
    // 0x3c3e54: 0x3e00008  jr          $ra
label_3c3e58:
    if (ctx->pc == 0x3C3E58u) {
        ctx->pc = 0x3C3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3E54u;
        // 0x3c3e58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3E5Cu;
        goto label_3c3e5c;
    }
    ctx->pc = 0x3C3E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3E54u;
        // 0x3c3e58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C3E5Cu;
label_3c3e5c:
    // 0x3c3e5c: 0x0  nop
    ctx->pc = 0x3c3e5cu;
    // NOP
}
