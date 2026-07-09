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

// Function: sub_006B0210
// Address: 0x6b0210 - 0x6b0370
void sub_006B0210_0x6b0210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B0210_0x6b0210");
#endif

    switch (ctx->pc) {
        case 0x6b025cu: goto label_6b025c;
        case 0x6b026cu: goto label_6b026c;
        case 0x6b027cu: goto label_6b027c;
        case 0x6b028cu: goto label_6b028c;
        case 0x6b02bcu: goto label_6b02bc;
        case 0x6b02d0u: goto label_6b02d0;
        case 0x6b02e8u: goto label_6b02e8;
        case 0x6b0318u: goto label_6b0318;
        case 0x6b0328u: goto label_6b0328;
        case 0x6b0338u: goto label_6b0338;
        case 0x6b0348u: goto label_6b0348;
        default: break;
    }

    ctx->pc = 0x6b0210u;

    // 0x6b0210: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6b0210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6b0214: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b0214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b0218: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6b0218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6b021c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6b021cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6b0220: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6b0220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b0224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b0224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b0228: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6b0228u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b022c: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x6b022cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6b0230: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x6B0230u;
    {
        const bool branch_taken_0x6b0230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0230u;
        // 0x6b0234: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0230) {
            ctx->pc = 0x6B0350u;
            goto label_6b0350;
        }
    }
    ctx->pc = 0x6B0238u;
    // 0x6b0238: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b0238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b023c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6b023cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b0240: 0x24424070  addiu       $v0, $v0, 0x4070
    ctx->pc = 0x6b0240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16496));
    // 0x6b0244: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b0244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b0248: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b0248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b024c: 0x800008  jr          $a0
    ctx->pc = 0x6B024Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B0254u: goto label_6b0254;
            case 0x6B0264u: goto label_6b0264;
            case 0x6B0274u: goto label_6b0274;
            case 0x6B0284u: goto label_6b0284;
            case 0x6B0294u: goto label_6b0294;
            case 0x6B02C4u: goto label_6b02c4;
            case 0x6B02D8u: goto label_6b02d8;
            case 0x6B02F0u: goto label_6b02f0;
            case 0x6B0320u: goto label_6b0320;
            case 0x6B0330u: goto label_6b0330;
            case 0x6B0340u: goto label_6b0340;
            case 0x6B0350u: goto label_6b0350;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B024Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B0254u;
label_6b0254:
    // 0x6b0254: 0xc1abdca  jal         func_6AF728
    ctx->pc = 0x6B0254u;
    SET_GPR_U32(ctx, 31, 0x6B025Cu);
    ctx->pc = 0x6AF728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF728u, 0x6B0254u, 0x6B025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B025Cu;
label_6b025c:
    // 0x6b025c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6B025Cu;
    {
        const bool branch_taken_0x6b025c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B025Cu;
        // 0x6b0260: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b025c) {
            ctx->pc = 0x6B035Cu;
            goto label_6b035c;
        }
    }
    ctx->pc = 0x6B0264u;
label_6b0264:
    // 0x6b0264: 0xc1abdcc  jal         func_6AF730
    ctx->pc = 0x6B0264u;
    SET_GPR_U32(ctx, 31, 0x6B026Cu);
    ctx->pc = 0x6AF730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF730u, 0x6B0264u, 0x6B026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B026Cu;
label_6b026c:
    // 0x6b026c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6B026Cu;
    {
        const bool branch_taken_0x6b026c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B026Cu;
        // 0x6b0270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b026c) {
            ctx->pc = 0x6B035Cu;
            goto label_6b035c;
        }
    }
    ctx->pc = 0x6B0274u;
label_6b0274:
    // 0x6b0274: 0xc1abde8  jal         func_6AF7A0
    ctx->pc = 0x6B0274u;
    SET_GPR_U32(ctx, 31, 0x6B027Cu);
    ctx->pc = 0x6AF7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF7A0u, 0x6B0274u, 0x6B027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B027Cu;
label_6b027c:
    // 0x6b027c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6B027Cu;
    {
        const bool branch_taken_0x6b027c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B027Cu;
        // 0x6b0280: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b027c) {
            ctx->pc = 0x6B0358u;
            goto label_6b0358;
        }
    }
    ctx->pc = 0x6B0284u;
label_6b0284:
    // 0x6b0284: 0xc1abe0e  jal         func_6AF838
    ctx->pc = 0x6B0284u;
    SET_GPR_U32(ctx, 31, 0x6B028Cu);
    ctx->pc = 0x6B0288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0284u;
    // 0x6b0288: 0x91240000  lbu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF838u, 0x6B0284u, 0x6B028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B028Cu;
label_6b028c:
    // 0x6b028c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6B028Cu;
    {
        const bool branch_taken_0x6b028c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B028Cu;
        // 0x6b0290: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b028c) {
            ctx->pc = 0x6B0358u;
            goto label_6b0358;
        }
    }
    ctx->pc = 0x6B0294u;
label_6b0294:
    // 0x6b0294: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x6b0294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6b0298: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x6b0298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6b029c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6b029cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6b02a0: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x6b02a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6b02a4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6b02a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6b02a8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6b02a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6b02ac: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6b02acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b02b0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6b02b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6b02b4: 0xc1abeb8  jal         func_6AFAE0
    ctx->pc = 0x6B02B4u;
    SET_GPR_U32(ctx, 31, 0x6B02BCu);
    ctx->pc = 0x6B02B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B02B4u;
    // 0x6b02b8: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AFAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AFAE0u, 0x6B02B4u, 0x6B02BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B02BCu;
label_6b02bc:
    // 0x6b02bc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6B02BCu;
    {
        const bool branch_taken_0x6b02bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B02BCu;
        // 0x6b02c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b02bc) {
            ctx->pc = 0x6B0358u;
            goto label_6b0358;
        }
    }
    ctx->pc = 0x6B02C4u;
label_6b02c4:
    // 0x6b02c4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6b02c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6b02c8: 0xc1abf22  jal         func_6AFC88
    ctx->pc = 0x6B02C8u;
    SET_GPR_U32(ctx, 31, 0x6B02D0u);
    ctx->pc = 0x6B02CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B02C8u;
    // 0x6b02cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AFC88u, 0x6B02C8u, 0x6B02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B02D0u;
label_6b02d0:
    // 0x6b02d0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6B02D0u;
    {
        const bool branch_taken_0x6b02d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B02D0u;
        // 0x6b02d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b02d0) {
            ctx->pc = 0x6B0358u;
            goto label_6b0358;
        }
    }
    ctx->pc = 0x6B02D8u;
label_6b02d8:
    // 0x6b02d8: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x6b02d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6b02dc: 0x91240000  lbu         $a0, 0x0($t1)
    ctx->pc = 0x6b02dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6b02e0: 0xc1abf5c  jal         func_6AFD70
    ctx->pc = 0x6B02E0u;
    SET_GPR_U32(ctx, 31, 0x6B02E8u);
    ctx->pc = 0x6B02E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B02E0u;
    // 0x6b02e4: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AFD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AFD70u, 0x6B02E0u, 0x6B02E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B02E8u;
label_6b02e8:
    // 0x6b02e8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6B02E8u;
    {
        const bool branch_taken_0x6b02e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B02E8u;
        // 0x6b02ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b02e8) {
            ctx->pc = 0x6B0358u;
            goto label_6b0358;
        }
    }
    ctx->pc = 0x6B02F0u;
label_6b02f0:
    // 0x6b02f0: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x6b02f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6b02f4: 0x8d2a0014  lw          $t2, 0x14($t1)
    ctx->pc = 0x6b02f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x6b02f8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6b02f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6b02fc: 0x91240000  lbu         $a0, 0x0($t1)
    ctx->pc = 0x6b02fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6b0300: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x6b0300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6b0304: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6b0304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6b0308: 0x8d28000c  lw          $t0, 0xC($t1)
    ctx->pc = 0x6b0308u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x6b030c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6b030cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b0310: 0xc1abcf8  jal         func_6AF3E0
    ctx->pc = 0x6B0310u;
    SET_GPR_U32(ctx, 31, 0x6B0318u);
    ctx->pc = 0x6B0314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0310u;
    // 0x6b0314: 0x8d290010  lw          $t1, 0x10($t1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AF3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF3E0u, 0x6B0310u, 0x6B0318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0318u;
label_6b0318:
    // 0x6b0318: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6B0318u;
    {
        const bool branch_taken_0x6b0318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0318u;
        // 0x6b031c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0318) {
            ctx->pc = 0x6B0358u;
            goto label_6b0358;
        }
    }
    ctx->pc = 0x6B0320u;
label_6b0320:
    // 0x6b0320: 0xc1abaf8  jal         func_6AEBE0
    ctx->pc = 0x6B0320u;
    SET_GPR_U32(ctx, 31, 0x6B0328u);
    ctx->pc = 0x6B0324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0320u;
    // 0x6b0324: 0x91240000  lbu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AEBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AEBE0u, 0x6B0320u, 0x6B0328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0328u;
label_6b0328:
    // 0x6b0328: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B0328u;
    {
        const bool branch_taken_0x6b0328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0328u;
        // 0x6b032c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0328) {
            ctx->pc = 0x6B035Cu;
            goto label_6b035c;
        }
    }
    ctx->pc = 0x6B0330u;
label_6b0330:
    // 0x6b0330: 0xc1aba44  jal         func_6AE910
    ctx->pc = 0x6B0330u;
    SET_GPR_U32(ctx, 31, 0x6B0338u);
    ctx->pc = 0x6B0334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0330u;
    // 0x6b0334: 0x91240000  lbu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AE910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE910u, 0x6B0330u, 0x6B0338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0338u;
label_6b0338:
    // 0x6b0338: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6B0338u;
    {
        const bool branch_taken_0x6b0338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0338u;
        // 0x6b033c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0338) {
            ctx->pc = 0x6B0358u;
            goto label_6b0358;
        }
    }
    ctx->pc = 0x6B0340u;
label_6b0340:
    // 0x6b0340: 0xc1abdd6  jal         func_6AF758
    ctx->pc = 0x6B0340u;
    SET_GPR_U32(ctx, 31, 0x6B0348u);
    ctx->pc = 0x6AF758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF758u, 0x6B0340u, 0x6B0348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0348u;
label_6b0348:
    // 0x6b0348: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B0348u;
    {
        const bool branch_taken_0x6b0348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0348u;
        // 0x6b034c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0348) {
            ctx->pc = 0x6B0358u;
            goto label_6b0358;
        }
    }
    ctx->pc = 0x6B0350u;
label_6b0350:
    // 0x6b0350: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B0350u;
    {
        const bool branch_taken_0x6b0350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0350u;
        // 0x6b0354: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0350) {
            ctx->pc = 0x6B035Cu;
            goto label_6b035c;
        }
    }
    ctx->pc = 0x6B0358u;
label_6b0358:
    // 0x6b0358: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b0358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b035c:
    // 0x6b035c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6b035cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b0360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b0360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b0364: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0364u;
        // 0x6b0368: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B036Cu;
    // 0x6b036c: 0x0  nop
    ctx->pc = 0x6b036cu;
    // NOP
}
