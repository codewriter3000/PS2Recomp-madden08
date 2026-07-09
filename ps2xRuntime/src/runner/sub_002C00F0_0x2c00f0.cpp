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

// Function: sub_002C00F0
// Address: 0x2c00f0 - 0x2c0228
void sub_002C00F0_0x2c00f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C00F0_0x2c00f0");
#endif

    switch (ctx->pc) {
        case 0x2c0138u: goto label_2c0138;
        case 0x2c0148u: goto label_2c0148;
        case 0x2c0158u: goto label_2c0158;
        case 0x2c0170u: goto label_2c0170;
        case 0x2c0184u: goto label_2c0184;
        case 0x2c0194u: goto label_2c0194;
        case 0x2c01acu: goto label_2c01ac;
        case 0x2c01e4u: goto label_2c01e4;
        case 0x2c01f4u: goto label_2c01f4;
        default: break;
    }

    ctx->pc = 0x2c00f0u;

    // 0x2c00f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c00f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c00f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2c00f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2c00f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c00f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c00fc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2c00fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2c0100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0104: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x2c0104u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0108: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x2c0108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2c010c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2C010Cu;
    {
        const bool branch_taken_0x2c010c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C010Cu;
        // 0x2c0110: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c010c) {
            ctx->pc = 0x2C0208u;
            goto label_2c0208;
        }
    }
    ctx->pc = 0x2C0114u;
    // 0x2c0114: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c0114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c0118: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c0118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c011c: 0x24425950  addiu       $v0, $v0, 0x5950
    ctx->pc = 0x2c011cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22864));
    // 0x2c0120: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c0120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c0124: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c0124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c0128: 0x800008  jr          $a0
    ctx->pc = 0x2C0128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C0130u: goto label_2c0130;
            case 0x2C0140u: goto label_2c0140;
            case 0x2C0150u: goto label_2c0150;
            case 0x2C0160u: goto label_2c0160;
            case 0x2C0178u: goto label_2c0178;
            case 0x2C018Cu: goto label_2c018c;
            case 0x2C019Cu: goto label_2c019c;
            case 0x2C01B4u: goto label_2c01b4;
            case 0x2C01ECu: goto label_2c01ec;
            case 0x2C01FCu: goto label_2c01fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0128u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C0130u;
label_2c0130:
    // 0x2c0130: 0xc0afc0c  jal         func_2BF030
    ctx->pc = 0x2C0130u;
    SET_GPR_U32(ctx, 31, 0x2C0138u);
    ctx->pc = 0x2C0134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0130u;
    // 0x2c0134: 0xa3800484  sb          $zero, 0x484($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1156), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF030u, 0x2C0130u, 0x2C0138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0138u;
label_2c0138:
    // 0x2c0138: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2C0138u;
    {
        const bool branch_taken_0x2c0138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0138u;
        // 0x2c013c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0138) {
            ctx->pc = 0x2C0214u;
            goto label_2c0214;
        }
    }
    ctx->pc = 0x2C0140u;
label_2c0140:
    // 0x2c0140: 0xc0afc18  jal         func_2BF060
    ctx->pc = 0x2C0140u;
    SET_GPR_U32(ctx, 31, 0x2C0148u);
    ctx->pc = 0x2BF060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF060u, 0x2C0140u, 0x2C0148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0148u;
label_2c0148:
    // 0x2c0148: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2C0148u;
    {
        const bool branch_taken_0x2c0148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0148u;
        // 0x2c014c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0148) {
            ctx->pc = 0x2C0214u;
            goto label_2c0214;
        }
    }
    ctx->pc = 0x2C0150u;
label_2c0150:
    // 0x2c0150: 0xc0afc26  jal         func_2BF098
    ctx->pc = 0x2C0150u;
    SET_GPR_U32(ctx, 31, 0x2C0158u);
    ctx->pc = 0x2BF098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF098u, 0x2C0150u, 0x2C0158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0158u;
label_2c0158:
    // 0x2c0158: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2C0158u;
    {
        const bool branch_taken_0x2c0158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0158u;
        // 0x2c015c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0158) {
            ctx->pc = 0x2C0210u;
            goto label_2c0210;
        }
    }
    ctx->pc = 0x2C0160u;
label_2c0160:
    // 0x2c0160: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2c0160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2c0164: 0x81440000  lb          $a0, 0x0($t2)
    ctx->pc = 0x2c0164u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2c0168: 0xc0afc2e  jal         func_2BF0B8
    ctx->pc = 0x2C0168u;
    SET_GPR_U32(ctx, 31, 0x2C0170u);
    ctx->pc = 0x2C016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0168u;
    // 0x2c016c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF0B8u, 0x2C0168u, 0x2C0170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0170u;
label_2c0170:
    // 0x2c0170: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2C0170u;
    {
        const bool branch_taken_0x2c0170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0170u;
        // 0x2c0174: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0170) {
            ctx->pc = 0x2C0214u;
            goto label_2c0214;
        }
    }
    ctx->pc = 0x2C0178u;
label_2c0178:
    // 0x2c0178: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2c0178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2c017c: 0xc0b0008  jal         func_2C0020
    ctx->pc = 0x2C017Cu;
    SET_GPR_U32(ctx, 31, 0x2C0184u);
    ctx->pc = 0x2C0180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C017Cu;
    // 0x2c0180: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0020u, 0x2C017Cu, 0x2C0184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0184u;
label_2c0184:
    // 0x2c0184: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2C0184u;
    {
        const bool branch_taken_0x2c0184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0184u;
        // 0x2c0188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0184) {
            ctx->pc = 0x2C0210u;
            goto label_2c0210;
        }
    }
    ctx->pc = 0x2C018Cu;
label_2c018c:
    // 0x2c018c: 0xc0afc40  jal         func_2BF100
    ctx->pc = 0x2C018Cu;
    SET_GPR_U32(ctx, 31, 0x2C0194u);
    ctx->pc = 0x2BF100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF100u, 0x2C018Cu, 0x2C0194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0194u;
label_2c0194:
    // 0x2c0194: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2C0194u;
    {
        const bool branch_taken_0x2c0194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0194u;
        // 0x2c0198: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0194) {
            ctx->pc = 0x2C0210u;
            goto label_2c0210;
        }
    }
    ctx->pc = 0x2C019Cu;
label_2c019c:
    // 0x2c019c: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2c019cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2c01a0: 0x81440000  lb          $a0, 0x0($t2)
    ctx->pc = 0x2c01a0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2c01a4: 0xc0afc48  jal         func_2BF120
    ctx->pc = 0x2C01A4u;
    SET_GPR_U32(ctx, 31, 0x2C01ACu);
    ctx->pc = 0x2C01A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C01A4u;
    // 0x2c01a8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF120u, 0x2C01A4u, 0x2C01ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C01ACu;
label_2c01ac:
    // 0x2c01ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2C01ACu;
    {
        const bool branch_taken_0x2c01ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C01ACu;
        // 0x2c01b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c01ac) {
            ctx->pc = 0x2C0214u;
            goto label_2c0214;
        }
    }
    ctx->pc = 0x2C01B4u;
label_2c01b4:
    // 0x2c01b4: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2c01b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2c01b8: 0x8d43000c  lw          $v1, 0xC($t2)
    ctx->pc = 0x2c01b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2c01bc: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x2c01bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2c01c0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2c01c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c01c4: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x2c01c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2c01c8: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x2c01c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2c01cc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2c01ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2c01d0: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2c01d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2c01d4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2c01d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2c01d8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2c01d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2c01dc: 0xc0afcc6  jal         func_2BF318
    ctx->pc = 0x2C01DCu;
    SET_GPR_U32(ctx, 31, 0x2C01E4u);
    ctx->pc = 0x2C01E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C01DCu;
    // 0x2c01e0: 0x8c680008  lw          $t0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF318u, 0x2C01DCu, 0x2C01E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C01E4u;
label_2c01e4:
    // 0x2c01e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C01E4u;
    {
        const bool branch_taken_0x2c01e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C01E4u;
        // 0x2c01e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c01e4) {
            ctx->pc = 0x2C0214u;
            goto label_2c0214;
        }
    }
    ctx->pc = 0x2C01ECu;
label_2c01ec:
    // 0x2c01ec: 0xc0afda0  jal         func_2BF680
    ctx->pc = 0x2C01ECu;
    SET_GPR_U32(ctx, 31, 0x2C01F4u);
    ctx->pc = 0x2BF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF680u, 0x2C01ECu, 0x2C01F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C01F4u;
label_2c01f4:
    // 0x2c01f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C01F4u;
    {
        const bool branch_taken_0x2c01f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C01F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C01F4u;
        // 0x2c01f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c01f4) {
            ctx->pc = 0x2C0214u;
            goto label_2c0214;
        }
    }
    ctx->pc = 0x2C01FCu;
label_2c01fc:
    // 0x2c01fc: 0x8382048c  lb          $v0, 0x48C($gp)
    ctx->pc = 0x2c01fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1164)));
    // 0x2c0200: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0200u;
    {
        const bool branch_taken_0x2c0200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0200u;
        // 0x2c0204: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0200) {
            ctx->pc = 0x2C0210u;
            goto label_2c0210;
        }
    }
    ctx->pc = 0x2C0208u;
label_2c0208:
    // 0x2c0208: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0208u;
    {
        const bool branch_taken_0x2c0208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0208u;
        // 0x2c020c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0208) {
            ctx->pc = 0x2C0214u;
            goto label_2c0214;
        }
    }
    ctx->pc = 0x2C0210u;
label_2c0210:
    // 0x2c0210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c0214:
    // 0x2c0214: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c0214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c021c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C021Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C021Cu;
        // 0x2c0220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C021Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0224u;
    // 0x2c0224: 0x0  nop
    ctx->pc = 0x2c0224u;
    // NOP
}
