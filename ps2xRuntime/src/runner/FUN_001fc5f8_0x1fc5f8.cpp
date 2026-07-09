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

// Function: FUN_001fc5f8
// Address: 0x1fc5f8 - 0x1fc7b0
void FUN_001fc5f8_0x1fc5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fc5f8_0x1fc5f8");
#endif

    switch (ctx->pc) {
        case 0x1fc660u: goto label_1fc660;
        case 0x1fc668u: goto label_1fc668;
        case 0x1fc6d8u: goto label_1fc6d8;
        default: break;
    }

    ctx->pc = 0x1fc5f8u;

    // 0x1fc5f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1fc5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1fc5fc: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1fc5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fc600: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1fc600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1fc604: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1fc604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1fc608: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1fc608u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1fc60c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1fc60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1fc610: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1fc610u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc614: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1fc614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1fc618: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1fc618u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1fc61c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x1fc61cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1fc620: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fc620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc624: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1fc624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1fc628: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fc628u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc62c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1fc62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1fc630: 0x2e820006  sltiu       $v0, $s4, 0x6
    ctx->pc = 0x1fc630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1fc634: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fc634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fc638: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1fc638u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1fc63c: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1FC63Cu;
    {
        const bool branch_taken_0x1fc63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC63Cu;
        // 0x1fc640: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc63c) {
            ctx->pc = 0x1FC788u;
            goto label_1fc788;
        }
    }
    ctx->pc = 0x1FC644u;
    // 0x1fc644: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1fc644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1fc648: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1fc648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc64c: 0x24a5f088  addiu       $a1, $a1, -0xF78
    ctx->pc = 0x1fc64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963336));
    // 0x1fc650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc654: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fc654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC658u;
    SET_GPR_U32(ctx, 31, 0x1FC660u);
    ctx->pc = 0x1FC65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC658u;
    // 0x1fc65c: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC658u, 0x1FC660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC660u;
label_1fc660:
    // 0x1fc660: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1FC660u;
    {
        const bool branch_taken_0x1fc660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fc660) {
            ctx->pc = 0x1FC70Cu;
            goto label_1fc70c;
        }
    }
    ctx->pc = 0x1FC668u;
label_1fc668:
    // 0x1fc668: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x1fc668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1fc66c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FC66Cu;
    {
        const bool branch_taken_0x1fc66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC66Cu;
        // 0x1fc670: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc66c) {
            ctx->pc = 0x1FC6BCu;
            goto label_1fc6bc;
        }
    }
    ctx->pc = 0x1FC674u;
    // 0x1fc674: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x1fc674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1fc678: 0x244235a0  addiu       $v0, $v0, 0x35A0
    ctx->pc = 0x1fc678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13728));
    // 0x1fc67c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fc67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fc680: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fc680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fc684: 0x800008  jr          $a0
    ctx->pc = 0x1FC684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FC68Cu: goto label_1fc68c;
            case 0x1FC694u: goto label_1fc694;
            case 0x1FC69Cu: goto label_1fc69c;
            case 0x1FC6A4u: goto label_1fc6a4;
            case 0x1FC6ACu: goto label_1fc6ac;
            case 0x1FC6B4u: goto label_1fc6b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC684u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FC68Cu;
label_1fc68c:
    // 0x1fc68c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FC68Cu;
    {
        const bool branch_taken_0x1fc68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC68Cu;
        // 0x1fc690: 0x3c104c55  lui         $s0, 0x4C55 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc68c) {
            ctx->pc = 0x1FC6B8u;
            goto label_1fc6b8;
        }
    }
    ctx->pc = 0x1FC694u;
label_1fc694:
    // 0x1fc694: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FC694u;
    {
        const bool branch_taken_0x1fc694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC694u;
        // 0x1fc698: 0x3c104555  lui         $s0, 0x4555 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17749 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc694) {
            ctx->pc = 0x1FC6B8u;
            goto label_1fc6b8;
        }
    }
    ctx->pc = 0x1FC69Cu;
label_1fc69c:
    // 0x1fc69c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC69Cu;
    {
        const bool branch_taken_0x1fc69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC69Cu;
        // 0x1fc6a0: 0x3c104c4d  lui         $s0, 0x4C4D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19533 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc69c) {
            ctx->pc = 0x1FC6B8u;
            goto label_1fc6b8;
        }
    }
    ctx->pc = 0x1FC6A4u;
label_1fc6a4:
    // 0x1fc6a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC6A4u;
    {
        const bool branch_taken_0x1fc6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC6A4u;
        // 0x1fc6a8: 0x3c104c4c  lui         $s0, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc6a4) {
            ctx->pc = 0x1FC6B8u;
            goto label_1fc6b8;
        }
    }
    ctx->pc = 0x1FC6ACu;
label_1fc6ac:
    // 0x1fc6ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC6ACu;
    {
        const bool branch_taken_0x1fc6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC6ACu;
        // 0x1fc6b0: 0x3c105343  lui         $s0, 0x5343 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21315 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc6ac) {
            ctx->pc = 0x1FC6B8u;
            goto label_1fc6b8;
        }
    }
    ctx->pc = 0x1FC6B4u;
label_1fc6b4:
    // 0x1fc6b4: 0x3c10424c  lui         $s0, 0x424C
    ctx->pc = 0x1fc6b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16972 << 16));
label_1fc6b8:
    // 0x1fc6b8: 0x36104353  ori         $s0, $s0, 0x4353
    ctx->pc = 0x1fc6b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17235);
label_1fc6bc:
    // 0x1fc6bc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fc6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fc6c0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x1fc6c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fc6c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc6c8: 0x24a5d938  addiu       $a1, $a1, -0x26C8
    ctx->pc = 0x1fc6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957368));
    // 0x1fc6cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fc6ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc6d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC6D0u;
    SET_GPR_U32(ctx, 31, 0x1FC6D8u);
    ctx->pc = 0x1FC6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC6D0u;
    // 0x1fc6d4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC6D0u, 0x1FC6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC6D8u;
label_1fc6d8:
    // 0x1fc6d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fc6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc6dc: 0x54800006  bnel        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC6DCu;
    {
        const bool branch_taken_0x1fc6dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fc6dc) {
            ctx->pc = 0x1FC6E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC6DCu;
            // 0x1fc6e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC6F8u;
            goto label_1fc6f8;
        }
    }
    ctx->pc = 0x1FC6E4u;
    // 0x1fc6e4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1fc6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fc6e8: 0x2341026  xor         $v0, $s1, $s4
    ctx->pc = 0x1fc6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 20));
    // 0x1fc6ec: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x1fc6ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x1fc6f0: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x1fc6f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1fc6f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1fc6f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1fc6f8:
    // 0x1fc6f8: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x1fc6f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1fc6fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC6FCu;
    {
        const bool branch_taken_0x1fc6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc6fc) {
            ctx->pc = 0x1FC70Cu;
            goto label_1fc70c;
        }
    }
    ctx->pc = 0x1FC704u;
    // 0x1fc704: 0x1080ffd8  beqz        $a0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1FC704u;
    {
        const bool branch_taken_0x1fc704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc704) {
            ctx->pc = 0x1FC668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fc668;
        }
    }
    ctx->pc = 0x1FC70Cu;
label_1fc70c:
    // 0x1fc70c: 0x1240001f  beqz        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FC70Cu;
    {
        const bool branch_taken_0x1fc70c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC70Cu;
        // 0x1fc710: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc70c) {
            ctx->pc = 0x1FC78Cu;
            goto label_1fc78c;
        }
    }
    ctx->pc = 0x1FC714u;
    // 0x1fc714: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC714u;
    {
        const bool branch_taken_0x1fc714 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x1FC718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC714u;
        // 0x1fc718: 0x131842  srl         $v1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc714) {
            ctx->pc = 0x1FC730u;
            goto label_1fc730;
        }
    }
    ctx->pc = 0x1FC71Cu;
    // 0x1fc71c: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1fc71cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc720: 0x0  nop
    ctx->pc = 0x1fc720u;
    // NOP
    // 0x1fc724: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fc724u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fc728: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FC728u;
    {
        const bool branch_taken_0x1fc728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc728) {
            ctx->pc = 0x1FC748u;
            goto label_1fc748;
        }
    }
    ctx->pc = 0x1FC730u;
label_1fc730:
    // 0x1fc730: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x1fc730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x1fc734: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fc734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fc738: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fc738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc73c: 0x0  nop
    ctx->pc = 0x1fc73cu;
    // NOP
    // 0x1fc740: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fc740u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fc744: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1fc744u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1fc748:
    // 0x1fc748: 0x6400006  bltz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC748u;
    {
        const bool branch_taken_0x1fc748 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x1FC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC748u;
        // 0x1fc74c: 0x121842  srl         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc748) {
            ctx->pc = 0x1FC764u;
            goto label_1fc764;
        }
    }
    ctx->pc = 0x1FC750u;
    // 0x1fc750: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1fc750u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc754: 0x0  nop
    ctx->pc = 0x1fc754u;
    // NOP
    // 0x1fc758: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fc758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fc75c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FC75Cu;
    {
        const bool branch_taken_0x1fc75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc75c) {
            ctx->pc = 0x1FC77Cu;
            goto label_1fc77c;
        }
    }
    ctx->pc = 0x1FC764u;
label_1fc764:
    // 0x1fc764: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x1fc764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x1fc768: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fc768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fc76c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc76cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc770: 0x0  nop
    ctx->pc = 0x1fc770u;
    // NOP
    // 0x1fc774: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fc774u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fc778: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1fc778u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1fc77c:
    // 0x1fc77c: 0x0  nop
    ctx->pc = 0x1fc77cu;
    // NOP
    // 0x1fc780: 0x0  nop
    ctx->pc = 0x1fc780u;
    // NOP
    // 0x1fc784: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x1fc784u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[0];
label_1fc788:
    // 0x1fc788: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x1fc788u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_1fc78c:
    // 0x1fc78c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1fc78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fc790: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1fc790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fc794: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1fc794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fc798: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1fc798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fc79c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1fc79cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fc7a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fc7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fc7a4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x1fc7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fc7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC7A8u;
        // 0x1fc7ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC7B0u;
}
