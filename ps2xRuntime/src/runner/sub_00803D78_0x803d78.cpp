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

// Function: sub_00803D78
// Address: 0x803d78 - 0x803e78
void sub_00803D78_0x803d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00803D78_0x803d78");
#endif

    switch (ctx->pc) {
        case 0x803db0u: goto label_803db0;
        case 0x803dd4u: goto label_803dd4;
        case 0x803df8u: goto label_803df8;
        case 0x803e28u: goto label_803e28;
        case 0x803e3cu: goto label_803e3c;
        default: break;
    }

    ctx->pc = 0x803d78u;

    // 0x803d78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x803d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x803d7c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x803d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x803d80: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x803d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x803d84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x803d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803d88: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x803d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x803d8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x803d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x803d90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x803d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x803d94: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x803d94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x803d98: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x803d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x803d9c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x803D9Cu;
    {
        const bool branch_taken_0x803d9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x803DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803D9Cu;
        // 0x803da0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803d9c) {
            ctx->pc = 0x803DC4u;
            goto label_803dc4;
        }
    }
    ctx->pc = 0x803DA4u;
    // 0x803da4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x803da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803da8: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x803DA8u;
    SET_GPR_U32(ctx, 31, 0x803DB0u);
    ctx->pc = 0x803DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803DA8u;
    // 0x803dac: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x803DA8u, 0x803DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803DB0u;
label_803db0:
    // 0x803db0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x803db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x803db4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x803DB4u;
    {
        const bool branch_taken_0x803db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x803DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803DB4u;
        // 0x803db8: 0x26320010  addiu       $s2, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803db4) {
            ctx->pc = 0x803DC8u;
            goto label_803dc8;
        }
    }
    ctx->pc = 0x803DBCu;
    // 0x803dbc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x803DBCu;
    {
        const bool branch_taken_0x803dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803DBCu;
        // 0x803dc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803dbc) {
            ctx->pc = 0x803E58u;
            goto label_803e58;
        }
    }
    ctx->pc = 0x803DC4u;
label_803dc4:
    // 0x803dc4: 0x26320010  addiu       $s2, $s1, 0x10
    ctx->pc = 0x803dc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_803dc8:
    // 0x803dc8: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x803dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x803dcc: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x803DCCu;
    SET_GPR_U32(ctx, 31, 0x803DD4u);
    ctx->pc = 0x803DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803DCCu;
    // 0x803dd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x803DCCu, 0x803DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803DD4u;
label_803dd4:
    // 0x803dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x803dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803dd8: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x803DD8u;
    {
        const bool branch_taken_0x803dd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x803DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803DD8u;
        // 0x803ddc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803dd8) {
            ctx->pc = 0x803E58u;
            goto label_803e58;
        }
    }
    ctx->pc = 0x803DE0u;
    // 0x803de0: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x803de0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x803de4: 0x26300034  addiu       $s0, $s1, 0x34
    ctx->pc = 0x803de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x803de8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x803de8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x803dec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x803decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803df0: 0xc200f18  jal         func_803C60
    ctx->pc = 0x803DF0u;
    SET_GPR_U32(ctx, 31, 0x803DF8u);
    ctx->pc = 0x803DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803DF0u;
    // 0x803df4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803C60u, 0x803DF0u, 0x803DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803DF8u;
label_803df8:
    // 0x803df8: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x803df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x803dfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x803dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803e00: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x803e00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x803e04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x803e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803e08: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x803e08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x803e0c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x803e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x803e10: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x803e10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x803e14: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x803e14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x803e18: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x803e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x803e1c: 0xa453000c  sh          $s3, 0xC($v0)
    ctx->pc = 0x803e1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 19));
    // 0x803e20: 0xc200e06  jal         func_803818
    ctx->pc = 0x803E20u;
    SET_GPR_U32(ctx, 31, 0x803E28u);
    ctx->pc = 0x803E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803E20u;
    // 0x803e24: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803818u, 0x803E20u, 0x803E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803E28u;
label_803e28:
    // 0x803e28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x803e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803e2c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x803E2Cu;
    {
        const bool branch_taken_0x803e2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x803E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803E2Cu;
        // 0x803e30: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803e2c) {
            ctx->pc = 0x803E44u;
            goto label_803e44;
        }
    }
    ctx->pc = 0x803E34u;
    // 0x803e34: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x803E34u;
    SET_GPR_U32(ctx, 31, 0x803E3Cu);
    ctx->pc = 0x803E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803E34u;
    // 0x803e38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x803E34u, 0x803E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803E3Cu;
label_803e3c:
    // 0x803e3c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x803E3Cu;
    {
        const bool branch_taken_0x803e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803E3Cu;
        // 0x803e40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803e3c) {
            ctx->pc = 0x803E58u;
            goto label_803e58;
        }
    }
    ctx->pc = 0x803E44u;
label_803e44:
    // 0x803e44: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x803e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x803e48: 0xa2330032  sb          $s3, 0x32($s1)
    ctx->pc = 0x803e48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 19));
    // 0x803e4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x803e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x803e50: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x803e50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    // 0x803e54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x803e54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_803e58:
    // 0x803e58: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x803e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x803e5c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x803e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x803e60: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x803e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x803e64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x803e64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x803e68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x803e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x803e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x803E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803E6Cu;
        // 0x803e70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x803E74u;
    // 0x803e74: 0x0  nop
    ctx->pc = 0x803e74u;
    // NOP
}
