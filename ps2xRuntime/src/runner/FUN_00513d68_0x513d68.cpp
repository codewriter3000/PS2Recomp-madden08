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

// Function: FUN_00513d68
// Address: 0x513d68 - 0x513e94
void FUN_00513d68_0x513d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513d68_0x513d68");
#endif

    switch (ctx->pc) {
        case 0x513db8u: goto label_513db8;
        case 0x513dc8u: goto label_513dc8;
        case 0x513de0u: goto label_513de0;
        case 0x513e04u: goto label_513e04;
        case 0x513e0cu: goto label_513e0c;
        case 0x513e14u: goto label_513e14;
        case 0x513e44u: goto label_513e44;
        case 0x513e68u: goto label_513e68;
        default: break;
    }

    ctx->pc = 0x513d68u;

    // 0x513d68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x513d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x513d6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x513d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x513d70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x513d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x513d74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x513d74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513d78: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x513d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x513d7c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x513d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x513d80: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x513d80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x513d84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x513d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x513d88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x513d8c: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x513d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x513d90: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x513d90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x513d94: 0x10540036  beq         $v0, $s4, . + 4 + (0x36 << 2)
    ctx->pc = 0x513D94u;
    {
        const bool branch_taken_0x513d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x513D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513D94u;
        // 0x513d98: 0x26530150  addiu       $s3, $s2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513d94) {
            ctx->pc = 0x513E70u;
            goto label_513e70;
        }
    }
    ctx->pc = 0x513D9Cu;
    // 0x513d9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x513d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513da0: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x513da0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x513da4: 0xa2420009  sb          $v0, 0x9($s2)
    ctx->pc = 0x513da4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x513da8: 0x26510498  addiu       $s1, $s2, 0x498
    ctx->pc = 0x513da8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1176));
    // 0x513dac: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x513dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x513db0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x513DB0u;
    SET_GPR_U32(ctx, 31, 0x513DB8u);
    ctx->pc = 0x513DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513DB0u;
    // 0x513db4: 0x90650003  lbu         $a1, 0x3($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x513DB0u, 0x513DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513DB8u;
label_513db8:
    // 0x513db8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x513db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513dbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x513dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513dc0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x513DC0u;
    SET_GPR_U32(ctx, 31, 0x513DC8u);
    ctx->pc = 0x513DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513DC0u;
    // 0x513dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x513DC0u, 0x513DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513DC8u;
label_513dc8:
    // 0x513dc8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x513dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x513dcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x513dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513dd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x513dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513dd4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x513dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x513dd8: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x513DD8u;
    SET_GPR_U32(ctx, 31, 0x513DE0u);
    ctx->pc = 0x513DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513DD8u;
    // 0x513ddc: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x513DD8u, 0x513DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513DE0u;
label_513de0:
    // 0x513de0: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x513de0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x513de4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x513de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x513de8: 0xa2600011  sb          $zero, 0x11($s3)
    ctx->pc = 0x513de8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x513dec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x513decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513df0: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x513df0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x513df4: 0xa260000e  sb          $zero, 0xE($s3)
    ctx->pc = 0x513df4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x513df8: 0xa260000f  sb          $zero, 0xF($s3)
    ctx->pc = 0x513df8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x513dfc: 0xc1864c0  jal         func_619300
    ctx->pc = 0x513DFCu;
    SET_GPR_U32(ctx, 31, 0x513E04u);
    ctx->pc = 0x513E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513DFCu;
    // 0x513e00: 0xa2600010  sb          $zero, 0x10($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x513DFCu, 0x513E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513E04u;
label_513e04:
    // 0x513e04: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x513E04u;
    SET_GPR_U32(ctx, 31, 0x513E0Cu);
    ctx->pc = 0x513E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513E04u;
    // 0x513e08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x513E04u, 0x513E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513E0Cu;
label_513e0c:
    // 0x513e0c: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x513E0Cu;
    SET_GPR_U32(ctx, 31, 0x513E14u);
    ctx->pc = 0x513E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513E0Cu;
    // 0x513e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x513E0Cu, 0x513E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513E14u;
label_513e14:
    // 0x513e14: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x513e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x513e18: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x513e18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513e1c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513e20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x513e20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x513e24: 0x90470001  lbu         $a3, 0x1($v0)
    ctx->pc = 0x513e24u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x513e28: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x513e28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x513e2c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x513e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x513e30: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x513e30u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x513e34: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x513e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x513e38: 0x673825  or          $a3, $v1, $a3
    ctx->pc = 0x513e38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x513e3c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x513E3Cu;
    SET_GPR_U32(ctx, 31, 0x513E44u);
    ctx->pc = 0x513E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513E3Cu;
    // 0x513e40: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x513E3Cu, 0x513E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513E44u;
label_513e44:
    // 0x513e44: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x513e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x513e48: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x513e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x513e4c: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x513e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x513e50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x513e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513e54: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x513e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x513e58: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x513e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x513e5c: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x513e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x513e60: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x513E60u;
    SET_GPR_U32(ctx, 31, 0x513E68u);
    ctx->pc = 0x513E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513E60u;
    // 0x513e64: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x513E60u, 0x513E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513E68u;
label_513e68:
    // 0x513e68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x513E68u;
    {
        const bool branch_taken_0x513e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513E68u;
        // 0x513e6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513e68) {
            ctx->pc = 0x513E74u;
            goto label_513e74;
        }
    }
    ctx->pc = 0x513E70u;
label_513e70:
    // 0x513e70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x513e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_513e74:
    // 0x513e74: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x513e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x513e78: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x513e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x513e7c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x513e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x513e80: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x513e80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x513e84: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x513e84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x513E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513E8Cu;
        // 0x513e90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513E94u;
}
