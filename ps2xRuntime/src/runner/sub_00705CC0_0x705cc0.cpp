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

// Function: sub_00705CC0
// Address: 0x705cc0 - 0x705fa0
void sub_00705CC0_0x705cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00705CC0_0x705cc0");
#endif

    switch (ctx->pc) {
        case 0x705cf4u: goto label_705cf4;
        case 0x705d28u: goto label_705d28;
        case 0x705d38u: goto label_705d38;
        case 0x705d44u: goto label_705d44;
        case 0x705d4cu: goto label_705d4c;
        case 0x705d54u: goto label_705d54;
        case 0x705d64u: goto label_705d64;
        case 0x705d80u: goto label_705d80;
        case 0x705d90u: goto label_705d90;
        case 0x705da4u: goto label_705da4;
        case 0x705db8u: goto label_705db8;
        case 0x705dccu: goto label_705dcc;
        case 0x705de0u: goto label_705de0;
        case 0x705df0u: goto label_705df0;
        case 0x705e04u: goto label_705e04;
        case 0x705e18u: goto label_705e18;
        case 0x705e28u: goto label_705e28;
        case 0x705e38u: goto label_705e38;
        case 0x705e4cu: goto label_705e4c;
        case 0x705e60u: goto label_705e60;
        case 0x705e74u: goto label_705e74;
        case 0x705e88u: goto label_705e88;
        case 0x705e9cu: goto label_705e9c;
        case 0x705eb0u: goto label_705eb0;
        case 0x705ee4u: goto label_705ee4;
        case 0x705f08u: goto label_705f08;
        case 0x705f20u: goto label_705f20;
        case 0x705f34u: goto label_705f34;
        case 0x705f48u: goto label_705f48;
        case 0x705f5cu: goto label_705f5c;
        case 0x705f80u: goto label_705f80;
        default: break;
    }

    ctx->pc = 0x705cc0u;

    // 0x705cc0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x705cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x705cc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x705cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x705cc8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x705cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x705ccc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x705cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x705cd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x705cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705cd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x705cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705cd8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x705cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x705cdc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x705cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x705ce0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x705ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x705ce4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x705ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x705ce8: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x705ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x705cec: 0xc1c2510  jal         func_709440
    ctx->pc = 0x705CECu;
    SET_GPR_U32(ctx, 31, 0x705CF4u);
    ctx->pc = 0x705CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705CECu;
    // 0x705cf0: 0xa3a20010  sb          $v0, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x705CECu, 0x705CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705CF4u;
label_705cf4:
    // 0x705cf4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x705cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x705cf8: 0x186000a1  blez        $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x705CF8u;
    {
        const bool branch_taken_0x705cf8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x705CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705CF8u;
        // 0x705cfc: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x705cf8) {
            ctx->pc = 0x705F80u;
            goto label_705f80;
        }
    }
    ctx->pc = 0x705D00u;
    // 0x705d00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x705D00u;
    {
        const bool branch_taken_0x705d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x705D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705D00u;
        // 0x705d04: 0x3c050087  lui         $a1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705d00) {
            ctx->pc = 0x705D18u;
            goto label_705d18;
        }
    }
    ctx->pc = 0x705D08u;
    // 0x705d08: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x705d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x705d0c: 0x5462009d  bnel        $v1, $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x705D0Cu;
    {
        const bool branch_taken_0x705d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x705d0c) {
            ctx->pc = 0x705D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705D0Cu;
            // 0x705d10: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705F84u;
            goto label_705f84;
        }
    }
    ctx->pc = 0x705D14u;
    // 0x705d14: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x705d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
label_705d18:
    // 0x705d18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x705d18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705d1c: 0x24a50ff8  addiu       $a1, $a1, 0xFF8
    ctx->pc = 0x705d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    // 0x705d20: 0xc19b578  jal         func_66D5E0
    ctx->pc = 0x705D20u;
    SET_GPR_U32(ctx, 31, 0x705D28u);
    ctx->pc = 0x705D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705D20u;
    // 0x705d24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D5E0u, 0x705D20u, 0x705D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705D28u;
label_705d28:
    // 0x705d28: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x705D28u;
    {
        const bool branch_taken_0x705d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x705d28) {
            ctx->pc = 0x705D78u;
            goto label_705d78;
        }
    }
    ctx->pc = 0x705D30u;
    // 0x705d30: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x705D30u;
    SET_GPR_U32(ctx, 31, 0x705D38u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x705D30u, 0x705D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705D38u;
label_705d38:
    // 0x705d38: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x705d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x705d3c: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x705D3Cu;
    SET_GPR_U32(ctx, 31, 0x705D44u);
    ctx->pc = 0x705D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705D3Cu;
    // 0x705d40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x705D3Cu, 0x705D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705D44u;
label_705d44:
    // 0x705d44: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x705D44u;
    SET_GPR_U32(ctx, 31, 0x705D4Cu);
    ctx->pc = 0x705D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705D44u;
    // 0x705d48: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x705D44u, 0x705D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705D4Cu;
label_705d4c:
    // 0x705d4c: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x705D4Cu;
    SET_GPR_U32(ctx, 31, 0x705D54u);
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x705D4Cu, 0x705D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705D54u;
label_705d54:
    // 0x705d54: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x705D54u;
    {
        const bool branch_taken_0x705d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x705d54) {
            ctx->pc = 0x705D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705D54u;
            // 0x705d58: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705D68u;
            goto label_705d68;
        }
    }
    ctx->pc = 0x705D5Cu;
    // 0x705d5c: 0xc19b54c  jal         func_66D530
    ctx->pc = 0x705D5Cu;
    SET_GPR_U32(ctx, 31, 0x705D64u);
    ctx->pc = 0x66D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D530u, 0x705D5Cu, 0x705D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705D64u;
label_705d64:
    // 0x705d64: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x705d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_705d68:
    // 0x705d68: 0x4400085  bltz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x705D68u;
    {
        const bool branch_taken_0x705d68 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x705D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705D68u;
        // 0x705d6c: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705d68) {
            ctx->pc = 0x705F80u;
            goto label_705f80;
        }
    }
    ctx->pc = 0x705D70u;
    // 0x705d70: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x705D70u;
    {
        const bool branch_taken_0x705d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705D70u;
        // 0x705d74: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705d70) {
            ctx->pc = 0x705F80u;
            goto label_705f80;
        }
    }
    ctx->pc = 0x705D78u;
label_705d78:
    // 0x705d78: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705D78u;
    SET_GPR_U32(ctx, 31, 0x705D80u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705D78u, 0x705D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705D80u;
label_705d80:
    // 0x705d80: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x705D80u;
    {
        const bool branch_taken_0x705d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705D80u;
        // 0x705d84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705d80) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705D88u;
    // 0x705d88: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705D88u;
    SET_GPR_U32(ctx, 31, 0x705D90u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705D88u, 0x705D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705D90u;
label_705d90:
    // 0x705d90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x705d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x705d94: 0x1043004a  beq         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x705D94u;
    {
        const bool branch_taken_0x705d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705D94u;
        // 0x705d98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705d94) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705D9Cu;
    // 0x705d9c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705D9Cu;
    SET_GPR_U32(ctx, 31, 0x705DA4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705D9Cu, 0x705DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705DA4u;
label_705da4:
    // 0x705da4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x705da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x705da8: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x705DA8u;
    {
        const bool branch_taken_0x705da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705DA8u;
        // 0x705dac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705da8) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705DB0u;
    // 0x705db0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705DB0u;
    SET_GPR_U32(ctx, 31, 0x705DB8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705DB0u, 0x705DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705DB8u;
label_705db8:
    // 0x705db8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x705db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x705dbc: 0x10430040  beq         $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x705DBCu;
    {
        const bool branch_taken_0x705dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705DBCu;
        // 0x705dc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705dbc) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705DC4u;
    // 0x705dc4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705DC4u;
    SET_GPR_U32(ctx, 31, 0x705DCCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705DC4u, 0x705DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705DCCu;
label_705dcc:
    // 0x705dcc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x705dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x705dd0: 0x1043003b  beq         $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x705DD0u;
    {
        const bool branch_taken_0x705dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705DD0u;
        // 0x705dd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705dd0) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705DD8u;
    // 0x705dd8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705DD8u;
    SET_GPR_U32(ctx, 31, 0x705DE0u);
    ctx->pc = 0x705DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705DD8u;
    // 0x705ddc: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705DD8u, 0x705DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705DE0u;
label_705de0:
    // 0x705de0: 0x10500037  beq         $v0, $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x705DE0u;
    {
        const bool branch_taken_0x705de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x705DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705DE0u;
        // 0x705de4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705de0) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705DE8u;
    // 0x705de8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705DE8u;
    SET_GPR_U32(ctx, 31, 0x705DF0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705DE8u, 0x705DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705DF0u;
label_705df0:
    // 0x705df0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x705df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x705df4: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x705DF4u;
    {
        const bool branch_taken_0x705df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705DF4u;
        // 0x705df8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705df4) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705DFCu;
    // 0x705dfc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705DFCu;
    SET_GPR_U32(ctx, 31, 0x705E04u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705DFCu, 0x705E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705E04u;
label_705e04:
    // 0x705e04: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x705e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x705e08: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x705E08u;
    {
        const bool branch_taken_0x705e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705E08u;
        // 0x705e0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705e08) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705E10u;
    // 0x705e10: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705E10u;
    SET_GPR_U32(ctx, 31, 0x705E18u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705E10u, 0x705E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705E18u;
label_705e18:
    // 0x705e18: 0x10500029  beq         $v0, $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x705E18u;
    {
        const bool branch_taken_0x705e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x705E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705E18u;
        // 0x705e1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705e18) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705E20u;
    // 0x705e20: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705E20u;
    SET_GPR_U32(ctx, 31, 0x705E28u);
    ctx->pc = 0x705E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705E20u;
    // 0x705e24: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705E20u, 0x705E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705E28u;
label_705e28:
    // 0x705e28: 0x10500025  beq         $v0, $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x705E28u;
    {
        const bool branch_taken_0x705e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x705E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705E28u;
        // 0x705e2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705e28) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705E30u;
    // 0x705e30: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705E30u;
    SET_GPR_U32(ctx, 31, 0x705E38u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705E30u, 0x705E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705E38u;
label_705e38:
    // 0x705e38: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x705e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x705e3c: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x705E3Cu;
    {
        const bool branch_taken_0x705e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705E3Cu;
        // 0x705e40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705e3c) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705E44u;
    // 0x705e44: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705E44u;
    SET_GPR_U32(ctx, 31, 0x705E4Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705E44u, 0x705E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705E4Cu;
label_705e4c:
    // 0x705e4c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x705e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x705e50: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x705E50u;
    {
        const bool branch_taken_0x705e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705E50u;
        // 0x705e54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705e50) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705E58u;
    // 0x705e58: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705E58u;
    SET_GPR_U32(ctx, 31, 0x705E60u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705E58u, 0x705E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705E60u;
label_705e60:
    // 0x705e60: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x705e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x705e64: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x705E64u;
    {
        const bool branch_taken_0x705e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705E64u;
        // 0x705e68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705e64) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705E6Cu;
    // 0x705e6c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705E6Cu;
    SET_GPR_U32(ctx, 31, 0x705E74u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705E6Cu, 0x705E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705E74u;
label_705e74:
    // 0x705e74: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x705e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x705e78: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x705E78u;
    {
        const bool branch_taken_0x705e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705E78u;
        // 0x705e7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705e78) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705E80u;
    // 0x705e80: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705E80u;
    SET_GPR_U32(ctx, 31, 0x705E88u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705E80u, 0x705E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705E88u;
label_705e88:
    // 0x705e88: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x705e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x705e8c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x705E8Cu;
    {
        const bool branch_taken_0x705e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705E8Cu;
        // 0x705e90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705e8c) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705E94u;
    // 0x705e94: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705E94u;
    SET_GPR_U32(ctx, 31, 0x705E9Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705E94u, 0x705E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705E9Cu;
label_705e9c:
    // 0x705e9c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x705e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x705ea0: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x705EA0u;
    {
        const bool branch_taken_0x705ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x705EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705EA0u;
        // 0x705ea4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705ea0) {
            ctx->pc = 0x705EC0u;
            goto label_705ec0;
        }
    }
    ctx->pc = 0x705EA8u;
    // 0x705ea8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x705EA8u;
    SET_GPR_U32(ctx, 31, 0x705EB0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x705EA8u, 0x705EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705EB0u;
label_705eb0:
    // 0x705eb0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x705eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x705eb4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x705EB4u;
    {
        const bool branch_taken_0x705eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x705eb4) {
            ctx->pc = 0x705EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705EB4u;
            // 0x705eb8: 0xafb00048  sw          $s0, 0x48($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705ECCu;
            goto label_705ecc;
        }
    }
    ctx->pc = 0x705EBCu;
    // 0x705ebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x705ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_705ec0:
    // 0x705ec0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x705ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x705ec4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x705EC4u;
    {
        const bool branch_taken_0x705ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705EC4u;
        // 0x705ec8: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705ec4) {
            ctx->pc = 0x705ED0u;
            goto label_705ed0;
        }
    }
    ctx->pc = 0x705ECCu;
label_705ecc:
    // 0x705ecc: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x705eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_705ed0:
    // 0x705ed0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x705ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x705ed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x705ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705ed8: 0x24a53cb8  addiu       $a1, $a1, 0x3CB8
    ctx->pc = 0x705ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15544));
    // 0x705edc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x705EDCu;
    SET_GPR_U32(ctx, 31, 0x705EE4u);
    ctx->pc = 0x705EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705EDCu;
    // 0x705ee0: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x705EDCu, 0x705EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705EE4u;
label_705ee4:
    // 0x705ee4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x705ee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705ee8: 0x56600004  bnel        $s3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x705EE8u;
    {
        const bool branch_taken_0x705ee8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x705ee8) {
            ctx->pc = 0x705EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705EE8u;
            // 0x705eec: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705EFCu;
            goto label_705efc;
        }
    }
    ctx->pc = 0x705EF0u;
    // 0x705ef0: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x705ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x705ef4: 0x1450000c  bne         $v0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x705EF4u;
    {
        const bool branch_taken_0x705ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x705EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705EF4u;
        // 0x705ef8: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705ef4) {
            ctx->pc = 0x705F28u;
            goto label_705f28;
        }
    }
    ctx->pc = 0x705EFCu;
label_705efc:
    // 0x705efc: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x705efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x705f00: 0xc1f2ad2  jal         func_7CAB48
    ctx->pc = 0x705F00u;
    SET_GPR_U32(ctx, 31, 0x705F08u);
    ctx->pc = 0x705F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705F00u;
    // 0x705f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x705F00u, 0x705F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705F08u;
label_705f08:
    // 0x705f08: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x705f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x705f0c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x705f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x705f10: 0x8c468490  lw          $a2, -0x7B70($v0)
    ctx->pc = 0x705f10u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x938490u));
    // 0x705f14: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x705f14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705f18: 0xc1c20dc  jal         func_708370
    ctx->pc = 0x705F18u;
    SET_GPR_U32(ctx, 31, 0x705F20u);
    ctx->pc = 0x705F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705F18u;
    // 0x705f1c: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708370u, 0x705F18u, 0x705F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705F20u;
label_705f20:
    // 0x705f20: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x705F20u;
    {
        const bool branch_taken_0x705f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705F20u;
        // 0x705f24: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705f20) {
            ctx->pc = 0x705F60u;
            goto label_705f60;
        }
    }
    ctx->pc = 0x705F28u;
label_705f28:
    // 0x705f28: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x705f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x705f2c: 0xc1f2ad2  jal         func_7CAB48
    ctx->pc = 0x705F2Cu;
    SET_GPR_U32(ctx, 31, 0x705F34u);
    ctx->pc = 0x705F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705F2Cu;
    // 0x705f30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x705F2Cu, 0x705F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705F34u;
label_705f34:
    // 0x705f34: 0x8fb10040  lw          $s1, 0x40($sp)
    ctx->pc = 0x705f34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x705f38: 0x8fb20044  lw          $s2, 0x44($sp)
    ctx->pc = 0x705f38u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x705f3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x705f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705f40: 0xc1c1fe4  jal         func_707F90
    ctx->pc = 0x705F40u;
    SET_GPR_U32(ctx, 31, 0x705F48u);
    ctx->pc = 0x705F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705F40u;
    // 0x705f44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F90u, 0x705F40u, 0x705F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705F48u;
label_705f48:
    // 0x705f48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x705f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705f4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x705f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705f50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x705f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705f54: 0xc1c20dc  jal         func_708370
    ctx->pc = 0x705F54u;
    SET_GPR_U32(ctx, 31, 0x705F5Cu);
    ctx->pc = 0x705F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705F54u;
    // 0x705f58: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708370u, 0x705F54u, 0x705F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705F5Cu;
label_705f5c:
    // 0x705f5c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x705f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_705f60:
    // 0x705f60: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x705f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x705f64: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x705F64u;
    {
        const bool branch_taken_0x705f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x705F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705F64u;
        // 0x705f68: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705f64) {
            ctx->pc = 0x705F84u;
            goto label_705f84;
        }
    }
    ctx->pc = 0x705F6Cu;
    // 0x705f6c: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x705F6Cu;
    {
        const bool branch_taken_0x705f6c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x705F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705F6Cu;
        // 0x705f70: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705f6c) {
            ctx->pc = 0x705F88u;
            goto label_705f88;
        }
    }
    ctx->pc = 0x705F74u;
    // 0x705f74: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x705f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x705f78: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x705F78u;
    SET_GPR_U32(ctx, 31, 0x705F80u);
    ctx->pc = 0x705F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705F78u;
    // 0x705f7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x705F78u, 0x705F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705F80u;
label_705f80:
    // 0x705f80: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x705f80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_705f84:
    // 0x705f84: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x705f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_705f88:
    // 0x705f88: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x705f88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x705f8c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x705f8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x705f90: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x705f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x705f94: 0x3e00008  jr          $ra
    ctx->pc = 0x705F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x705F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705F94u;
        // 0x705f98: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x705F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x705F9Cu;
    // 0x705f9c: 0x0  nop
    ctx->pc = 0x705f9cu;
    // NOP
}
