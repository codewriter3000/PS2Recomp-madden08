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

// Function: sub_00221D98
// Address: 0x221d98 - 0x221eb0
void sub_00221D98_0x221d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221D98_0x221d98");
#endif

    switch (ctx->pc) {
        case 0x221dd0u: goto label_221dd0;
        case 0x221e0cu: goto label_221e0c;
        case 0x221e24u: goto label_221e24;
        case 0x221e60u: goto label_221e60;
        case 0x221e8cu: goto label_221e8c;
        default: break;
    }

    ctx->pc = 0x221d98u;

    // 0x221d98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x221d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x221d9c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x221d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x221da0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x221da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x221da4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x221da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x221da8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x221da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221dac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x221dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x221db0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x221db0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221db4: 0x2412007f  addiu       $s2, $zero, 0x7F
    ctx->pc = 0x221db4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x221db8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221db8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221dbc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x221dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x221dc0: 0x24a52698  addiu       $a1, $a1, 0x2698
    ctx->pc = 0x221dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9880));
    // 0x221dc4: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x221dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x221dc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221DC8u;
    SET_GPR_U32(ctx, 31, 0x221DD0u);
    ctx->pc = 0x221DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221DC8u;
    // 0x221dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221DC8u, 0x221DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221DD0u;
label_221dd0:
    // 0x221dd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221dd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221dd4: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x221DD4u;
    {
        const bool branch_taken_0x221dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x221DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221DD4u;
        // 0x221dd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221dd4) {
            ctx->pc = 0x221E2Cu;
            goto label_221e2c;
        }
    }
    ctx->pc = 0x221DDCu;
    // 0x221ddc: 0x16120005  bne         $s0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x221DDCu;
    {
        const bool branch_taken_0x221ddc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x221DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221DDCu;
        // 0x221de0: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221ddc) {
            ctx->pc = 0x221DF4u;
            goto label_221df4;
        }
    }
    ctx->pc = 0x221DE4u;
    // 0x221de4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221de8: 0x24a526c0  addiu       $a1, $a1, 0x26C0
    ctx->pc = 0x221de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9920));
    // 0x221dec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x221DECu;
    {
        const bool branch_taken_0x221dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221DECu;
        // 0x221df0: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221dec) {
            ctx->pc = 0x221E04u;
            goto label_221e04;
        }
    }
    ctx->pc = 0x221DF4u;
label_221df4:
    // 0x221df4: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x221DF4u;
    {
        const bool branch_taken_0x221df4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x221DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221DF4u;
        // 0x221df8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221df4) {
            ctx->pc = 0x221E10u;
            goto label_221e10;
        }
    }
    ctx->pc = 0x221DFCu;
    // 0x221dfc: 0x24a526c0  addiu       $a1, $a1, 0x26C0
    ctx->pc = 0x221dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9920));
    // 0x221e00: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x221e00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_221e04:
    // 0x221e04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221E04u;
    SET_GPR_U32(ctx, 31, 0x221E0Cu);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221E04u, 0x221E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221E0Cu;
label_221e0c:
    // 0x221e0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221e0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_221e10:
    // 0x221e10: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x221E10u;
    {
        const bool branch_taken_0x221e10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x221E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221E10u;
        // 0x221e14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221e10) {
            ctx->pc = 0x221E2Cu;
            goto label_221e2c;
        }
    }
    ctx->pc = 0x221E18u;
    // 0x221e18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x221e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221e1c: 0xc0886a0  jal         func_221A80
    ctx->pc = 0x221E1Cu;
    SET_GPR_U32(ctx, 31, 0x221E24u);
    ctx->pc = 0x221E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221E1Cu;
    // 0x221e20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221A80u, 0x221E1Cu, 0x221E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221E24u;
label_221e24:
    // 0x221e24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221e24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221e28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x221e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_221e2c:
    // 0x221e2c: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x221E2Cu;
    {
        const bool branch_taken_0x221e2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x221E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221E2Cu;
        // 0x221e30: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221e2c) {
            ctx->pc = 0x221E68u;
            goto label_221e68;
        }
    }
    ctx->pc = 0x221E34u;
    // 0x221e34: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x221e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221e38: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x221e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x221e3c: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x221E3Cu;
    {
        const bool branch_taken_0x221e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x221e3c) {
            ctx->pc = 0x221E70u;
            goto label_221e70;
        }
    }
    ctx->pc = 0x221E44u;
    // 0x221e44: 0x54600013  bnel        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x221E44u;
    {
        const bool branch_taken_0x221e44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x221e44) {
            ctx->pc = 0x221E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221E44u;
            // 0x221e48: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221E94u;
            goto label_221e94;
        }
    }
    ctx->pc = 0x221E4Cu;
    // 0x221e4c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x221e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x221e50: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x221e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x221e54: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x221e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x221e58: 0xc197a10  jal         func_65E840
    ctx->pc = 0x221E58u;
    SET_GPR_U32(ctx, 31, 0x221E60u);
    ctx->pc = 0x221E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221E58u;
    // 0x221e5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x221E58u, 0x221E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221E60u;
label_221e60:
    // 0x221e60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x221E60u;
    {
        const bool branch_taken_0x221e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221E60u;
        // 0x221e64: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221e60) {
            ctx->pc = 0x221E70u;
            goto label_221e70;
        }
    }
    ctx->pc = 0x221E68u;
label_221e68:
    // 0x221e68: 0x5602000a  bnel        $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x221E68u;
    {
        const bool branch_taken_0x221e68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x221e68) {
            ctx->pc = 0x221E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221E68u;
            // 0x221e6c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221E94u;
            goto label_221e94;
        }
    }
    ctx->pc = 0x221E70u;
label_221e70:
    // 0x221e70: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x221E70u;
    {
        const bool branch_taken_0x221e70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x221e70) {
            ctx->pc = 0x221E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221E70u;
            // 0x221e74: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221E94u;
            goto label_221e94;
        }
    }
    ctx->pc = 0x221E78u;
    // 0x221e78: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x221e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x221e7c: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x221e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x221e80: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x221e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x221e84: 0xc197a10  jal         func_65E840
    ctx->pc = 0x221E84u;
    SET_GPR_U32(ctx, 31, 0x221E8Cu);
    ctx->pc = 0x221E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221E84u;
    // 0x221e88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x221E84u, 0x221E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221E8Cu;
label_221e8c:
    // 0x221e8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221e8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221e90: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x221e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_221e94:
    // 0x221e94: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x221e94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221e98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x221e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x221e9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x221e9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x221ea0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x221ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x221EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221EA4u;
        // 0x221ea8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221EACu;
    // 0x221eac: 0x0  nop
    ctx->pc = 0x221eacu;
    // NOP
}
