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

// Function: sub_00509DA8
// Address: 0x509da8 - 0x50a1b8
void sub_00509DA8_0x509da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00509DA8_0x509da8");
#endif

    switch (ctx->pc) {
        case 0x509dbcu: goto label_509dbc;
        case 0x509dccu: goto label_509dcc;
        case 0x509dd8u: goto label_509dd8;
        case 0x509de0u: goto label_509de0;
        case 0x509de8u: goto label_509de8;
        case 0x509df8u: goto label_509df8;
        case 0x509e08u: goto label_509e08;
        case 0x509e28u: goto label_509e28;
        case 0x509e34u: goto label_509e34;
        case 0x509e80u: goto label_509e80;
        case 0x509eb8u: goto label_509eb8;
        case 0x509ee8u: goto label_509ee8;
        case 0x509f70u: goto label_509f70;
        case 0x509fc8u: goto label_509fc8;
        case 0x509fd4u: goto label_509fd4;
        case 0x509fe4u: goto label_509fe4;
        case 0x509ff4u: goto label_509ff4;
        case 0x50a004u: goto label_50a004;
        case 0x50a084u: goto label_50a084;
        case 0x50a0a0u: goto label_50a0a0;
        case 0x50a0acu: goto label_50a0ac;
        case 0x50a0d0u: goto label_50a0d0;
        case 0x50a0f0u: goto label_50a0f0;
        case 0x50a118u: goto label_50a118;
        default: break;
    }

    ctx->pc = 0x509da8u;

label_509da8:
    // 0x509da8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x509da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x509dac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x509dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x509db0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x509db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x509db4: 0xc1474e4  jal         func_51D390
    ctx->pc = 0x509DB4u;
    SET_GPR_U32(ctx, 31, 0x509DBCu);
    ctx->pc = 0x509DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509DB4u;
    // 0x509db8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D390u, 0x509DB4u, 0x509DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509DBCu;
label_509dbc:
    // 0x509dbc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x509DBCu;
    {
        const bool branch_taken_0x509dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x509dbc) {
            ctx->pc = 0x509DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x509DBCu;
            // 0x509dc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x509DD0u;
            goto label_509dd0;
        }
    }
    ctx->pc = 0x509DC4u;
    // 0x509dc4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x509DC4u;
    SET_GPR_U32(ctx, 31, 0x509DCCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x509DC4u, 0x509DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509DCCu;
label_509dcc:
    // 0x509dcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x509dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_509dd0:
    // 0x509dd0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x509DD0u;
    SET_GPR_U32(ctx, 31, 0x509DD8u);
    ctx->pc = 0x509DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509DD0u;
    // 0x509dd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x509DD0u, 0x509DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509DD8u;
label_509dd8:
    // 0x509dd8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x509DD8u;
    SET_GPR_U32(ctx, 31, 0x509DE0u);
    ctx->pc = 0x509DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509DD8u;
    // 0x509ddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x509DD8u, 0x509DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509DE0u;
label_509de0:
    // 0x509de0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x509DE0u;
    SET_GPR_U32(ctx, 31, 0x509DE8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x509DE0u, 0x509DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509DE8u;
label_509de8:
    // 0x509de8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x509DE8u;
    {
        const bool branch_taken_0x509de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x509DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509DE8u;
        // 0x509dec: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509de8) {
            ctx->pc = 0x509E1Cu;
            goto label_509e1c;
        }
    }
    ctx->pc = 0x509DF0u;
    // 0x509df0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x509DF0u;
    SET_GPR_U32(ctx, 31, 0x509DF8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x509DF0u, 0x509DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509DF8u;
label_509df8:
    // 0x509df8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x509DF8u;
    {
        const bool branch_taken_0x509df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x509DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509DF8u;
        // 0x509dfc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509df8) {
            ctx->pc = 0x509E5Cu;
            goto label_509e5c;
        }
    }
    ctx->pc = 0x509E00u;
    // 0x509e00: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x509E00u;
    SET_GPR_U32(ctx, 31, 0x509E08u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x509E00u, 0x509E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509E08u;
label_509e08:
    // 0x509e08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x509e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x509e0c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x509E0Cu;
    {
        const bool branch_taken_0x509e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x509E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509E0Cu;
        // 0x509e10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509e0c) {
            ctx->pc = 0x509E58u;
            goto label_509e58;
        }
    }
    ctx->pc = 0x509E14u;
    // 0x509e14: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x509E14u;
    {
        const bool branch_taken_0x509e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509E14u;
        // 0x509e18: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509e14) {
            ctx->pc = 0x509E60u;
            goto label_509e60;
        }
    }
    ctx->pc = 0x509E1Cu;
label_509e1c:
    // 0x509e1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x509e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509e20: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x509E20u;
    SET_GPR_U32(ctx, 31, 0x509E28u);
    ctx->pc = 0x509E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509E20u;
    // 0x509e24: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x509E20u, 0x509E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509E28u;
label_509e28:
    // 0x509e28: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x509e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x509e2c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x509E2Cu;
    SET_GPR_U32(ctx, 31, 0x509E34u);
    ctx->pc = 0x509E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509E2Cu;
    // 0x509e30: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x509E2Cu, 0x509E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509E34u;
label_509e34:
    // 0x509e34: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x509e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x509e38: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x509e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x509e3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x509e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x509e40: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x509e40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x509e44: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x509e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x509e48: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x509e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x509e4c: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x509e4cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x509e50: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x509E50u;
    {
        const bool branch_taken_0x509e50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x509E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509E50u;
        // 0x509e54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509e50) {
            ctx->pc = 0x509E5Cu;
            goto label_509e5c;
        }
    }
    ctx->pc = 0x509E58u;
label_509e58:
    // 0x509e58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x509e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_509e5c:
    // 0x509e5c: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x509e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
label_509e60:
    // 0x509e60: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x509e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x509e64: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x509e64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509e68: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x509e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x509e6c: 0x2407004e  addiu       $a3, $zero, 0x4E
    ctx->pc = 0x509e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x509e70: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x509e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x509e74: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x509e74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x509e78: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x509E78u;
    SET_GPR_U32(ctx, 31, 0x509E80u);
    ctx->pc = 0x509E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509E78u;
    // 0x509e7c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x509E78u, 0x509E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509E80u;
label_509e80:
    // 0x509e80: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x509e80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x509e84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x509e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x509e88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x509e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x509e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x509E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x509E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509E8Cu;
        // 0x509e90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x509E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x509E94u;
    // 0x509e94: 0x0  nop
    ctx->pc = 0x509e94u;
    // NOP
    // 0x509e98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x509e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x509e9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x509e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x509ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x509ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509ea4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x509ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x509ea8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x509ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x509eac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x509eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x509eb0: 0xc1398d2  jal         func_4E6348
    ctx->pc = 0x509EB0u;
    SET_GPR_U32(ctx, 31, 0x509EB8u);
    ctx->pc = 0x509EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509EB0u;
    // 0x509eb4: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6348u, 0x509EB0u, 0x509EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509EB8u;
label_509eb8:
    // 0x509eb8: 0x261201b0  addiu       $s2, $s0, 0x1B0
    ctx->pc = 0x509eb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x509ebc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x509ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x509ec0: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x509ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x509ec4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x509ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x509ec8: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x509ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x509ecc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x509eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x509ed0: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x509ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x509ed4: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x509ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x509ed8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x509ed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x509edc: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x509edcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x509ee0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x509EE0u;
    SET_GPR_U32(ctx, 31, 0x509EE8u);
    ctx->pc = 0x509EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509EE0u;
    // 0x509ee4: 0xa2200014  sb          $zero, 0x14($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x509EE0u, 0x509EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509EE8u;
label_509ee8:
    // 0x509ee8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x509ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x509eec: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x509eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x509ef0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x509ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x509ef4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x509ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x509ef8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x509ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x509efc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x509efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x509f00: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x509f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x509f04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x509f04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x509f08: 0x0  nop
    ctx->pc = 0x509f08u;
    // NOP
    // 0x509f0c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x509F0Cu;
    {
        const bool branch_taken_0x509f0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x509F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509F0Cu;
        // 0x509f10: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509f0c) {
            ctx->pc = 0x509F18u;
            goto label_509f18;
        }
    }
    ctx->pc = 0x509F14u;
    // 0x509f14: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x509f14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_509f18:
    // 0x509f18: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x509f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x509f1c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x509f1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509f20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x509f20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x509f24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x509f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x509f28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x509f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x509f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x509F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x509F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509F2Cu;
        // 0x509f30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x509F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x509F34u;
    // 0x509f34: 0x0  nop
    ctx->pc = 0x509f34u;
    // NOP
    // 0x509f38: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x509f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x509f3c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x509f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x509f40: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x509f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x509f44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x509f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509f48: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x509f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x509f4c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x509f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x509f50: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x509f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x509f54: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x509f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x509f58: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x509f58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x509f5c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x509f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x509f60: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x509f60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509f64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x509f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x509f68: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x509F68u;
    SET_GPR_U32(ctx, 31, 0x509F70u);
    ctx->pc = 0x509F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509F68u;
    // 0x509f6c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x509F68u, 0x509F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509F70u;
label_509f70:
    // 0x509f70: 0x92230014  lbu         $v1, 0x14($s1)
    ctx->pc = 0x509f70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x509f74: 0x1074001d  beq         $v1, $s4, . + 4 + (0x1D << 2)
    ctx->pc = 0x509F74u;
    {
        const bool branch_taken_0x509f74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x509F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509F74u;
        // 0x509f78: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x509f74) {
            ctx->pc = 0x509FECu;
            goto label_509fec;
        }
    }
    ctx->pc = 0x509F7Cu;
    // 0x509f7c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x509f7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x509f80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x509F80u;
    {
        const bool branch_taken_0x509f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x509F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509F80u;
        // 0x509f84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509f80) {
            ctx->pc = 0x509F98u;
            goto label_509f98;
        }
    }
    ctx->pc = 0x509F88u;
    // 0x509f88: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x509F88u;
    {
        const bool branch_taken_0x509f88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x509F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509F88u;
        // 0x509f8c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509f88) {
            ctx->pc = 0x509FA8u;
            goto label_509fa8;
        }
    }
    ctx->pc = 0x509F90u;
    // 0x509f90: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x509F90u;
    {
        const bool branch_taken_0x509f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509F90u;
        // 0x509f94: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509f90) {
            ctx->pc = 0x50A18Cu;
            goto label_50a18c;
        }
    }
    ctx->pc = 0x509F98u;
label_509f98:
    // 0x509f98: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x509F98u;
    {
        const bool branch_taken_0x509f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x509F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509F98u;
        // 0x509f9c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509f98) {
            ctx->pc = 0x50A070u;
            goto label_50a070;
        }
    }
    ctx->pc = 0x509FA0u;
    // 0x509fa0: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x509FA0u;
    {
        const bool branch_taken_0x509fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509FA0u;
        // 0x509fa4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509fa0) {
            ctx->pc = 0x50A18Cu;
            goto label_50a18c;
        }
    }
    ctx->pc = 0x509FA8u;
label_509fa8:
    // 0x509fa8: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x509fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x509fac: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x509FACu;
    {
        const bool branch_taken_0x509fac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x509fac) {
            ctx->pc = 0x509FC0u;
            goto label_509fc0;
        }
    }
    ctx->pc = 0x509FB4u;
    // 0x509fb4: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x509fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x509fb8: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x509FB8u;
    {
        const bool branch_taken_0x509fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509FB8u;
        // 0x509fbc: 0xa2340014  sb          $s4, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509fb8) {
            ctx->pc = 0x50A184u;
            goto label_50a184;
        }
    }
    ctx->pc = 0x509FC0u;
label_509fc0:
    // 0x509fc0: 0xc139a40  jal         func_4E6900
    ctx->pc = 0x509FC0u;
    SET_GPR_U32(ctx, 31, 0x509FC8u);
    ctx->pc = 0x509FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509FC0u;
    // 0x509fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6900u, 0x509FC0u, 0x509FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509FC8u;
label_509fc8:
    // 0x509fc8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x509fc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509fcc: 0xc142740  jal         func_509D00
    ctx->pc = 0x509FCCu;
    SET_GPR_U32(ctx, 31, 0x509FD4u);
    ctx->pc = 0x509FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509FCCu;
    // 0x509fd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x509D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x509D00u, 0x509FCCu, 0x509FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509FD4u;
label_509fd4:
    // 0x509fd4: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x509FD4u;
    {
        const bool branch_taken_0x509fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x509FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509FD4u;
        // 0x509fd8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509fd4) {
            ctx->pc = 0x50A188u;
            goto label_50a188;
        }
    }
    ctx->pc = 0x509FDCu;
    // 0x509fdc: 0xc14276a  jal         func_509DA8
    ctx->pc = 0x509FDCu;
    SET_GPR_U32(ctx, 31, 0x509FE4u);
    ctx->pc = 0x509FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509FDCu;
    // 0x509fe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x509DA8u;
    goto label_509da8;
    ctx->pc = 0x509FE4u;
label_509fe4:
    // 0x509fe4: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x509FE4u;
    {
        const bool branch_taken_0x509fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509FE4u;
        // 0x509fe8: 0xa2340014  sb          $s4, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509fe4) {
            ctx->pc = 0x50A184u;
            goto label_50a184;
        }
    }
    ctx->pc = 0x509FECu;
label_509fec:
    // 0x509fec: 0xc147480  jal         func_51D200
    ctx->pc = 0x509FECu;
    SET_GPR_U32(ctx, 31, 0x509FF4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x509FECu, 0x509FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509FF4u;
label_509ff4:
    // 0x509ff4: 0x54500007  bnel        $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x509FF4u;
    {
        const bool branch_taken_0x509ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x509ff4) {
            ctx->pc = 0x509FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x509FF4u;
            // 0x509ff8: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A014u;
            goto label_50a014;
        }
    }
    ctx->pc = 0x509FFCu;
    // 0x509ffc: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x509FFCu;
    SET_GPR_U32(ctx, 31, 0x50A004u);
    ctx->pc = 0x50A000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509FFCu;
    // 0x50a000: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x509FFCu, 0x50A004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A004u;
label_50a004:
    // 0x50a004: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50A004u;
    {
        const bool branch_taken_0x50a004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A004u;
        // 0x50a008: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a004) {
            ctx->pc = 0x50A010u;
            goto label_50a010;
        }
    }
    ctx->pc = 0x50A00Cu;
    // 0x50a00c: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x50a00cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
label_50a010:
    // 0x50a010: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x50a010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_50a014:
    // 0x50a014: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x50a014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x50a018: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50A018u;
    {
        const bool branch_taken_0x50a018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A018u;
        // 0x50a01c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a018) {
            ctx->pc = 0x50A03Cu;
            goto label_50a03c;
        }
    }
    ctx->pc = 0x50A020u;
    // 0x50a020: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x50a020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x50a024: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x50a024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x50a028: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x50a028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x50a02c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x50a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50a030: 0xa2230014  sb          $v1, 0x14($s1)
    ctx->pc = 0x50a030u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x50a034: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x50A034u;
    {
        const bool branch_taken_0x50a034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A034u;
        // 0x50a038: 0xae240018  sw          $a0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a034) {
            ctx->pc = 0x50A184u;
            goto label_50a184;
        }
    }
    ctx->pc = 0x50A03Cu;
label_50a03c:
    // 0x50a03c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x50a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x50a040: 0x12420050  beq         $s2, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x50A040u;
    {
        const bool branch_taken_0x50a040 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x50A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A040u;
        // 0x50a044: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a040) {
            ctx->pc = 0x50A184u;
            goto label_50a184;
        }
    }
    ctx->pc = 0x50A048u;
    // 0x50a048: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50A048u;
    {
        const bool branch_taken_0x50a048 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x50A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A048u;
        // 0x50a04c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a048) {
            ctx->pc = 0x50A058u;
            goto label_50a058;
        }
    }
    ctx->pc = 0x50A050u;
    // 0x50a050: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x50A050u;
    {
        const bool branch_taken_0x50a050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A050u;
        // 0x50a054: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a050) {
            ctx->pc = 0x50A184u;
            goto label_50a184;
        }
    }
    ctx->pc = 0x50A058u;
label_50a058:
    // 0x50a058: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x50a058u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x50a05c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x50a05cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x50a060: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x50a060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x50a064: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x50a064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x50a068: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x50A068u;
    {
        const bool branch_taken_0x50a068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A068u;
        // 0x50a06c: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a068) {
            ctx->pc = 0x50A17Cu;
            goto label_50a17c;
        }
    }
    ctx->pc = 0x50A070u;
label_50a070:
    // 0x50a070: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x50a070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50a074: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50a074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a078: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x50a078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x50a07c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x50A07Cu;
    SET_GPR_U32(ctx, 31, 0x50A084u);
    ctx->pc = 0x50A080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A07Cu;
    // 0x50a080: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x50A07Cu, 0x50A084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A084u;
label_50a084:
    // 0x50a084: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x50a084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x50a088: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x50a088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50a08c: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x50a08cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x50a090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50a090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a094: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x50a094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x50a098: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x50A098u;
    SET_GPR_U32(ctx, 31, 0x50A0A0u);
    ctx->pc = 0x50A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A098u;
    // 0x50a09c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x50A098u, 0x50A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A0A0u;
label_50a0a0:
    // 0x50a0a0: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x50a0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x50a0a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x50A0A4u;
    SET_GPR_U32(ctx, 31, 0x50A0ACu);
    ctx->pc = 0x50A0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A0A4u;
    // 0x50a0a8: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50A0A4u, 0x50A0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A0ACu;
label_50a0ac:
    // 0x50a0ac: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x50A0ACu;
    {
        const bool branch_taken_0x50a0ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x50a0ac) {
            ctx->pc = 0x50A120u;
            goto label_50a120;
        }
    }
    ctx->pc = 0x50A0B4u;
    // 0x50a0b4: 0x1660002b  bnez        $s3, . + 4 + (0x2B << 2)
    ctx->pc = 0x50A0B4u;
    {
        const bool branch_taken_0x50a0b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x50A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A0B4u;
        // 0x50a0b8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a0b4) {
            ctx->pc = 0x50A164u;
            goto label_50a164;
        }
    }
    ctx->pc = 0x50A0BCu;
    // 0x50a0bc: 0x16400018  bnez        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x50A0BCu;
    {
        const bool branch_taken_0x50a0bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x50A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A0BCu;
        // 0x50a0c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a0bc) {
            ctx->pc = 0x50A120u;
            goto label_50a120;
        }
    }
    ctx->pc = 0x50A0C4u;
    // 0x50a0c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50a0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a0c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50A0C8u;
    SET_GPR_U32(ctx, 31, 0x50A0D0u);
    ctx->pc = 0x50A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A0C8u;
    // 0x50a0cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50A0C8u, 0x50A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A0D0u;
label_50a0d0:
    // 0x50a0d0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x50a0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50a0d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50a0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a0d8: 0xa3b40000  sb          $s4, 0x0($sp)
    ctx->pc = 0x50a0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x50a0dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x50a0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a0e0: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x50a0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x50a0e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x50a0e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a0e8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x50A0E8u;
    SET_GPR_U32(ctx, 31, 0x50A0F0u);
    ctx->pc = 0x50A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A0E8u;
    // 0x50a0ec: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x50A0E8u, 0x50A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A0F0u;
label_50a0f0:
    // 0x50a0f0: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x50a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x50a0f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50a0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a0f8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x50a0f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x50a0fc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50a0fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50a100: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50a100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50a104: 0xa2140214  sb          $s4, 0x214($s0)
    ctx->pc = 0x50a104u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 20));
    // 0x50a108: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x50a108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x50a10c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x50a10cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x50a110: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x50A110u;
    SET_GPR_U32(ctx, 31, 0x50A118u);
    ctx->pc = 0x50A114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A110u;
    // 0x50a114: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x50A110u, 0x50A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A118u;
label_50a118:
    // 0x50a118: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x50A118u;
    {
        const bool branch_taken_0x50a118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A118u;
        // 0x50a11c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a118) {
            ctx->pc = 0x50A188u;
            goto label_50a188;
        }
    }
    ctx->pc = 0x50A120u;
label_50a120:
    // 0x50a120: 0x16600010  bnez        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x50A120u;
    {
        const bool branch_taken_0x50a120 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x50A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A120u;
        // 0x50a124: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a120) {
            ctx->pc = 0x50A164u;
            goto label_50a164;
        }
    }
    ctx->pc = 0x50A128u;
    // 0x50a128: 0x5640000f  bnel        $s2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x50A128u;
    {
        const bool branch_taken_0x50a128 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x50a128) {
            ctx->pc = 0x50A12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A128u;
            // 0x50a12c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A168u;
            goto label_50a168;
        }
    }
    ctx->pc = 0x50A130u;
    // 0x50a130: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x50a130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x50a134: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x50a134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x50a138: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50A138u;
    {
        const bool branch_taken_0x50a138 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x50A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A138u;
        // 0x50a13c: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a138) {
            ctx->pc = 0x50A148u;
            goto label_50a148;
        }
    }
    ctx->pc = 0x50A140u;
    // 0x50a140: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x50A140u;
    {
        const bool branch_taken_0x50a140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A140u;
        // 0x50a144: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a140) {
            ctx->pc = 0x50A184u;
            goto label_50a184;
        }
    }
    ctx->pc = 0x50A148u;
label_50a148:
    // 0x50a148: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50a148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50a14c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x50a14cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x50a150: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x50a150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x50a154: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x50a154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x50a158: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x50a158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x50a15c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x50A15Cu;
    {
        const bool branch_taken_0x50a15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A15Cu;
        // 0x50a160: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a15c) {
            ctx->pc = 0x50A17Cu;
            goto label_50a17c;
        }
    }
    ctx->pc = 0x50A164u;
label_50a164:
    // 0x50a164: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x50a164u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50a168:
    // 0x50a168: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x50a168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x50a16c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x50a16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x50a170: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x50a170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x50a174: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x50a174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x50a178: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x50a178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
label_50a17c:
    // 0x50a17c: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x50a17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a180: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x50a180u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_50a184:
    // 0x50a184: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x50a184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_50a188:
    // 0x50a188: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x50a188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_50a18c:
    // 0x50a18c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x50a18cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50a190: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x50a190u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50a194: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x50a194u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50a198: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x50a198u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50a19c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x50a19cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50a1a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50a1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50a1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x50A1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A1A4u;
        // 0x50a1a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50A1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50A1ACu;
    // 0x50a1ac: 0x0  nop
    ctx->pc = 0x50a1acu;
    // NOP
    // 0x50a1b0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x50a1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x50a1b4: 0x0  nop
    ctx->pc = 0x50a1b4u;
    // NOP
}
