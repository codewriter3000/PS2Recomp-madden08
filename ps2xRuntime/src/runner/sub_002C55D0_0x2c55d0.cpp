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

// Function: sub_002C55D0
// Address: 0x2c55d0 - 0x2c56e0
void sub_002C55D0_0x2c55d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C55D0_0x2c55d0");
#endif

    switch (ctx->pc) {
        case 0x2c561cu: goto label_2c561c;
        case 0x2c562cu: goto label_2c562c;
        case 0x2c5658u: goto label_2c5658;
        case 0x2c5660u: goto label_2c5660;
        case 0x2c5680u: goto label_2c5680;
        case 0x2c5690u: goto label_2c5690;
        case 0x2c5698u: goto label_2c5698;
        case 0x2c56a0u: goto label_2c56a0;
        case 0x2c56a8u: goto label_2c56a8;
        case 0x2c56b0u: goto label_2c56b0;
        case 0x2c56b8u: goto label_2c56b8;
        case 0x2c56c0u: goto label_2c56c0;
        default: break;
    }

    ctx->pc = 0x2c55d0u;

    // 0x2c55d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c55d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c55d4: 0x8f8206e8  lw          $v0, 0x6E8($gp)
    ctx->pc = 0x2c55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
    // 0x2c55d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c55d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c55dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c55dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c55e0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2C55E0u;
    {
        const bool branch_taken_0x2c55e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C55E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C55E0u;
        // 0x2c55e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c55e0) {
            ctx->pc = 0x2C56C8u;
            goto label_2c56c8;
        }
    }
    ctx->pc = 0x2C55E8u;
    // 0x2c55e8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2c55e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2c55ec: 0x8f8406ec  lw          $a0, 0x6EC($gp)
    ctx->pc = 0x2c55ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1772)));
    // 0x2c55f0: 0x8c4334f0  lw          $v1, 0x34F0($v0)
    ctx->pc = 0x2c55f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9434F0u));
    // 0x2c55f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c55f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c55f8: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C55F8u;
    {
        const bool branch_taken_0x2c55f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2C55FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C55F8u;
        // 0x2c55fc: 0x245034f0  addiu       $s0, $v0, 0x34F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 13552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c55f8) {
            ctx->pc = 0x2C563Cu;
            goto label_2c563c;
        }
    }
    ctx->pc = 0x2C5600u;
    // 0x2c5600: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2c5600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2c5604: 0x8c632f50  lw          $v1, 0x2F50($v1)
    ctx->pc = 0x2c5604u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F50u));
    // 0x2c5608: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2c5608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c560c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C560Cu;
    {
        const bool branch_taken_0x2c560c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C5610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C560Cu;
        // 0x2c5610: 0x8f8506e8  lw          $a1, 0x6E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c560c) {
            ctx->pc = 0x2C5620u;
            goto label_2c5620;
        }
    }
    ctx->pc = 0x2C5614u;
    // 0x2c5614: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x2C5614u;
    SET_GPR_U32(ctx, 31, 0x2C561Cu);
    ctx->pc = 0x2C5618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5614u;
    // 0x2c5618: 0x938457e0  lbu         $a0, 0x57E0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x2C5614u, 0x2C561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C561Cu;
label_2c561c:
    // 0x2c561c: 0x8f8506e8  lw          $a1, 0x6E8($gp)
    ctx->pc = 0x2c561cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
label_2c5620:
    // 0x2c5620: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c5620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5624: 0xc129584  jal         func_4A5610
    ctx->pc = 0x2C5624u;
    SET_GPR_U32(ctx, 31, 0x2C562Cu);
    ctx->pc = 0x2C5628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5624u;
    // 0x2c5628: 0x24062000  addiu       $a2, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5610u, 0x2C5624u, 0x2C562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C562Cu;
label_2c562c:
    // 0x2c562c: 0x8e2334f0  lw          $v1, 0x34F0($s1)
    ctx->pc = 0x2c562cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13552)));
    // 0x2c5630: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c5630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2c5634: 0xac222f50  sw          $v0, 0x2F50($at)
    ctx->pc = 0x2c5634u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912F50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F50u, _value); } while (0);
    // 0x2c5638: 0xaf8306ec  sw          $v1, 0x6EC($gp)
    ctx->pc = 0x2c5638u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1772), GPR_U32(ctx, 3));
label_2c563c:
    // 0x2c563c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2c563cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2c5640: 0x8c632f50  lw          $v1, 0x2F50($v1)
    ctx->pc = 0x2c5640u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F50u));
    // 0x2c5644: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2c5644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c5648: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2C5648u;
    {
        const bool branch_taken_0x2c5648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5648u;
        // 0x2c564c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5648) {
            ctx->pc = 0x2C56CCu;
            goto label_2c56cc;
        }
    }
    ctx->pc = 0x2C5650u;
    // 0x2c5650: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x2C5650u;
    SET_GPR_U32(ctx, 31, 0x2C5658u);
    ctx->pc = 0x2C5654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5650u;
    // 0x2c5654: 0x938457e0  lbu         $a0, 0x57E0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x2C5650u, 0x2C5658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5658u;
label_2c5658:
    // 0x2c5658: 0xc1293b6  jal         func_4A4ED8
    ctx->pc = 0x2C5658u;
    SET_GPR_U32(ctx, 31, 0x2C5660u);
    ctx->pc = 0x2C565Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5658u;
    // 0x2c565c: 0x938457e0  lbu         $a0, 0x57E0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4ED8u, 0x2C5658u, 0x2C5660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5660u;
label_2c5660:
    // 0x2c5660: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2C5660u;
    {
        const bool branch_taken_0x2c5660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5660u;
        // 0x2c5664: 0x938206f0  lbu         $v0, 0x6F0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5660) {
            ctx->pc = 0x2C56C8u;
            goto label_2c56c8;
        }
    }
    ctx->pc = 0x2C5668u;
    // 0x2c5668: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C5668u;
    {
        const bool branch_taken_0x2c5668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C566Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5668u;
        // 0x2c566c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5668) {
            ctx->pc = 0x2C56CCu;
            goto label_2c56cc;
        }
    }
    ctx->pc = 0x2C5670u;
    // 0x2c5670: 0x263034f0  addiu       $s0, $s1, 0x34F0
    ctx->pc = 0x2c5670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 13552));
    // 0x2c5674: 0x8e2434f0  lw          $a0, 0x34F0($s1)
    ctx->pc = 0x2c5674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13552)));
    // 0x2c5678: 0xc129814  jal         func_4A6050
    ctx->pc = 0x2C5678u;
    SET_GPR_U32(ctx, 31, 0x2C5680u);
    ctx->pc = 0x2C567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5678u;
    // 0x2c567c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x2C5678u, 0x2C5680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5680u;
label_2c5680:
    // 0x2c5680: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2c5680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c5684: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c5684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5688: 0xc0b13ea  jal         func_2C4FA8
    ctx->pc = 0x2C5688u;
    SET_GPR_U32(ctx, 31, 0x2C5690u);
    ctx->pc = 0x2C568Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5688u;
    // 0x2c568c: 0x962634f0  lhu         $a2, 0x34F0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 13552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4FA8u, 0x2C5688u, 0x2C5690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5690u;
label_2c5690:
    // 0x2c5690: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x2C5690u;
    SET_GPR_U32(ctx, 31, 0x2C5698u);
    ctx->pc = 0x2C5694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5690u;
    // 0x2c5694: 0x938457e0  lbu         $a0, 0x57E0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x2C5690u, 0x2C5698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5698u;
label_2c5698:
    // 0x2c5698: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x2C5698u;
    SET_GPR_U32(ctx, 31, 0x2C56A0u);
    ctx->pc = 0x2C569Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5698u;
    // 0x2c569c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x2C5698u, 0x2C56A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C56A0u;
label_2c56a0:
    // 0x2c56a0: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x2C56A0u;
    SET_GPR_U32(ctx, 31, 0x2C56A8u);
    ctx->pc = 0x2C56A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C56A0u;
    // 0x2c56a4: 0x938457e0  lbu         $a0, 0x57E0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x2C56A0u, 0x2C56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C56A8u;
label_2c56a8:
    // 0x2c56a8: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x2C56A8u;
    SET_GPR_U32(ctx, 31, 0x2C56B0u);
    ctx->pc = 0x2C56ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C56A8u;
    // 0x2c56ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x2C56A8u, 0x2C56B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C56B0u;
label_2c56b0:
    // 0x2c56b0: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x2C56B0u;
    SET_GPR_U32(ctx, 31, 0x2C56B8u);
    ctx->pc = 0x2C56B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C56B0u;
    // 0x2c56b4: 0x938457e0  lbu         $a0, 0x57E0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x2C56B0u, 0x2C56B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C56B8u;
label_2c56b8:
    // 0x2c56b8: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x2C56B8u;
    SET_GPR_U32(ctx, 31, 0x2C56C0u);
    ctx->pc = 0x2C56BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C56B8u;
    // 0x2c56bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x2C56B8u, 0x2C56C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C56C0u;
label_2c56c0:
    // 0x2c56c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c56c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c56c4: 0xa38306f0  sb          $v1, 0x6F0($gp)
    ctx->pc = 0x2c56c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1776), (uint8_t)GPR_U32(ctx, 3));
label_2c56c8:
    // 0x2c56c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c56c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c56cc:
    // 0x2c56cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c56ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c56d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c56d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c56d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C56D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C56D4u;
        // 0x2c56d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C56D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C56DCu;
    // 0x2c56dc: 0x0  nop
    ctx->pc = 0x2c56dcu;
    // NOP
}
