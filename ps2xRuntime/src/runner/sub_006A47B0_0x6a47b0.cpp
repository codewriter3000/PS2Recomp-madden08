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

// Function: sub_006A47B0
// Address: 0x6a47b0 - 0x6a4928
void sub_006A47B0_0x6a47b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A47B0_0x6a47b0");
#endif

    switch (ctx->pc) {
        case 0x6a48b0u: goto label_6a48b0;
        case 0x6a48c0u: goto label_6a48c0;
        case 0x6a48d4u: goto label_6a48d4;
        case 0x6a48dcu: goto label_6a48dc;
        case 0x6a48fcu: goto label_6a48fc;
        default: break;
    }

    ctx->pc = 0x6a47b0u;

    // 0x6a47b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6a47b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6a47b4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a47b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a47b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a47b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a47bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6a47bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6a47c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6a47c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6a47c4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6a47c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6a47c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6a47c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6a47cc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6a47ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a47d0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6a47d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6a47d4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6a47d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a47d8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6a47d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6a47dc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6a47dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a47e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a47e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a47e4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6a47e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a47e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6a47e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a47ec: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x6a47ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x6a47f0: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x6A47F0u;
    {
        const bool branch_taken_0x6a47f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A47F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A47F0u;
        // 0x6a47f4: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a47f0) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A47F8u;
    // 0x6a47f8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a47f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a47fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a4800: 0x24420c60  addiu       $v0, $v0, 0xC60
    ctx->pc = 0x6a4800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3168));
    // 0x6a4804: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a4804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a4808: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a4808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a480c: 0x800008  jr          $a0
    ctx->pc = 0x6A480Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A4814u: goto label_6a4814;
            case 0x6A4820u: goto label_6a4820;
            case 0x6A482Cu: goto label_6a482c;
            case 0x6A4838u: goto label_6a4838;
            case 0x6A4848u: goto label_6a4848;
            case 0x6A4854u: goto label_6a4854;
            case 0x6A4860u: goto label_6a4860;
            case 0x6A486Cu: goto label_6a486c;
            case 0x6A4878u: goto label_6a4878;
            case 0x6A4884u: goto label_6a4884;
            case 0x6A4890u: goto label_6a4890;
            case 0x6A489Cu: goto label_6a489c;
            case 0x6A48A8u: goto label_6a48a8;
            case 0x6A48B8u: goto label_6a48b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A480Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A4814u;
label_6a4814:
    // 0x6a4814: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a4814u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4818: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6A4818u;
    {
        const bool branch_taken_0x6a4818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a4818) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A4820u;
label_6a4820:
    // 0x6a4820: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a4820u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4824: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6A4824u;
    {
        const bool branch_taken_0x6a4824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4824u;
        // 0x6a4828: 0x36100001  ori         $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4824) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A482Cu;
label_6a482c:
    // 0x6a482c: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a482cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4830: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6A4830u;
    {
        const bool branch_taken_0x6a4830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4830u;
        // 0x6a4834: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4830) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A4838u;
label_6a4838:
    // 0x6a4838: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a4838u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a483c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x6a483cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x6a4840: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6A4840u;
    {
        const bool branch_taken_0x6a4840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4840u;
        // 0x6a4844: 0x36100010  ori         $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4840) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A4848u;
label_6a4848:
    // 0x6a4848: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a4848u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a484c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A484Cu;
    {
        const bool branch_taken_0x6a484c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A484Cu;
        // 0x6a4850: 0x36100003  ori         $s0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a484c) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A4854u;
label_6a4854:
    // 0x6a4854: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a4854u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4858: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6A4858u;
    {
        const bool branch_taken_0x6a4858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4858u;
        // 0x6a485c: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4858) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A4860u;
label_6a4860:
    // 0x6a4860: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a4860u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4864: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6A4864u;
    {
        const bool branch_taken_0x6a4864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4864u;
        // 0x6a4868: 0x36100005  ori         $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4864) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A486Cu;
label_6a486c:
    // 0x6a486c: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a486cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4870: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6A4870u;
    {
        const bool branch_taken_0x6a4870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4870u;
        // 0x6a4874: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4870) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A4878u;
label_6a4878:
    // 0x6a4878: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a4878u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a487c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6A487Cu;
    {
        const bool branch_taken_0x6a487c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A487Cu;
        // 0x6a4880: 0x36100007  ori         $s0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a487c) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A4884u;
label_6a4884:
    // 0x6a4884: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a4884u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4888: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6A4888u;
    {
        const bool branch_taken_0x6a4888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4888u;
        // 0x6a488c: 0x3610000a  ori         $s0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4888) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A4890u;
label_6a4890:
    // 0x6a4890: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a4890u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4894: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6A4894u;
    {
        const bool branch_taken_0x6a4894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4894u;
        // 0x6a4898: 0x3610000b  ori         $s0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4894) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A489Cu;
label_6a489c:
    // 0x6a489c: 0x3c108000  lui         $s0, 0x8000
    ctx->pc = 0x6a489cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    // 0x6a48a0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6A48A0u;
    {
        const bool branch_taken_0x6a48a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A48A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A48A0u;
        // 0x6a48a4: 0x36100013  ori         $s0, $s0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a48a0) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A48A8u;
label_6a48a8:
    // 0x6a48a8: 0xc16fbfa  jal         func_5BEFE8
    ctx->pc = 0x6A48A8u;
    SET_GPR_U32(ctx, 31, 0x6A48B0u);
    ctx->pc = 0x5BEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFE8u, 0x6A48A8u, 0x6A48B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A48B0u;
label_6a48b0:
    // 0x6a48b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6A48B0u;
    {
        const bool branch_taken_0x6a48b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A48B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A48B0u;
        // 0x6a48b4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a48b0) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A48B8u;
label_6a48b8:
    // 0x6a48b8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A48B8u;
    SET_GPR_U32(ctx, 31, 0x6A48C0u);
    ctx->pc = 0x6A48BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A48B8u;
    // 0x6a48bc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A48B8u, 0x6A48C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A48C0u;
label_6a48c0:
    // 0x6a48c0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x6a48c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6a48c4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A48C4u;
    {
        const bool branch_taken_0x6a48c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a48c4) {
            ctx->pc = 0x6A48DCu;
            goto label_6a48dc;
        }
    }
    ctx->pc = 0x6A48CCu;
    // 0x6a48cc: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6A48CCu;
    SET_GPR_U32(ctx, 31, 0x6A48D4u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6A48CCu, 0x6A48D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A48D4u;
label_6a48d4:
    // 0x6a48d4: 0xc105554  jal         func_415550
    ctx->pc = 0x6A48D4u;
    SET_GPR_U32(ctx, 31, 0x6A48DCu);
    ctx->pc = 0x6A48D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A48D4u;
    // 0x6a48d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415550u, 0x6A48D4u, 0x6A48DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A48DCu;
label_6a48dc:
    // 0x6a48dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a48e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a48e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a48e4: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A48E4u;
    {
        const bool branch_taken_0x6a48e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A48E4u;
        // 0x6a48e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a48e4) {
            ctx->pc = 0x6A4900u;
            goto label_6a4900;
        }
    }
    ctx->pc = 0x6A48ECu;
    // 0x6a48ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6a48ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a48f0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6a48f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a48f4: 0xc1a8e92  jal         func_6A3A48
    ctx->pc = 0x6A48F4u;
    SET_GPR_U32(ctx, 31, 0x6A48FCu);
    ctx->pc = 0x6A48F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A48F4u;
    // 0x6a48f8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3A48u, 0x6A48F4u, 0x6A48FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A48FCu;
label_6a48fc:
    // 0x6a48fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a48fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6a4900:
    // 0x6a4900: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6a4900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4904: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6a4904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a4908: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6a4908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a490c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6a490cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a4910: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6a4910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a4914: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6a4914u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a4918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a4918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a491c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A491Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A4920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A491Cu;
        // 0x6a4920: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A491Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A4924u;
    // 0x6a4924: 0x0  nop
    ctx->pc = 0x6a4924u;
    // NOP
}
