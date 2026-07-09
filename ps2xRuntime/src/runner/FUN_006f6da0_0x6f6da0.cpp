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

// Function: FUN_006f6da0
// Address: 0x6f6da0 - 0x6f6ed8
void FUN_006f6da0_0x6f6da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f6da0_0x6f6da0");
#endif

    switch (ctx->pc) {
        case 0x6f6db0u: goto label_6f6db0;
        case 0x6f6dc0u: goto label_6f6dc0;
        case 0x6f6dd4u: goto label_6f6dd4;
        case 0x6f6de8u: goto label_6f6de8;
        case 0x6f6dfcu: goto label_6f6dfc;
        case 0x6f6e10u: goto label_6f6e10;
        case 0x6f6e24u: goto label_6f6e24;
        case 0x6f6e38u: goto label_6f6e38;
        case 0x6f6e68u: goto label_6f6e68;
        case 0x6f6e88u: goto label_6f6e88;
        case 0x6f6eccu: goto label_6f6ecc;
        default: break;
    }

    ctx->pc = 0x6f6da0u;

    // 0x6f6da0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f6da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f6da4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f6da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f6da8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F6DA8u;
    SET_GPR_U32(ctx, 31, 0x6F6DB0u);
    ctx->pc = 0x6F6DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6DA8u;
    // 0x6f6dac: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F6DA8u, 0x6F6DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6DB0u;
label_6f6db0:
    // 0x6f6db0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6F6DB0u;
    {
        const bool branch_taken_0x6f6db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6DB0u;
        // 0x6f6db4: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6db0) {
            ctx->pc = 0x6F6E4Cu;
            goto label_6f6e4c;
        }
    }
    ctx->pc = 0x6F6DB8u;
    // 0x6f6db8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F6DB8u;
    SET_GPR_U32(ctx, 31, 0x6F6DC0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F6DB8u, 0x6F6DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6DC0u;
label_6f6dc0:
    // 0x6f6dc0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6f6dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6f6dc4: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x6F6DC4u;
    {
        const bool branch_taken_0x6f6dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F6DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6DC4u;
        // 0x6f6dc8: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6dc4) {
            ctx->pc = 0x6F6E4Cu;
            goto label_6f6e4c;
        }
    }
    ctx->pc = 0x6F6DCCu;
    // 0x6f6dcc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F6DCCu;
    SET_GPR_U32(ctx, 31, 0x6F6DD4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F6DCCu, 0x6F6DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6DD4u;
label_6f6dd4:
    // 0x6f6dd4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6f6dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6f6dd8: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x6F6DD8u;
    {
        const bool branch_taken_0x6f6dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6DD8u;
        // 0x6f6ddc: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6dd8) {
            ctx->pc = 0x6F6E4Cu;
            goto label_6f6e4c;
        }
    }
    ctx->pc = 0x6F6DE0u;
    // 0x6f6de0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F6DE0u;
    SET_GPR_U32(ctx, 31, 0x6F6DE8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F6DE0u, 0x6F6DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6DE8u;
label_6f6de8:
    // 0x6f6de8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f6de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f6dec: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6F6DECu;
    {
        const bool branch_taken_0x6f6dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6DECu;
        // 0x6f6df0: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6dec) {
            ctx->pc = 0x6F6E4Cu;
            goto label_6f6e4c;
        }
    }
    ctx->pc = 0x6F6DF4u;
    // 0x6f6df4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F6DF4u;
    SET_GPR_U32(ctx, 31, 0x6F6DFCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F6DF4u, 0x6F6DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6DFCu;
label_6f6dfc:
    // 0x6f6dfc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6f6dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f6e00: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6F6E00u;
    {
        const bool branch_taken_0x6f6e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6E00u;
        // 0x6f6e04: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6e00) {
            ctx->pc = 0x6F6E4Cu;
            goto label_6f6e4c;
        }
    }
    ctx->pc = 0x6F6E08u;
    // 0x6f6e08: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F6E08u;
    SET_GPR_U32(ctx, 31, 0x6F6E10u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F6E08u, 0x6F6E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6E10u;
label_6f6e10:
    // 0x6f6e10: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6f6e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6f6e14: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x6F6E14u;
    {
        const bool branch_taken_0x6f6e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6E14u;
        // 0x6f6e18: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6e14) {
            ctx->pc = 0x6F6E4Cu;
            goto label_6f6e4c;
        }
    }
    ctx->pc = 0x6F6E1Cu;
    // 0x6f6e1c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F6E1Cu;
    SET_GPR_U32(ctx, 31, 0x6F6E24u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F6E1Cu, 0x6F6E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6E24u;
label_6f6e24:
    // 0x6f6e24: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6f6e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6f6e28: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F6E28u;
    {
        const bool branch_taken_0x6f6e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F6E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6E28u;
        // 0x6f6e2c: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6e28) {
            ctx->pc = 0x6F6E4Cu;
            goto label_6f6e4c;
        }
    }
    ctx->pc = 0x6F6E30u;
    // 0x6f6e30: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F6E30u;
    SET_GPR_U32(ctx, 31, 0x6F6E38u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F6E30u, 0x6F6E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6E38u;
label_6f6e38:
    // 0x6f6e38: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f6e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f6e3c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6F6E3Cu;
    {
        const bool branch_taken_0x6f6e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6F6E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6E3Cu;
        // 0x6f6e40: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6e3c) {
            ctx->pc = 0x6F6E6Cu;
            goto label_6f6e6c;
        }
    }
    ctx->pc = 0x6F6E44u;
    // 0x6f6e44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f6e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f6e48: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x6f6e48u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
label_6f6e4c:
    // 0x6f6e4c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F6E4Cu;
    {
        const bool branch_taken_0x6f6e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F6E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6E4Cu;
        // 0x6f6e50: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6e4c) {
            ctx->pc = 0x6F6E6Cu;
            goto label_6f6e6c;
        }
    }
    ctx->pc = 0x6F6E54u;
    // 0x6f6e54: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f6e54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f6e58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f6e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6e5c: 0x24a52750  addiu       $a1, $a1, 0x2750
    ctx->pc = 0x6f6e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10064));
    // 0x6f6e60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F6E60u;
    SET_GPR_U32(ctx, 31, 0x6F6E68u);
    ctx->pc = 0x6F6E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6E60u;
    // 0x6f6e64: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F6E60u, 0x6F6E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6E68u;
label_6f6e68:
    // 0x6f6e68: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6f6e68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_6f6e6c:
    // 0x6f6e6c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6F6E6Cu;
    {
        const bool branch_taken_0x6f6e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6E6Cu;
        // 0x6f6e70: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6e6c) {
            ctx->pc = 0x6F6EB8u;
            goto label_6f6eb8;
        }
    }
    ctx->pc = 0x6F6E74u;
    // 0x6f6e74: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f6e74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f6e78: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f6e78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6e7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f6e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6e80: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F6E80u;
    SET_GPR_U32(ctx, 31, 0x6F6E88u);
    ctx->pc = 0x6F6E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6E80u;
    // 0x6f6e84: 0x24060098  addiu       $a2, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F6E80u, 0x6F6E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6E88u;
label_6f6e88:
    // 0x6f6e88: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f6e88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f6e8c: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f6e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6e90: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x6f6e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f6e94: 0xa080004b  sb          $zero, 0x4B($a0)
    ctx->pc = 0x6f6e94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 75), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f6e98: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f6e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f6e9c: 0x8c6329d8  lw          $v1, 0x29D8($v1)
    ctx->pc = 0x6f6e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6ea0: 0xa0600097  sb          $zero, 0x97($v1)
    ctx->pc = 0x6f6ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 151), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f6ea4: 0xa4650048  sh          $a1, 0x48($v1)
    ctx->pc = 0x6f6ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 5));
    // 0x6f6ea8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f6ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f6eac: 0x8c4229d8  lw          $v0, 0x29D8($v0)
    ctx->pc = 0x6f6eacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6eb0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6F6EB0u;
    {
        const bool branch_taken_0x6f6eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6EB0u;
        // 0x6f6eb4: 0xa4450094  sh          $a1, 0x94($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 148), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6eb0) {
            ctx->pc = 0x6F6ECCu;
            goto label_6f6ecc;
        }
    }
    ctx->pc = 0x6F6EB8u;
label_6f6eb8:
    // 0x6f6eb8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f6eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f6ebc: 0x8cc629d8  lw          $a2, 0x29D8($a2)
    ctx->pc = 0x6f6ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6ec0: 0x24a52778  addiu       $a1, $a1, 0x2778
    ctx->pc = 0x6f6ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10104));
    // 0x6f6ec4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F6EC4u;
    SET_GPR_U32(ctx, 31, 0x6F6ECCu);
    ctx->pc = 0x6F6EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6EC4u;
    // 0x6f6ec8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F6EC4u, 0x6F6ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6ECCu;
label_6f6ecc:
    // 0x6f6ecc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f6eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f6ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6ED0u;
        // 0x6f6ed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6ED8u;
}
