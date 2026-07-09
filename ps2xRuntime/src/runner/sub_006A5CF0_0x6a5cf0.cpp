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

// Function: sub_006A5CF0
// Address: 0x6a5cf0 - 0x6a5e08
void sub_006A5CF0_0x6a5cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A5CF0_0x6a5cf0");
#endif

    switch (ctx->pc) {
        case 0x6a5d38u: goto label_6a5d38;
        case 0x6a5d48u: goto label_6a5d48;
        case 0x6a5d58u: goto label_6a5d58;
        case 0x6a5d7cu: goto label_6a5d7c;
        case 0x6a5d8cu: goto label_6a5d8c;
        case 0x6a5d9cu: goto label_6a5d9c;
        case 0x6a5de0u: goto label_6a5de0;
        default: break;
    }

    ctx->pc = 0x6a5cf0u;

    // 0x6a5cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a5cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a5cf4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a5cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a5cf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a5cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a5cfc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6a5cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a5d00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a5d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a5d04: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6a5d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5d08: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x6a5d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6a5d0c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x6A5D0Cu;
    {
        const bool branch_taken_0x6a5d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5D0Cu;
        // 0x6a5d10: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5d0c) {
            ctx->pc = 0x6A5DE8u;
            goto label_6a5de8;
        }
    }
    ctx->pc = 0x6A5D14u;
    // 0x6a5d14: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a5d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a5d18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a5d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a5d1c: 0x24421150  addiu       $v0, $v0, 0x1150
    ctx->pc = 0x6a5d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4432));
    // 0x6a5d20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a5d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a5d24: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a5d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a5d28: 0x800008  jr          $a0
    ctx->pc = 0x6A5D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A5D30u: goto label_6a5d30;
            case 0x6A5D40u: goto label_6a5d40;
            case 0x6A5D50u: goto label_6a5d50;
            case 0x6A5D60u: goto label_6a5d60;
            case 0x6A5D84u: goto label_6a5d84;
            case 0x6A5D94u: goto label_6a5d94;
            case 0x6A5DA4u: goto label_6a5da4;
            case 0x6A5DE8u: goto label_6a5de8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5D28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A5D30u;
label_6a5d30:
    // 0x6a5d30: 0xc1a93a2  jal         func_6A4E88
    ctx->pc = 0x6A5D30u;
    SET_GPR_U32(ctx, 31, 0x6A5D38u);
    ctx->pc = 0x6A4E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A4E88u, 0x6A5D30u, 0x6A5D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5D38u;
label_6a5d38:
    // 0x6a5d38: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6A5D38u;
    {
        const bool branch_taken_0x6a5d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5D38u;
        // 0x6a5d3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5d38) {
            ctx->pc = 0x6A5DF4u;
            goto label_6a5df4;
        }
    }
    ctx->pc = 0x6A5D40u;
label_6a5d40:
    // 0x6a5d40: 0xc1a94d6  jal         func_6A5358
    ctx->pc = 0x6A5D40u;
    SET_GPR_U32(ctx, 31, 0x6A5D48u);
    ctx->pc = 0x6A5358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5358u, 0x6A5D40u, 0x6A5D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5D48u;
label_6a5d48:
    // 0x6a5d48: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6A5D48u;
    {
        const bool branch_taken_0x6a5d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5D48u;
        // 0x6a5d4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5d48) {
            ctx->pc = 0x6A5DF4u;
            goto label_6a5df4;
        }
    }
    ctx->pc = 0x6A5D50u;
label_6a5d50:
    // 0x6a5d50: 0xc1a94f8  jal         func_6A53E0
    ctx->pc = 0x6A5D50u;
    SET_GPR_U32(ctx, 31, 0x6A5D58u);
    ctx->pc = 0x6A5D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5D50u;
    // 0x6a5d54: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A53E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A53E0u, 0x6A5D50u, 0x6A5D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5D58u;
label_6a5d58:
    // 0x6a5d58: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6A5D58u;
    {
        const bool branch_taken_0x6a5d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5D58u;
        // 0x6a5d5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5d58) {
            ctx->pc = 0x6A5DF4u;
            goto label_6a5df4;
        }
    }
    ctx->pc = 0x6A5D60u;
label_6a5d60:
    // 0x6a5d60: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x6a5d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6a5d64: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6a5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a5d68: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x6a5d68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a5d6c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x6a5d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6a5d70: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x6a5d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6a5d74: 0xc1a9502  jal         func_6A5408
    ctx->pc = 0x6A5D74u;
    SET_GPR_U32(ctx, 31, 0x6A5D7Cu);
    ctx->pc = 0x6A5D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5D74u;
    // 0x6a5d78: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5408u, 0x6A5D74u, 0x6A5D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5D7Cu;
label_6a5d7c:
    // 0x6a5d7c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6A5D7Cu;
    {
        const bool branch_taken_0x6a5d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5D7Cu;
        // 0x6a5d80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5d7c) {
            ctx->pc = 0x6A5DF4u;
            goto label_6a5df4;
        }
    }
    ctx->pc = 0x6A5D84u;
label_6a5d84:
    // 0x6a5d84: 0xc1a959a  jal         func_6A5668
    ctx->pc = 0x6A5D84u;
    SET_GPR_U32(ctx, 31, 0x6A5D8Cu);
    ctx->pc = 0x6A5668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5668u, 0x6A5D84u, 0x6A5D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5D8Cu;
label_6a5d8c:
    // 0x6a5d8c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6A5D8Cu;
    {
        const bool branch_taken_0x6a5d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5D8Cu;
        // 0x6a5d90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5d8c) {
            ctx->pc = 0x6A5DF0u;
            goto label_6a5df0;
        }
    }
    ctx->pc = 0x6A5D94u;
label_6a5d94:
    // 0x6a5d94: 0xc1a9500  jal         func_6A5400
    ctx->pc = 0x6A5D94u;
    SET_GPR_U32(ctx, 31, 0x6A5D9Cu);
    ctx->pc = 0x6A5D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5D94u;
    // 0x6a5d98: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5400u, 0x6A5D94u, 0x6A5D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5D9Cu;
label_6a5d9c:
    // 0x6a5d9c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6A5D9Cu;
    {
        const bool branch_taken_0x6a5d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5D9Cu;
        // 0x6a5da0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5d9c) {
            ctx->pc = 0x6A5DF0u;
            goto label_6a5df0;
        }
    }
    ctx->pc = 0x6A5DA4u;
label_6a5da4:
    // 0x6a5da4: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x6a5da4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x6a5da8: 0x8cc90008  lw          $t1, 0x8($a2)
    ctx->pc = 0x6a5da8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6a5dac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a5dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a5db0: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x6a5db0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a5db4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6a5db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6a5db8: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x6a5db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x6a5dbc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6a5dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a5dc0: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x6a5dc0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6a5dc4: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x6a5dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x6a5dc8: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x6a5dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6a5dcc: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x6a5dccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6a5dd0: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x6a5dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6a5dd4: 0x8c6a0004  lw          $t2, 0x4($v1)
    ctx->pc = 0x6a5dd4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a5dd8: 0xc1a95d2  jal         func_6A5748
    ctx->pc = 0x6A5DD8u;
    SET_GPR_U32(ctx, 31, 0x6A5DE0u);
    ctx->pc = 0x6A5DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5DD8u;
    // 0x6a5ddc: 0x8c690008  lw          $t1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5748u, 0x6A5DD8u, 0x6A5DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5DE0u;
label_6a5de0:
    // 0x6a5de0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A5DE0u;
    {
        const bool branch_taken_0x6a5de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5DE0u;
        // 0x6a5de4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5de0) {
            ctx->pc = 0x6A5DF4u;
            goto label_6a5df4;
        }
    }
    ctx->pc = 0x6A5DE8u;
label_6a5de8:
    // 0x6a5de8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A5DE8u;
    {
        const bool branch_taken_0x6a5de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5DE8u;
        // 0x6a5dec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5de8) {
            ctx->pc = 0x6A5DF4u;
            goto label_6a5df4;
        }
    }
    ctx->pc = 0x6A5DF0u;
label_6a5df0:
    // 0x6a5df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a5df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a5df4:
    // 0x6a5df4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a5df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a5df8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a5df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a5dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5DFCu;
        // 0x6a5e00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5E04u;
    // 0x6a5e04: 0x0  nop
    ctx->pc = 0x6a5e04u;
    // NOP
}
