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

// Function: FUN_0041a0d8
// Address: 0x41a0d8 - 0x41a218
void FUN_0041a0d8_0x41a0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041a0d8_0x41a0d8");
#endif

    switch (ctx->pc) {
        case 0x41a100u: goto label_41a100;
        case 0x41a108u: goto label_41a108;
        case 0x41a128u: goto label_41a128;
        case 0x41a134u: goto label_41a134;
        case 0x41a140u: goto label_41a140;
        case 0x41a164u: goto label_41a164;
        case 0x41a188u: goto label_41a188;
        case 0x41a1b8u: goto label_41a1b8;
        case 0x41a1d0u: goto label_41a1d0;
        case 0x41a1e4u: goto label_41a1e4;
        case 0x41a1f4u: goto label_41a1f4;
        default: break;
    }

    ctx->pc = 0x41a0d8u;

    // 0x41a0d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x41a0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x41a0dc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x41a0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x41a0e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x41a0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x41a0e4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x41a0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x41a0e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x41a0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x41a0ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x41a0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x41a0f0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x41a0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x41a0f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41a0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41a0f8: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41A0F8u;
    SET_GPR_U32(ctx, 31, 0x41A100u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41A0F8u, 0x41A100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A100u;
label_41a100:
    // 0x41a100: 0xc151454  jal         func_545150
    ctx->pc = 0x41A100u;
    SET_GPR_U32(ctx, 31, 0x41A108u);
    ctx->pc = 0x41A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A100u;
    // 0x41a104: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41A100u, 0x41A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A108u;
label_41a108:
    // 0x41a108: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41a108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41a10c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x41a10cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a110: 0x24723830  addiu       $s2, $v1, 0x3830
    ctx->pc = 0x41a110u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 14384));
    // 0x41a114: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x41a114u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x94383Du));
    // 0x41a118: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x41A118u;
    {
        const bool branch_taken_0x41a118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A118u;
        // 0x41a11c: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a118) {
            ctx->pc = 0x41A1E4u;
            goto label_41a1e4;
        }
    }
    ctx->pc = 0x41A120u;
    // 0x41a120: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41A120u;
    SET_GPR_U32(ctx, 31, 0x41A128u);
    ctx->pc = 0x41A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A120u;
    // 0x41a124: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41A120u, 0x41A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A128u;
label_41a128:
    // 0x41a128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41a128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a12c: 0xc14769a  jal         func_51DA68
    ctx->pc = 0x41A12Cu;
    SET_GPR_U32(ctx, 31, 0x41A134u);
    ctx->pc = 0x41A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A12Cu;
    // 0x41a130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA68u, 0x41A12Cu, 0x41A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A134u;
label_41a134:
    // 0x41a134: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41a134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a138: 0xc147460  jal         func_51D180
    ctx->pc = 0x41A138u;
    SET_GPR_U32(ctx, 31, 0x41A140u);
    ctx->pc = 0x41A13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A138u;
    // 0x41a13c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x41A138u, 0x41A140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A140u;
label_41a140:
    // 0x41a140: 0x14530014  bne         $v0, $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x41A140u;
    {
        const bool branch_taken_0x41a140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x41A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A140u;
        // 0x41a144: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a140) {
            ctx->pc = 0x41A194u;
            goto label_41a194;
        }
    }
    ctx->pc = 0x41A148u;
    // 0x41a148: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x41a148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x41a14c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41a14cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41a150: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x41a150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x41a154: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x41a154u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x41a158: 0x2012  mflo        $a0
    ctx->pc = 0x41a158u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x41a15c: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41A15Cu;
    SET_GPR_U32(ctx, 31, 0x41A164u);
    ctx->pc = 0x41A160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A15Cu;
    // 0x41a160: 0x24a5e288  addiu       $a1, $a1, -0x1D78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41A15Cu, 0x41A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A164u;
label_41a164:
    // 0x41a164: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x41a164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x41a168: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x41a168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x41a16c: 0x28430004  slti        $v1, $v0, 0x4
    ctx->pc = 0x41a16cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x41a170: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x41A170u;
    {
        const bool branch_taken_0x41a170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A170u;
        // 0x41a174: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a170) {
            ctx->pc = 0x41A180u;
            goto label_41a180;
        }
    }
    ctx->pc = 0x41A178u;
    // 0x41a178: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x41a178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41a17c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x41a17cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_41a180:
    // 0x41a180: 0xc164bdc  jal         func_592F70
    ctx->pc = 0x41A180u;
    SET_GPR_U32(ctx, 31, 0x41A188u);
    ctx->pc = 0x592F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F70u, 0x41A180u, 0x41A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A188u;
label_41a188:
    // 0x41a188: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41a188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41a18c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x41A18Cu;
    {
        const bool branch_taken_0x41a18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A18Cu;
        // 0x41a190: 0xa242000d  sb          $v0, 0xD($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a18c) {
            ctx->pc = 0x41A1E4u;
            goto label_41a1e4;
        }
    }
    ctx->pc = 0x41A194u;
label_41a194:
    // 0x41a194: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x41A194u;
    {
        const bool branch_taken_0x41a194 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x41a194) {
            ctx->pc = 0x41A1B0u;
            goto label_41a1b0;
        }
    }
    ctx->pc = 0x41A19Cu;
    // 0x41a19c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x41a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x41a1a0: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x41A1A0u;
    {
        const bool branch_taken_0x41a1a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x41a1a0) {
            ctx->pc = 0x41A1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41A1A0u;
            // 0x41a1a4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41A1B0u;
            goto label_41a1b0;
        }
    }
    ctx->pc = 0x41A1A8u;
    // 0x41a1a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41a1ac: 0xa242000e  sb          $v0, 0xE($s2)
    ctx->pc = 0x41a1acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 14), (uint8_t)GPR_U32(ctx, 2));
label_41a1b0:
    // 0x41a1b0: 0xc1480da  jal         func_520368
    ctx->pc = 0x41A1B0u;
    SET_GPR_U32(ctx, 31, 0x41A1B8u);
    ctx->pc = 0x41A1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A1B0u;
    // 0x41a1b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x41A1B0u, 0x41A1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A1B8u;
label_41a1b8:
    // 0x41a1b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x41A1B8u;
    {
        const bool branch_taken_0x41a1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41a1b8) {
            ctx->pc = 0x41A1C8u;
            goto label_41a1c8;
        }
    }
    ctx->pc = 0x41A1C0u;
    // 0x41a1c0: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x41A1C0u;
    {
        const bool branch_taken_0x41a1c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x41a1c0) {
            ctx->pc = 0x41A1E4u;
            goto label_41a1e4;
        }
    }
    ctx->pc = 0x41A1C8u;
label_41a1c8:
    // 0x41a1c8: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x41A1C8u;
    SET_GPR_U32(ctx, 31, 0x41A1D0u);
    ctx->pc = 0x41A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A1C8u;
    // 0x41a1cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x41A1C8u, 0x41A1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A1D0u;
label_41a1d0:
    // 0x41a1d0: 0x26a33830  addiu       $v1, $s5, 0x3830
    ctx->pc = 0x41a1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 14384));
    // 0x41a1d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41a1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41a1d8: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x41a1d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x41a1dc: 0xc164bdc  jal         func_592F70
    ctx->pc = 0x41A1DCu;
    SET_GPR_U32(ctx, 31, 0x41A1E4u);
    ctx->pc = 0x41A1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A1DCu;
    // 0x41a1e0: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F70u, 0x41A1DCu, 0x41A1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A1E4u;
label_41a1e4:
    // 0x41a1e4: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x41A1E4u;
    {
        const bool branch_taken_0x41a1e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x41A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A1E4u;
        // 0x41a1e8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a1e4) {
            ctx->pc = 0x41A1F8u;
            goto label_41a1f8;
        }
    }
    ctx->pc = 0x41A1ECu;
    // 0x41a1ec: 0xc106780  jal         func_419E00
    ctx->pc = 0x41A1ECu;
    SET_GPR_U32(ctx, 31, 0x41A1F4u);
    ctx->pc = 0x41A1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A1ECu;
    // 0x41a1f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x419E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x419E00u, 0x41A1ECu, 0x41A1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A1F4u;
label_41a1f4:
    // 0x41a1f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x41a1f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_41a1f8:
    // 0x41a1f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x41a1f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41a1fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x41a1fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41a200: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x41a200u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41a204: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x41a204u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41a208: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x41a208u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41a20c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41a20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41a210: 0x3e00008  jr          $ra
    ctx->pc = 0x41A210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41A214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A210u;
        // 0x41a214: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41A210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41A218u;
}
