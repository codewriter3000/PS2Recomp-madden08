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

// Function: sub_006A00F8
// Address: 0x6a00f8 - 0x6a05f0
void sub_006A00F8_0x6a00f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A00F8_0x6a00f8");
#endif

    switch (ctx->pc) {
        case 0x6a0148u: goto label_6a0148;
        case 0x6a0158u: goto label_6a0158;
        case 0x6a0168u: goto label_6a0168;
        case 0x6a0180u: goto label_6a0180;
        case 0x6a0194u: goto label_6a0194;
        case 0x6a01a4u: goto label_6a01a4;
        case 0x6a01b4u: goto label_6a01b4;
        case 0x6a01c4u: goto label_6a01c4;
        case 0x6a01e0u: goto label_6a01e0;
        case 0x6a01fcu: goto label_6a01fc;
        case 0x6a0210u: goto label_6a0210;
        case 0x6a0224u: goto label_6a0224;
        case 0x6a0238u: goto label_6a0238;
        case 0x6a0254u: goto label_6a0254;
        case 0x6a0264u: goto label_6a0264;
        case 0x6a0274u: goto label_6a0274;
        case 0x6a0284u: goto label_6a0284;
        case 0x6a0294u: goto label_6a0294;
        case 0x6a02a4u: goto label_6a02a4;
        case 0x6a02b4u: goto label_6a02b4;
        case 0x6a02c4u: goto label_6a02c4;
        case 0x6a02d4u: goto label_6a02d4;
        case 0x6a02e4u: goto label_6a02e4;
        case 0x6a02f4u: goto label_6a02f4;
        case 0x6a0304u: goto label_6a0304;
        case 0x6a0318u: goto label_6a0318;
        case 0x6a0328u: goto label_6a0328;
        case 0x6a033cu: goto label_6a033c;
        case 0x6a0350u: goto label_6a0350;
        case 0x6a0360u: goto label_6a0360;
        case 0x6a0370u: goto label_6a0370;
        case 0x6a0380u: goto label_6a0380;
        case 0x6a0390u: goto label_6a0390;
        case 0x6a03a0u: goto label_6a03a0;
        case 0x6a03b8u: goto label_6a03b8;
        case 0x6a03d0u: goto label_6a03d0;
        case 0x6a03e8u: goto label_6a03e8;
        case 0x6a03fcu: goto label_6a03fc;
        case 0x6a040cu: goto label_6a040c;
        case 0x6a0424u: goto label_6a0424;
        case 0x6a0444u: goto label_6a0444;
        case 0x6a0460u: goto label_6a0460;
        case 0x6a0480u: goto label_6a0480;
        case 0x6a048cu: goto label_6a048c;
        case 0x6a049cu: goto label_6a049c;
        case 0x6a04bcu: goto label_6a04bc;
        case 0x6a04dcu: goto label_6a04dc;
        case 0x6a04ecu: goto label_6a04ec;
        case 0x6a04fcu: goto label_6a04fc;
        case 0x6a050cu: goto label_6a050c;
        case 0x6a0520u: goto label_6a0520;
        case 0x6a053cu: goto label_6a053c;
        case 0x6a05a4u: goto label_6a05a4;
        case 0x6a05b0u: goto label_6a05b0;
        case 0x6a05c0u: goto label_6a05c0;
        default: break;
    }

    ctx->pc = 0x6a00f8u;

    // 0x6a00f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a00f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a00fc: 0x2483feb5  addiu       $v1, $a0, -0x14B
    ctx->pc = 0x6a00fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966965));
    // 0x6a0100: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a0100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a0104: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6a0104u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0108: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a0108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a010c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6a010cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0110: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a0110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a0114: 0x2c620111  sltiu       $v0, $v1, 0x111
    ctx->pc = 0x6a0114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)273) ? 1 : 0);
    // 0x6a0118: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6a0118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6a011c: 0x10400107  beqz        $v0, . + 4 + (0x107 << 2)
    ctx->pc = 0x6A011Cu;
    {
        const bool branch_taken_0x6a011c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A011Cu;
        // 0x6a0120: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a011c) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0124u;
    // 0x6a0124: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a0124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a0128: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a0128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a012c: 0x24420260  addiu       $v0, $v0, 0x260
    ctx->pc = 0x6a012cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 608));
    // 0x6a0130: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a0130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a0134: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a0134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a0138: 0x800008  jr          $a0
    ctx->pc = 0x6A0138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A0140u: goto label_6a0140;
            case 0x6A0150u: goto label_6a0150;
            case 0x6A0160u: goto label_6a0160;
            case 0x6A0170u: goto label_6a0170;
            case 0x6A0188u: goto label_6a0188;
            case 0x6A019Cu: goto label_6a019c;
            case 0x6A01ACu: goto label_6a01ac;
            case 0x6A01BCu: goto label_6a01bc;
            case 0x6A01CCu: goto label_6a01cc;
            case 0x6A01E8u: goto label_6a01e8;
            case 0x6A0204u: goto label_6a0204;
            case 0x6A0218u: goto label_6a0218;
            case 0x6A022Cu: goto label_6a022c;
            case 0x6A0240u: goto label_6a0240;
            case 0x6A024Cu: goto label_6a024c;
            case 0x6A025Cu: goto label_6a025c;
            case 0x6A026Cu: goto label_6a026c;
            case 0x6A027Cu: goto label_6a027c;
            case 0x6A028Cu: goto label_6a028c;
            case 0x6A029Cu: goto label_6a029c;
            case 0x6A02ACu: goto label_6a02ac;
            case 0x6A02BCu: goto label_6a02bc;
            case 0x6A02CCu: goto label_6a02cc;
            case 0x6A02DCu: goto label_6a02dc;
            case 0x6A02ECu: goto label_6a02ec;
            case 0x6A02FCu: goto label_6a02fc;
            case 0x6A030Cu: goto label_6a030c;
            case 0x6A0320u: goto label_6a0320;
            case 0x6A0330u: goto label_6a0330;
            case 0x6A0344u: goto label_6a0344;
            case 0x6A0358u: goto label_6a0358;
            case 0x6A0368u: goto label_6a0368;
            case 0x6A0378u: goto label_6a0378;
            case 0x6A0388u: goto label_6a0388;
            case 0x6A0398u: goto label_6a0398;
            case 0x6A03A8u: goto label_6a03a8;
            case 0x6A03C0u: goto label_6a03c0;
            case 0x6A03D8u: goto label_6a03d8;
            case 0x6A03F0u: goto label_6a03f0;
            case 0x6A0404u: goto label_6a0404;
            case 0x6A0414u: goto label_6a0414;
            case 0x6A04A8u: goto label_6a04a8;
            case 0x6A04C4u: goto label_6a04c4;
            case 0x6A04E4u: goto label_6a04e4;
            case 0x6A04F4u: goto label_6a04f4;
            case 0x6A0504u: goto label_6a0504;
            case 0x6A0514u: goto label_6a0514;
            case 0x6A0528u: goto label_6a0528;
            case 0x6A0530u: goto label_6a0530;
            case 0x6A053Cu: goto label_6a053c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0138u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A0140u;
label_6a0140:
    // 0x6a0140: 0xc1a802c  jal         func_6A00B0
    ctx->pc = 0x6A0140u;
    SET_GPR_U32(ctx, 31, 0x6A0148u);
    ctx->pc = 0x6A0144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0140u;
    // 0x6a0144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A00B0u, 0x6A0140u, 0x6A0148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0148u;
label_6a0148:
    // 0x6a0148: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x6A0148u;
    {
        const bool branch_taken_0x6a0148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0148u;
        // 0x6a014c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0148) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0150u;
label_6a0150:
    // 0x6a0150: 0xc1a8020  jal         func_6A0080
    ctx->pc = 0x6A0150u;
    SET_GPR_U32(ctx, 31, 0x6A0158u);
    ctx->pc = 0x6A0080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0080u, 0x6A0150u, 0x6A0158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0158u;
label_6a0158:
    // 0x6a0158: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x6A0158u;
    {
        const bool branch_taken_0x6a0158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0158u;
        // 0x6a015c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0158) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0160u;
label_6a0160:
    // 0x6a0160: 0xc1a802c  jal         func_6A00B0
    ctx->pc = 0x6A0160u;
    SET_GPR_U32(ctx, 31, 0x6A0168u);
    ctx->pc = 0x6A0164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0160u;
    // 0x6a0164: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A00B0u, 0x6A0160u, 0x6A0168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0168u;
label_6a0168:
    // 0x6a0168: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x6A0168u;
    {
        const bool branch_taken_0x6a0168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0168u;
        // 0x6a016c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0168) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0170u;
label_6a0170:
    // 0x6a0170: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x6a0170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a0174: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6a0174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6a0178: 0xc1a7cb2  jal         func_69F2C8
    ctx->pc = 0x6A0178u;
    SET_GPR_U32(ctx, 31, 0x6A0180u);
    ctx->pc = 0x6A017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0178u;
    // 0x6a017c: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F2C8u, 0x6A0178u, 0x6A0180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0180u;
label_6a0180:
    // 0x6a0180: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x6A0180u;
    {
        const bool branch_taken_0x6a0180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0180u;
        // 0x6a0184: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0180) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0188u;
label_6a0188:
    // 0x6a0188: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a0188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a018c: 0xc1a7cce  jal         func_69F338
    ctx->pc = 0x6A018Cu;
    SET_GPR_U32(ctx, 31, 0x6A0194u);
    ctx->pc = 0x6A0190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A018Cu;
    // 0x6a0190: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F338u, 0x6A018Cu, 0x6A0194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0194u;
label_6a0194:
    // 0x6a0194: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x6A0194u;
    {
        const bool branch_taken_0x6a0194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0194u;
        // 0x6a0198: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0194) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A019Cu;
label_6a019c:
    // 0x6a019c: 0xc1a7ce4  jal         func_69F390
    ctx->pc = 0x6A019Cu;
    SET_GPR_U32(ctx, 31, 0x6A01A4u);
    ctx->pc = 0x69F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F390u, 0x6A019Cu, 0x6A01A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A01A4u;
label_6a01a4:
    // 0x6a01a4: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x6A01A4u;
    {
        const bool branch_taken_0x6a01a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A01A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A01A4u;
        // 0x6a01a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a01a4) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A01ACu;
label_6a01ac:
    // 0x6a01ac: 0xc1a7d4e  jal         func_69F538
    ctx->pc = 0x6A01ACu;
    SET_GPR_U32(ctx, 31, 0x6A01B4u);
    ctx->pc = 0x6A01B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A01ACu;
    // 0x6a01b0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F538u, 0x6A01ACu, 0x6A01B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A01B4u;
label_6a01b4:
    // 0x6a01b4: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x6A01B4u;
    {
        const bool branch_taken_0x6a01b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A01B4u;
        // 0x6a01b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a01b4) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A01BCu;
label_6a01bc:
    // 0x6a01bc: 0xc1a7d38  jal         func_69F4E0
    ctx->pc = 0x6A01BCu;
    SET_GPR_U32(ctx, 31, 0x6A01C4u);
    ctx->pc = 0x6A01C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A01BCu;
    // 0x6a01c0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F4E0u, 0x6A01BCu, 0x6A01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A01C4u;
label_6a01c4:
    // 0x6a01c4: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x6A01C4u;
    {
        const bool branch_taken_0x6a01c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A01C4u;
        // 0x6a01c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a01c4) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A01CCu;
label_6a01cc:
    // 0x6a01cc: 0x8d07000c  lw          $a3, 0xC($t0)
    ctx->pc = 0x6a01ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6a01d0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6a01d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6a01d4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a01d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a01d8: 0xc1a7d66  jal         func_69F598
    ctx->pc = 0x6A01D8u;
    SET_GPR_U32(ctx, 31, 0x6A01E0u);
    ctx->pc = 0x6A01DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A01D8u;
    // 0x6a01dc: 0x8d060008  lw          $a2, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F598u, 0x6A01D8u, 0x6A01E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A01E0u;
label_6a01e0:
    // 0x6a01e0: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x6A01E0u;
    {
        const bool branch_taken_0x6a01e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A01E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A01E0u;
        // 0x6a01e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a01e0) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A01E8u;
label_6a01e8:
    // 0x6a01e8: 0x8d07000c  lw          $a3, 0xC($t0)
    ctx->pc = 0x6a01e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6a01ec: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6a01ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6a01f0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a01f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a01f4: 0xc1a7cfe  jal         func_69F3F8
    ctx->pc = 0x6A01F4u;
    SET_GPR_U32(ctx, 31, 0x6A01FCu);
    ctx->pc = 0x6A01F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A01F4u;
    // 0x6a01f8: 0x8d060008  lw          $a2, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F3F8u, 0x6A01F4u, 0x6A01FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A01FCu;
label_6a01fc:
    // 0x6a01fc: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x6A01FCu;
    {
        const bool branch_taken_0x6a01fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A01FCu;
        // 0x6a0200: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a01fc) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0204u;
label_6a0204:
    // 0x6a0204: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a0204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a0208: 0xc1a7eb4  jal         func_69FAD0
    ctx->pc = 0x6A0208u;
    SET_GPR_U32(ctx, 31, 0x6A0210u);
    ctx->pc = 0x6A020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0208u;
    // 0x6a020c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FAD0u, 0x6A0208u, 0x6A0210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0210u;
label_6a0210:
    // 0x6a0210: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x6A0210u;
    {
        const bool branch_taken_0x6a0210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0210u;
        // 0x6a0214: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0210) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0218u;
label_6a0218:
    // 0x6a0218: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a0218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a021c: 0xc1a7ebe  jal         func_69FAF8
    ctx->pc = 0x6A021Cu;
    SET_GPR_U32(ctx, 31, 0x6A0224u);
    ctx->pc = 0x6A0220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A021Cu;
    // 0x6a0220: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FAF8u, 0x6A021Cu, 0x6A0224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0224u;
label_6a0224:
    // 0x6a0224: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x6A0224u;
    {
        const bool branch_taken_0x6a0224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0224u;
        // 0x6a0228: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0224) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A022Cu;
label_6a022c:
    // 0x6a022c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a022cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a0230: 0xc1a7e4a  jal         func_69F928
    ctx->pc = 0x6A0230u;
    SET_GPR_U32(ctx, 31, 0x6A0238u);
    ctx->pc = 0x6A0234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0230u;
    // 0x6a0234: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F928u, 0x6A0230u, 0x6A0238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0238u;
label_6a0238:
    // 0x6a0238: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x6A0238u;
    {
        const bool branch_taken_0x6a0238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0238u;
        // 0x6a023c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0238) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0240u;
label_6a0240:
    // 0x6a0240: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a0240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a0244: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x6A0244u;
    {
        const bool branch_taken_0x6a0244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0244u;
        // 0x6a0248: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0244) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A024Cu;
label_6a024c:
    // 0x6a024c: 0xc1d271a  jal         func_749C68
    ctx->pc = 0x6A024Cu;
    SET_GPR_U32(ctx, 31, 0x6A0254u);
    ctx->pc = 0x6A0250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A024Cu;
    // 0x6a0250: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C68u, 0x6A024Cu, 0x6A0254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0254u;
label_6a0254:
    // 0x6a0254: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x6A0254u;
    {
        const bool branch_taken_0x6a0254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0254u;
        // 0x6a0258: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0254) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A025Cu;
label_6a025c:
    // 0x6a025c: 0xc1a7d6e  jal         func_69F5B8
    ctx->pc = 0x6A025Cu;
    SET_GPR_U32(ctx, 31, 0x6A0264u);
    ctx->pc = 0x69F5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F5B8u, 0x6A025Cu, 0x6A0264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0264u;
label_6a0264:
    // 0x6a0264: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x6A0264u;
    {
        const bool branch_taken_0x6a0264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0264u;
        // 0x6a0268: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0264) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A026Cu;
label_6a026c:
    // 0x6a026c: 0xc1a7d84  jal         func_69F610
    ctx->pc = 0x6A026Cu;
    SET_GPR_U32(ctx, 31, 0x6A0274u);
    ctx->pc = 0x69F610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F610u, 0x6A026Cu, 0x6A0274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0274u;
label_6a0274:
    // 0x6a0274: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x6A0274u;
    {
        const bool branch_taken_0x6a0274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0274u;
        // 0x6a0278: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0274) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A027Cu;
label_6a027c:
    // 0x6a027c: 0xc1a7d9a  jal         func_69F668
    ctx->pc = 0x6A027Cu;
    SET_GPR_U32(ctx, 31, 0x6A0284u);
    ctx->pc = 0x69F668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F668u, 0x6A027Cu, 0x6A0284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0284u;
label_6a0284:
    // 0x6a0284: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x6A0284u;
    {
        const bool branch_taken_0x6a0284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0284u;
        // 0x6a0288: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0284) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A028Cu;
label_6a028c:
    // 0x6a028c: 0xc1a7dca  jal         func_69F728
    ctx->pc = 0x6A028Cu;
    SET_GPR_U32(ctx, 31, 0x6A0294u);
    ctx->pc = 0x69F728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F728u, 0x6A028Cu, 0x6A0294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0294u;
label_6a0294:
    // 0x6a0294: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x6A0294u;
    {
        const bool branch_taken_0x6a0294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0294u;
        // 0x6a0298: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0294) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A029Cu;
label_6a029c:
    // 0x6a029c: 0xc1a7db8  jal         func_69F6E0
    ctx->pc = 0x6A029Cu;
    SET_GPR_U32(ctx, 31, 0x6A02A4u);
    ctx->pc = 0x69F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F6E0u, 0x6A029Cu, 0x6A02A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A02A4u;
label_6a02a4:
    // 0x6a02a4: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x6A02A4u;
    {
        const bool branch_taken_0x6a02a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A02A4u;
        // 0x6a02a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a02a4) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A02ACu;
label_6a02ac:
    // 0x6a02ac: 0xc1a7eac  jal         func_69FAB0
    ctx->pc = 0x6A02ACu;
    SET_GPR_U32(ctx, 31, 0x6A02B4u);
    ctx->pc = 0x6A02B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A02ACu;
    // 0x6a02b0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FAB0u, 0x6A02ACu, 0x6A02B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A02B4u;
label_6a02b4:
    // 0x6a02b4: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x6A02B4u;
    {
        const bool branch_taken_0x6a02b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A02B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A02B4u;
        // 0x6a02b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a02b4) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A02BCu;
label_6a02bc:
    // 0x6a02bc: 0xc1a7dd2  jal         func_69F748
    ctx->pc = 0x6A02BCu;
    SET_GPR_U32(ctx, 31, 0x6A02C4u);
    ctx->pc = 0x69F748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F748u, 0x6A02BCu, 0x6A02C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A02C4u;
label_6a02c4:
    // 0x6a02c4: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x6A02C4u;
    {
        const bool branch_taken_0x6a02c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A02C4u;
        // 0x6a02c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a02c4) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A02CCu;
label_6a02cc:
    // 0x6a02cc: 0xc1a7ddc  jal         func_69F770
    ctx->pc = 0x6A02CCu;
    SET_GPR_U32(ctx, 31, 0x6A02D4u);
    ctx->pc = 0x69F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F770u, 0x6A02CCu, 0x6A02D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A02D4u;
label_6a02d4:
    // 0x6a02d4: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x6A02D4u;
    {
        const bool branch_taken_0x6a02d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A02D4u;
        // 0x6a02d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a02d4) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A02DCu;
label_6a02dc:
    // 0x6a02dc: 0xc1a7ec8  jal         func_69FB20
    ctx->pc = 0x6A02DCu;
    SET_GPR_U32(ctx, 31, 0x6A02E4u);
    ctx->pc = 0x69FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FB20u, 0x6A02DCu, 0x6A02E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A02E4u;
label_6a02e4:
    // 0x6a02e4: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x6A02E4u;
    {
        const bool branch_taken_0x6a02e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A02E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A02E4u;
        // 0x6a02e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a02e4) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A02ECu;
label_6a02ec:
    // 0x6a02ec: 0xc1a7ed0  jal         func_69FB40
    ctx->pc = 0x6A02ECu;
    SET_GPR_U32(ctx, 31, 0x6A02F4u);
    ctx->pc = 0x69FB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FB40u, 0x6A02ECu, 0x6A02F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A02F4u;
label_6a02f4:
    // 0x6a02f4: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x6A02F4u;
    {
        const bool branch_taken_0x6a02f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A02F4u;
        // 0x6a02f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a02f4) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A02FCu;
label_6a02fc:
    // 0x6a02fc: 0xc1a7e2c  jal         func_69F8B0
    ctx->pc = 0x6A02FCu;
    SET_GPR_U32(ctx, 31, 0x6A0304u);
    ctx->pc = 0x6A0300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A02FCu;
    // 0x6a0300: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F8B0u, 0x6A02FCu, 0x6A0304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0304u;
label_6a0304:
    // 0x6a0304: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x6A0304u;
    {
        const bool branch_taken_0x6a0304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0304u;
        // 0x6a0308: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0304) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A030Cu;
label_6a030c:
    // 0x6a030c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a030cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a0310: 0xc1a7e7a  jal         func_69F9E8
    ctx->pc = 0x6A0310u;
    SET_GPR_U32(ctx, 31, 0x6A0318u);
    ctx->pc = 0x6A0314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0310u;
    // 0x6a0314: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F9E8u, 0x6A0310u, 0x6A0318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0318u;
label_6a0318:
    // 0x6a0318: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x6A0318u;
    {
        const bool branch_taken_0x6a0318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0318u;
        // 0x6a031c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0318) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0320u;
label_6a0320:
    // 0x6a0320: 0xc1a7e0c  jal         func_69F830
    ctx->pc = 0x6A0320u;
    SET_GPR_U32(ctx, 31, 0x6A0328u);
    ctx->pc = 0x6A0324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0320u;
    // 0x6a0324: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F830u, 0x6A0320u, 0x6A0328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0328u;
label_6a0328:
    // 0x6a0328: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x6A0328u;
    {
        const bool branch_taken_0x6a0328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0328u;
        // 0x6a032c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0328) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0330u;
label_6a0330:
    // 0x6a0330: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a0330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a0334: 0xc1a7d18  jal         func_69F460
    ctx->pc = 0x6A0334u;
    SET_GPR_U32(ctx, 31, 0x6A033Cu);
    ctx->pc = 0x6A0338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0334u;
    // 0x6a0338: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F460u, 0x6A0334u, 0x6A033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A033Cu;
label_6a033c:
    // 0x6a033c: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x6A033Cu;
    {
        const bool branch_taken_0x6a033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A033Cu;
        // 0x6a0340: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a033c) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0344u;
label_6a0344:
    // 0x6a0344: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a0344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a0348: 0xc1a7de4  jal         func_69F790
    ctx->pc = 0x6A0348u;
    SET_GPR_U32(ctx, 31, 0x6A0350u);
    ctx->pc = 0x6A034Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0348u;
    // 0x6a034c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F790u, 0x6A0348u, 0x6A0350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0350u;
label_6a0350:
    // 0x6a0350: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x6A0350u;
    {
        const bool branch_taken_0x6a0350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0350u;
        // 0x6a0354: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0350) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0358u;
label_6a0358:
    // 0x6a0358: 0xc1a7ed8  jal         func_69FB60
    ctx->pc = 0x6A0358u;
    SET_GPR_U32(ctx, 31, 0x6A0360u);
    ctx->pc = 0x6A035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0358u;
    // 0x6a035c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FB60u, 0x6A0358u, 0x6A0360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0360u;
label_6a0360:
    // 0x6a0360: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x6A0360u;
    {
        const bool branch_taken_0x6a0360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0360u;
        // 0x6a0364: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0360) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0368u;
label_6a0368:
    // 0x6a0368: 0xc1a7efe  jal         func_69FBF8
    ctx->pc = 0x6A0368u;
    SET_GPR_U32(ctx, 31, 0x6A0370u);
    ctx->pc = 0x69FBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FBF8u, 0x6A0368u, 0x6A0370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0370u;
label_6a0370:
    // 0x6a0370: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x6A0370u;
    {
        const bool branch_taken_0x6a0370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0370u;
        // 0x6a0374: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0370) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0378u;
label_6a0378:
    // 0x6a0378: 0xc1a7f08  jal         func_69FC20
    ctx->pc = 0x6A0378u;
    SET_GPR_U32(ctx, 31, 0x6A0380u);
    ctx->pc = 0x69FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FC20u, 0x6A0378u, 0x6A0380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0380u;
label_6a0380:
    // 0x6a0380: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x6A0380u;
    {
        const bool branch_taken_0x6a0380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0380u;
        // 0x6a0384: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0380) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0388u;
label_6a0388:
    // 0x6a0388: 0xc1a7ef0  jal         func_69FBC0
    ctx->pc = 0x6A0388u;
    SET_GPR_U32(ctx, 31, 0x6A0390u);
    ctx->pc = 0x69FBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FBC0u, 0x6A0388u, 0x6A0390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0390u;
label_6a0390:
    // 0x6a0390: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x6A0390u;
    {
        const bool branch_taken_0x6a0390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0390u;
        // 0x6a0394: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0390) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0398u;
label_6a0398:
    // 0x6a0398: 0xc1a7f9a  jal         func_69FE68
    ctx->pc = 0x6A0398u;
    SET_GPR_U32(ctx, 31, 0x6A03A0u);
    ctx->pc = 0x69FE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FE68u, 0x6A0398u, 0x6A03A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A03A0u;
label_6a03a0:
    // 0x6a03a0: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x6A03A0u;
    {
        const bool branch_taken_0x6a03a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A03A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A03A0u;
        // 0x6a03a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a03a0) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A03A8u;
label_6a03a8:
    // 0x6a03a8: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x6a03a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a03ac: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6a03acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6a03b0: 0xc1a7f6c  jal         func_69FDB0
    ctx->pc = 0x6A03B0u;
    SET_GPR_U32(ctx, 31, 0x6A03B8u);
    ctx->pc = 0x6A03B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A03B0u;
    // 0x6a03b4: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FDB0u, 0x6A03B0u, 0x6A03B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A03B8u;
label_6a03b8:
    // 0x6a03b8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x6A03B8u;
    {
        const bool branch_taken_0x6a03b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A03B8u;
        // 0x6a03bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a03b8) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A03C0u;
label_6a03c0:
    // 0x6a03c0: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x6a03c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a03c4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6a03c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6a03c8: 0xc1a7f16  jal         func_69FC58
    ctx->pc = 0x6A03C8u;
    SET_GPR_U32(ctx, 31, 0x6A03D0u);
    ctx->pc = 0x6A03CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A03C8u;
    // 0x6a03cc: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FC58u, 0x6A03C8u, 0x6A03D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A03D0u;
label_6a03d0:
    // 0x6a03d0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x6A03D0u;
    {
        const bool branch_taken_0x6a03d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A03D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A03D0u;
        // 0x6a03d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a03d0) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A03D8u;
label_6a03d8:
    // 0x6a03d8: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x6a03d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a03dc: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6a03dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6a03e0: 0xc1a7fb4  jal         func_69FED0
    ctx->pc = 0x6A03E0u;
    SET_GPR_U32(ctx, 31, 0x6A03E8u);
    ctx->pc = 0x6A03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A03E0u;
    // 0x6a03e4: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FED0u, 0x6A03E0u, 0x6A03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A03E8u;
label_6a03e8:
    // 0x6a03e8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6A03E8u;
    {
        const bool branch_taken_0x6a03e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A03ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A03E8u;
        // 0x6a03ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a03e8) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A03F0u;
label_6a03f0:
    // 0x6a03f0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a03f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a03f4: 0xc1a8002  jal         func_6A0008
    ctx->pc = 0x6A03F4u;
    SET_GPR_U32(ctx, 31, 0x6A03FCu);
    ctx->pc = 0x6A03F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A03F4u;
    // 0x6a03f8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0008u, 0x6A03F4u, 0x6A03FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A03FCu;
label_6a03fc:
    // 0x6a03fc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6A03FCu;
    {
        const bool branch_taken_0x6a03fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A03FCu;
        // 0x6a0400: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a03fc) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0404u;
label_6a0404:
    // 0x6a0404: 0xc1a78ec  jal         func_69E3B0
    ctx->pc = 0x6A0404u;
    SET_GPR_U32(ctx, 31, 0x6A040Cu);
    ctx->pc = 0x6A0408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0404u;
    // 0x6a0408: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69E3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E3B0u, 0x6A0404u, 0x6A040Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A040Cu;
label_6a040c:
    // 0x6a040c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x6A040Cu;
    {
        const bool branch_taken_0x6a040c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A040Cu;
        // 0x6a0410: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a040c) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0414u;
label_6a0414:
    // 0x6a0414: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6a0414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x6a0418: 0x8d130004  lw          $s3, 0x4($t0)
    ctx->pc = 0x6a0418u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a041c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6A041Cu;
    SET_GPR_U32(ctx, 31, 0x6A0424u);
    ctx->pc = 0x6A0420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A041Cu;
    // 0x6a0420: 0x8d110000  lw          $s1, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6A041Cu, 0x6A0424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0424u;
label_6a0424:
    // 0x6a0424: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6A0424u;
    {
        const bool branch_taken_0x6a0424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A0428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0424u;
        // 0x6a0428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0424) {
            ctx->pc = 0x6A0478u;
            goto label_6a0478;
        }
    }
    ctx->pc = 0x6A042Cu;
    // 0x6a042c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a042cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a0430: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6a0430u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x6a0434: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A0434u;
    {
        const bool branch_taken_0x6a0434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0434u;
        // 0x6a0438: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0434) {
            ctx->pc = 0x6A044Cu;
            goto label_6a044c;
        }
    }
    ctx->pc = 0x6A043Cu;
    // 0x6a043c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x6A043Cu;
    SET_GPR_U32(ctx, 31, 0x6A0444u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6A043Cu, 0x6A0444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0444u;
label_6a0444:
    // 0x6a0444: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A0444u;
    {
        const bool branch_taken_0x6a0444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0444u;
        // 0x6a0448: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0444) {
            ctx->pc = 0x6A0450u;
            goto label_6a0450;
        }
    }
    ctx->pc = 0x6A044Cu;
label_6a044c:
    // 0x6a044c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6a044cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6a0450:
    // 0x6a0450: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A0450u;
    {
        const bool branch_taken_0x6a0450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0450u;
        // 0x6a0454: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0450) {
            ctx->pc = 0x6A046Cu;
            goto label_6a046c;
        }
    }
    ctx->pc = 0x6A0458u;
    // 0x6a0458: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A0458u;
    SET_GPR_U32(ctx, 31, 0x6A0460u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A0458u, 0x6A0460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0460u;
label_6a0460:
    // 0x6a0460: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6a0460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6a0464: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A0464u;
    {
        const bool branch_taken_0x6a0464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6A0468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0464u;
        // 0x6a0468: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0464) {
            ctx->pc = 0x6A0474u;
            goto label_6a0474;
        }
    }
    ctx->pc = 0x6A046Cu;
label_6a046c:
    // 0x6a046c: 0x56220034  bnel        $s1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6A046Cu;
    {
        const bool branch_taken_0x6a046c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a046c) {
            ctx->pc = 0x6A0470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A046Cu;
            // 0x6a0470: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0474u;
label_6a0474:
    // 0x6a0474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a0474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6a0478:
    // 0x6a0478: 0xc1f29e0  jal         func_7CA780
    ctx->pc = 0x6A0478u;
    SET_GPR_U32(ctx, 31, 0x6A0480u);
    ctx->pc = 0x6A047Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0478u;
    // 0x6a047c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x6A0478u, 0x6A0480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0480u;
label_6a0480:
    // 0x6a0480: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a0480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0484: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x6A0484u;
    SET_GPR_U32(ctx, 31, 0x6A048Cu);
    ctx->pc = 0x6A0488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0484u;
    // 0x6a0488: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x6A0484u, 0x6A048Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A048Cu;
label_6a048c:
    // 0x6a048c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A048Cu;
    {
        const bool branch_taken_0x6a048c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A048Cu;
        // 0x6a0490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a048c) {
            ctx->pc = 0x6A04A0u;
            goto label_6a04a0;
        }
    }
    ctx->pc = 0x6A0494u;
    // 0x6a0494: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x6A0494u;
    SET_GPR_U32(ctx, 31, 0x6A049Cu);
    ctx->pc = 0x6A0498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0494u;
    // 0x6a0498: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x6A0494u, 0x6A049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A049Cu;
label_6a049c:
    // 0x6a049c: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x6a049cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6a04a0:
    // 0x6a04a0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6A04A0u;
    {
        const bool branch_taken_0x6a04a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A04A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A04A0u;
        // 0x6a04a4: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a04a0) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A04A8u;
label_6a04a8:
    // 0x6a04a8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x6a04a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a04ac: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a04acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a04b0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6a04b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a04b4: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x6A04B4u;
    SET_GPR_U32(ctx, 31, 0x6A04BCu);
    ctx->pc = 0x6A04B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A04B4u;
    // 0x6a04b8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x6A04B4u, 0x6A04BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A04BCu;
label_6a04bc:
    // 0x6a04bc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6A04BCu;
    {
        const bool branch_taken_0x6a04bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A04C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A04BCu;
        // 0x6a04c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a04bc) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A04C4u;
label_6a04c4:
    // 0x6a04c4: 0x9382b350  lbu         $v0, -0x4CB0($gp)
    ctx->pc = 0x6a04c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947664)));
    // 0x6a04c8: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x6A04C8u;
    {
        const bool branch_taken_0x6a04c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a04c8) {
            ctx->pc = 0x6A04CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A04C8u;
            // 0x6a04cc: 0xa380b350  sb          $zero, -0x4CB0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294947664), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A04D0u;
    // 0x6a04d0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a04d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a04d4: 0xc1c21d2  jal         func_708748
    ctx->pc = 0x6A04D4u;
    SET_GPR_U32(ctx, 31, 0x6A04DCu);
    ctx->pc = 0x6A04D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A04D4u;
    // 0x6a04d8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708748u, 0x6A04D4u, 0x6A04DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A04DCu;
label_6a04dc:
    // 0x6a04dc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6A04DCu;
    {
        const bool branch_taken_0x6a04dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A04E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A04DCu;
        // 0x6a04e0: 0xa380b350  sb          $zero, -0x4CB0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947664), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a04dc) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A04E4u;
label_6a04e4:
    // 0x6a04e4: 0xc1d2714  jal         func_749C50
    ctx->pc = 0x6A04E4u;
    SET_GPR_U32(ctx, 31, 0x6A04ECu);
    ctx->pc = 0x6A04E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A04E4u;
    // 0x6a04e8: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C50u, 0x6A04E4u, 0x6A04ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A04ECu;
label_6a04ec:
    // 0x6a04ec: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6A04ECu;
    {
        const bool branch_taken_0x6a04ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A04F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A04ECu;
        // 0x6a04f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a04ec) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A04F4u;
label_6a04f4:
    // 0x6a04f4: 0xc1d2716  jal         func_749C58
    ctx->pc = 0x6A04F4u;
    SET_GPR_U32(ctx, 31, 0x6A04FCu);
    ctx->pc = 0x6A04F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A04F4u;
    // 0x6a04f8: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C58u, 0x6A04F4u, 0x6A04FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A04FCu;
label_6a04fc:
    // 0x6a04fc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6A04FCu;
    {
        const bool branch_taken_0x6a04fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A04FCu;
        // 0x6a0500: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a04fc) {
            ctx->pc = 0x6A0540u;
            goto label_6a0540;
        }
    }
    ctx->pc = 0x6A0504u;
label_6a0504:
    // 0x6a0504: 0xc1d2718  jal         func_749C60
    ctx->pc = 0x6A0504u;
    SET_GPR_U32(ctx, 31, 0x6A050Cu);
    ctx->pc = 0x749C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C60u, 0x6A0504u, 0x6A050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A050Cu;
label_6a050c:
    // 0x6a050c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A050Cu;
    {
        const bool branch_taken_0x6a050c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A050Cu;
        // 0x6a0510: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a050c) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0514u;
label_6a0514:
    // 0x6a0514: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a0514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a0518: 0xc1c234c  jal         func_708D30
    ctx->pc = 0x6A0518u;
    SET_GPR_U32(ctx, 31, 0x6A0520u);
    ctx->pc = 0x6A051Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0518u;
    // 0x6a051c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708D30u, 0x6A0518u, 0x6A0520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0520u;
label_6a0520:
    // 0x6a0520: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6A0520u;
    {
        const bool branch_taken_0x6a0520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0520u;
        // 0x6a0524: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0520) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0528u;
label_6a0528:
    // 0x6a0528: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A0528u;
    {
        const bool branch_taken_0x6a0528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0528u;
        // 0x6a052c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0528) {
            ctx->pc = 0x6A053Cu;
            goto label_6a053c;
        }
    }
    ctx->pc = 0x6A0530u;
label_6a0530:
    // 0x6a0530: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a0530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a0534: 0xc1d31e2  jal         func_74C788
    ctx->pc = 0x6A0534u;
    SET_GPR_U32(ctx, 31, 0x6A053Cu);
    ctx->pc = 0x6A0538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0534u;
    // 0x6a0538: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74C788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74C788u, 0x6A0534u, 0x6A053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A053Cu;
label_6a053c:
    // 0x6a053c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a053cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6a0540:
    // 0x6a0540: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a0540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a0544: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a0544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a0548: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6a0548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a054c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a054cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a0550: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0550u;
        // 0x6a0554: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0558u;
    // 0x6a0558: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0558u;
        // 0x6a055c: 0xa380b387  sb          $zero, -0x4C79($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947719), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0560u;
    // 0x6a0560: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a0560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a0564: 0x9382b387  lbu         $v0, -0x4C79($gp)
    ctx->pc = 0x6a0564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947719)));
    // 0x6a0568: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a0568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a056c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a056cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a0570: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6a0570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0574: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a0574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a0578: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6a0578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a057c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6a057cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6a0580: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6a0580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a0584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a0588: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A0588u;
    {
        const bool branch_taken_0x6a0588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0588u;
        // 0x6a058c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0588) {
            ctx->pc = 0x6A0598u;
            goto label_6a0598;
        }
    }
    ctx->pc = 0x6A0590u;
    // 0x6a0590: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6A0590u;
    {
        const bool branch_taken_0x6a0590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0590u;
        // 0x6a0594: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0590) {
            ctx->pc = 0x6A05D0u;
            goto label_6a05d0;
        }
    }
    ctx->pc = 0x6A0598u;
label_6a0598:
    // 0x6a0598: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a0598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a059c: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x6A059Cu;
    SET_GPR_U32(ctx, 31, 0x6A05A4u);
    ctx->pc = 0x6A05A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A059Cu;
    // 0x6a05a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x6A059Cu, 0x6A05A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A05A4u;
label_6a05a4:
    // 0x6a05a4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6a05a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a05a8: 0xc1c2366  jal         func_708D98
    ctx->pc = 0x6A05A8u;
    SET_GPR_U32(ctx, 31, 0x6A05B0u);
    ctx->pc = 0x6A05ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A05A8u;
    // 0x6a05ac: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708D98u, 0x6A05A8u, 0x6A05B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A05B0u;
label_6a05b0:
    // 0x6a05b0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6a05b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x6a05b4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6a05b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a05b8: 0xc1c2372  jal         func_708DC8
    ctx->pc = 0x6A05B8u;
    SET_GPR_U32(ctx, 31, 0x6A05C0u);
    ctx->pc = 0x6A05BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A05B8u;
    // 0x6a05bc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DC8u, 0x6A05B8u, 0x6A05C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A05C0u;
label_6a05c0:
    // 0x6a05c0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6a05c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6a05c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a05c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a05c8: 0xa382b387  sb          $v0, -0x4C79($gp)
    ctx->pc = 0x6a05c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947719), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a05cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a05ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a05d0:
    // 0x6a05d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a05d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a05d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a05d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a05d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a05d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a05dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6a05dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a05e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a05e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a05e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A05E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A05E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A05E4u;
        // 0x6a05e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A05E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A05ECu;
    // 0x6a05ec: 0x0  nop
    ctx->pc = 0x6a05ecu;
    // NOP
}
