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

// Function: sub_002B5CF8
// Address: 0x2b5cf8 - 0x2b5df8
void sub_002B5CF8_0x2b5cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5CF8_0x2b5cf8");
#endif

    switch (ctx->pc) {
        case 0x2b5d40u: goto label_2b5d40;
        case 0x2b5d50u: goto label_2b5d50;
        case 0x2b5d60u: goto label_2b5d60;
        case 0x2b5d70u: goto label_2b5d70;
        case 0x2b5d9cu: goto label_2b5d9c;
        case 0x2b5db8u: goto label_2b5db8;
        case 0x2b5dd0u: goto label_2b5dd0;
        default: break;
    }

    ctx->pc = 0x2b5cf8u;

    // 0x2b5cf8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b5cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b5cfc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b5cfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b5d00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b5d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b5d04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b5d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b5d08: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b5d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b5d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b5d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b5d10: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x2b5d10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b5d14: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2B5D14u;
    {
        const bool branch_taken_0x2b5d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5D14u;
        // 0x2b5d18: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5d14) {
            ctx->pc = 0x2B5DD8u;
            goto label_2b5dd8;
        }
    }
    ctx->pc = 0x2B5D1Cu;
    // 0x2b5d1c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b5d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b5d20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b5d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b5d24: 0x24422ee0  addiu       $v0, $v0, 0x2EE0
    ctx->pc = 0x2b5d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12000));
    // 0x2b5d28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b5d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b5d2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b5d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b5d30: 0x800008  jr          $a0
    ctx->pc = 0x2B5D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B5D38u: goto label_2b5d38;
            case 0x2B5D48u: goto label_2b5d48;
            case 0x2B5D58u: goto label_2b5d58;
            case 0x2B5D68u: goto label_2b5d68;
            case 0x2B5D78u: goto label_2b5d78;
            case 0x2B5D88u: goto label_2b5d88;
            case 0x2B5DA4u: goto label_2b5da4;
            case 0x2B5DC0u: goto label_2b5dc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5D30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B5D38u;
label_2b5d38:
    // 0x2b5d38: 0xc0ad536  jal         func_2B54D8
    ctx->pc = 0x2B5D38u;
    SET_GPR_U32(ctx, 31, 0x2B5D40u);
    ctx->pc = 0x2B5D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5D38u;
    // 0x2b5d3c: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B54D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B54D8u, 0x2B5D38u, 0x2B5D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5D40u;
label_2b5d40:
    // 0x2b5d40: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2B5D40u;
    {
        const bool branch_taken_0x2b5d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5D40u;
        // 0x2b5d44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5d40) {
            ctx->pc = 0x2B5DE4u;
            goto label_2b5de4;
        }
    }
    ctx->pc = 0x2B5D48u;
label_2b5d48:
    // 0x2b5d48: 0xc0ad55a  jal         func_2B5568
    ctx->pc = 0x2B5D48u;
    SET_GPR_U32(ctx, 31, 0x2B5D50u);
    ctx->pc = 0x2B5568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5568u, 0x2B5D48u, 0x2B5D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5D50u;
label_2b5d50:
    // 0x2b5d50: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2B5D50u;
    {
        const bool branch_taken_0x2b5d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5D50u;
        // 0x2b5d54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5d50) {
            ctx->pc = 0x2B5DE4u;
            goto label_2b5de4;
        }
    }
    ctx->pc = 0x2B5D58u;
label_2b5d58:
    // 0x2b5d58: 0xc0ad55e  jal         func_2B5578
    ctx->pc = 0x2B5D58u;
    SET_GPR_U32(ctx, 31, 0x2B5D60u);
    ctx->pc = 0x2B5578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5578u, 0x2B5D58u, 0x2B5D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5D60u;
label_2b5d60:
    // 0x2b5d60: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2B5D60u;
    {
        const bool branch_taken_0x2b5d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5D60u;
        // 0x2b5d64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5d60) {
            ctx->pc = 0x2B5DE4u;
            goto label_2b5de4;
        }
    }
    ctx->pc = 0x2B5D68u;
label_2b5d68:
    // 0x2b5d68: 0xc0ad568  jal         func_2B55A0
    ctx->pc = 0x2B5D68u;
    SET_GPR_U32(ctx, 31, 0x2B5D70u);
    ctx->pc = 0x2B5D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5D68u;
    // 0x2b5d6c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B55A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B55A0u, 0x2B5D68u, 0x2B5D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5D70u;
label_2b5d70:
    // 0x2b5d70: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B5D70u;
    {
        const bool branch_taken_0x2b5d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5D70u;
        // 0x2b5d74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5d70) {
            ctx->pc = 0x2B5DE4u;
            goto label_2b5de4;
        }
    }
    ctx->pc = 0x2B5D78u;
label_2b5d78:
    // 0x2b5d78: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b5d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b5d7c: 0x84436360  lh          $v1, 0x6360($v0)
    ctx->pc = 0x2b5d7cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x886360u));
    // 0x2b5d80: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2B5D80u;
    {
        const bool branch_taken_0x2b5d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5D80u;
        // 0x2b5d84: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5d80) {
            ctx->pc = 0x2B5DE0u;
            goto label_2b5de0;
        }
    }
    ctx->pc = 0x2B5D88u;
label_2b5d88:
    // 0x2b5d88: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2b5d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b5d8c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2b5d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5d90: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x2b5d90u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b5d94: 0xc0ad624  jal         func_2B5890
    ctx->pc = 0x2B5D94u;
    SET_GPR_U32(ctx, 31, 0x2B5D9Cu);
    ctx->pc = 0x2B5D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5D94u;
    // 0x2b5d98: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5890u, 0x2B5D94u, 0x2B5D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5D9Cu;
label_2b5d9c:
    // 0x2b5d9c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B5D9Cu;
    {
        const bool branch_taken_0x2b5d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5D9Cu;
        // 0x2b5da0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5d9c) {
            ctx->pc = 0x2B5DE4u;
            goto label_2b5de4;
        }
    }
    ctx->pc = 0x2B5DA4u;
label_2b5da4:
    // 0x2b5da4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2b5da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b5da8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2b5da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5dac: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x2b5dacu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b5db0: 0xc0ad68e  jal         func_2B5A38
    ctx->pc = 0x2B5DB0u;
    SET_GPR_U32(ctx, 31, 0x2B5DB8u);
    ctx->pc = 0x2B5DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5DB0u;
    // 0x2b5db4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5A38u, 0x2B5DB0u, 0x2B5DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5DB8u;
label_2b5db8:
    // 0x2b5db8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B5DB8u;
    {
        const bool branch_taken_0x2b5db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5DB8u;
        // 0x2b5dbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5db8) {
            ctx->pc = 0x2B5DE4u;
            goto label_2b5de4;
        }
    }
    ctx->pc = 0x2B5DC0u;
label_2b5dc0:
    // 0x2b5dc0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b5dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5dc4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2b5dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b5dc8: 0xc0ad6a8  jal         func_2B5AA0
    ctx->pc = 0x2B5DC8u;
    SET_GPR_U32(ctx, 31, 0x2B5DD0u);
    ctx->pc = 0x2B5DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5DC8u;
    // 0x2b5dcc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5AA0u, 0x2B5DC8u, 0x2B5DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5DD0u;
label_2b5dd0:
    // 0x2b5dd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B5DD0u;
    {
        const bool branch_taken_0x2b5dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5DD0u;
        // 0x2b5dd4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5dd0) {
            ctx->pc = 0x2B5DE0u;
            goto label_2b5de0;
        }
    }
    ctx->pc = 0x2B5DD8u;
label_2b5dd8:
    // 0x2b5dd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B5DD8u;
    {
        const bool branch_taken_0x2b5dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5DD8u;
        // 0x2b5ddc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5dd8) {
            ctx->pc = 0x2B5DE4u;
            goto label_2b5de4;
        }
    }
    ctx->pc = 0x2B5DE0u;
label_2b5de0:
    // 0x2b5de0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b5de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b5de4:
    // 0x2b5de4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b5de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b5de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5dec: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5DECu;
        // 0x2b5df0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5DF4u;
    // 0x2b5df4: 0x0  nop
    ctx->pc = 0x2b5df4u;
    // NOP
}
