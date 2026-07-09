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

// Function: sub_004B4610
// Address: 0x4b4610 - 0x4b5088
void sub_004B4610_0x4b4610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B4610_0x4b4610");
#endif

    switch (ctx->pc) {
        case 0x4b46acu: goto label_4b46ac;
        case 0x4b46c0u: goto label_4b46c0;
        case 0x4b46dcu: goto label_4b46dc;
        case 0x4b46f0u: goto label_4b46f0;
        case 0x4b4824u: goto label_4b4824;
        case 0x4b4830u: goto label_4b4830;
        case 0x4b4898u: goto label_4b4898;
        case 0x4b48a4u: goto label_4b48a4;
        case 0x4b4980u: goto label_4b4980;
        case 0x4b4990u: goto label_4b4990;
        case 0x4b4af8u: goto label_4b4af8;
        case 0x4b4c80u: goto label_4b4c80;
        case 0x4b4cdcu: goto label_4b4cdc;
        case 0x4b4cfcu: goto label_4b4cfc;
        case 0x4b4d58u: goto label_4b4d58;
        case 0x4b4d6cu: goto label_4b4d6c;
        case 0x4b4d80u: goto label_4b4d80;
        case 0x4b4d90u: goto label_4b4d90;
        case 0x4b4db8u: goto label_4b4db8;
        case 0x4b4dd4u: goto label_4b4dd4;
        case 0x4b4de0u: goto label_4b4de0;
        case 0x4b4e14u: goto label_4b4e14;
        case 0x4b4e48u: goto label_4b4e48;
        case 0x4b4e74u: goto label_4b4e74;
        case 0x4b4e90u: goto label_4b4e90;
        case 0x4b4eb0u: goto label_4b4eb0;
        case 0x4b4ee0u: goto label_4b4ee0;
        case 0x4b4fa8u: goto label_4b4fa8;
        case 0x4b501cu: goto label_4b501c;
        case 0x4b5050u: goto label_4b5050;
        default: break;
    }

    ctx->pc = 0x4b4610u;

label_4b4610:
    // 0x4b4610: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b4610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b4614: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4b4614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4b4618: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4b4618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4b461c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b461cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4620: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4b4620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4b4624: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4b4624u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4628: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4b4628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4b462c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4b462cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4630: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4b4630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4b4634: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4b4634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4b4638: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4b4638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4b463c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4b463cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4b4640: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b4640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b4644: 0x92c30003  lbu         $v1, 0x3($s6)
    ctx->pc = 0x4b4644u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x4b4648: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4b4648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4b464c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4b464cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4b4650: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B4650u;
    {
        const bool branch_taken_0x4b4650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4650u;
        // 0x4b4654: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4650) {
            ctx->pc = 0x4B469Cu;
            goto label_4b469c;
        }
    }
    ctx->pc = 0x4B4658u;
    // 0x4b4658: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b4658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b465c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b465cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b4660: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x4b4660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x4b4664: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b4664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b4668: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b4668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b466c: 0x800008  jr          $a0
    ctx->pc = 0x4B466Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B4674u: goto label_4b4674;
            case 0x4B467Cu: goto label_4b467c;
            case 0x4B4684u: goto label_4b4684;
            case 0x4B468Cu: goto label_4b468c;
            case 0x4B4694u: goto label_4b4694;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B466Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B4674u;
label_4b4674:
    // 0x4b4674: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4B4674u;
    {
        const bool branch_taken_0x4b4674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4674u;
        // 0x4b4678: 0x24100064  addiu       $s0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4674) {
            ctx->pc = 0x4B46A0u;
            goto label_4b46a0;
        }
    }
    ctx->pc = 0x4B467Cu;
label_4b467c:
    // 0x4b467c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4B467Cu;
    {
        const bool branch_taken_0x4b467c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B467Cu;
        // 0x4b4680: 0x24100046  addiu       $s0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b467c) {
            ctx->pc = 0x4B46A0u;
            goto label_4b46a0;
        }
    }
    ctx->pc = 0x4B4684u;
label_4b4684:
    // 0x4b4684: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B4684u;
    {
        const bool branch_taken_0x4b4684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4684u;
        // 0x4b4688: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4684) {
            ctx->pc = 0x4B46A0u;
            goto label_4b46a0;
        }
    }
    ctx->pc = 0x4B468Cu;
label_4b468c:
    // 0x4b468c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B468Cu;
    {
        const bool branch_taken_0x4b468c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B468Cu;
        // 0x4b4690: 0x24100019  addiu       $s0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b468c) {
            ctx->pc = 0x4B46A0u;
            goto label_4b46a0;
        }
    }
    ctx->pc = 0x4B4694u;
label_4b4694:
    // 0x4b4694: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B4694u;
    {
        const bool branch_taken_0x4b4694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4694u;
        // 0x4b4698: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4694) {
            ctx->pc = 0x4B46A0u;
            goto label_4b46a0;
        }
    }
    ctx->pc = 0x4B469Cu;
label_4b469c:
    // 0x4b469c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4b469cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b46a0:
    // 0x4b46a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b46a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b46a4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4B46A4u;
    SET_GPR_U32(ctx, 31, 0x4B46ACu);
    ctx->pc = 0x4B46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B46A4u;
    // 0x4b46a8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4B46A4u, 0x4B46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B46ACu;
label_4b46ac:
    // 0x4b46ac: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4b46acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4b46b0: 0x10400151  beqz        $v0, . + 4 + (0x151 << 2)
    ctx->pc = 0x4B46B0u;
    {
        const bool branch_taken_0x4b46b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B46B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B46B0u;
        // 0x4b46b4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b46b0) {
            ctx->pc = 0x4B4BF8u;
            goto label_4b4bf8;
        }
    }
    ctx->pc = 0x4B46B8u;
    // 0x4b46b8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4B46B8u;
    SET_GPR_U32(ctx, 31, 0x4B46C0u);
    ctx->pc = 0x4B46BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B46B8u;
    // 0x4b46bc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4B46B8u, 0x4B46C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B46C0u;
label_4b46c0:
    // 0x4b46c0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4b46c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4b46c4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4b46c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4b46c8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4b46c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4b46cc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4b46ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4b46d0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4b46d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4b46d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B46D4u;
    SET_GPR_U32(ctx, 31, 0x4B46DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B46D4u, 0x4B46DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B46DCu;
label_4b46dc:
    // 0x4b46dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b46dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b46e0: 0x92300b30  lbu         $s0, 0xB30($s1)
    ctx->pc = 0x4b46e0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4b46e4: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x4b46e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x4b46e8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4B46E8u;
    SET_GPR_U32(ctx, 31, 0x4B46F0u);
    ctx->pc = 0x4B46ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B46E8u;
    // 0x4b46ec: 0x305500ff  andi        $s5, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4B46E8u, 0x4B46F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B46F0u;
label_4b46f0:
    // 0x4b46f0: 0x5040009f  beql        $v0, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x4B46F0u;
    {
        const bool branch_taken_0x4b46f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b46f0) {
            ctx->pc = 0x4B46F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B46F0u;
            // 0x4b46f4: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4970u;
            goto label_4b4970;
        }
    }
    ctx->pc = 0x4B46F8u;
    // 0x4b46f8: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x4b46f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4b46fc: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4b46fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b4700: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4b4700u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b4704: 0x106000ce  beqz        $v1, . + 4 + (0xCE << 2)
    ctx->pc = 0x4B4704u;
    {
        const bool branch_taken_0x4b4704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4704u;
        // 0x4b4708: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4704) {
            ctx->pc = 0x4B4A40u;
            goto label_4b4a40;
        }
    }
    ctx->pc = 0x4B470Cu;
    // 0x4b470c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4b470cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b4710: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x4b4710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x4b4714: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b4714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b4718: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b4718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b471c: 0x800008  jr          $a0
    ctx->pc = 0x4B471Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B4724u: goto label_4b4724;
            case 0x4B472Cu: goto label_4b472c;
            case 0x4B476Cu: goto label_4b476c;
            case 0x4B4794u: goto label_4b4794;
            case 0x4B47BCu: goto label_4b47bc;
            case 0x4B4868u: goto label_4b4868;
            case 0x4B492Cu: goto label_4b492c;
            case 0x4B4948u: goto label_4b4948;
            case 0x4B4A40u: goto label_4b4a40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B471Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B4724u;
label_4b4724:
    // 0x4b4724: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x4B4724u;
    {
        const bool branch_taken_0x4b4724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4724u;
        // 0x4b4728: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4724) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B472Cu;
label_4b472c:
    // 0x4b472c: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x4b472cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4b4730: 0x504000cd  beql        $v0, $zero, . + 4 + (0xCD << 2)
    ctx->pc = 0x4B4730u;
    {
        const bool branch_taken_0x4b4730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b4730) {
            ctx->pc = 0x4B4734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4730u;
            // 0x4b4734: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B4738u;
    // 0x4b4738: 0x120000ca  beqz        $s0, . + 4 + (0xCA << 2)
    ctx->pc = 0x4B4738u;
    {
        const bool branch_taken_0x4b4738 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4738u;
        // 0x4b473c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4738) {
            ctx->pc = 0x4B4A64u;
            goto label_4b4a64;
        }
    }
    ctx->pc = 0x4B4740u;
    // 0x4b4740: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4b4740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b4744: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4b4744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4b4748: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b4748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b474c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b474cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b4750: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b4750u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b4754: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4b4754u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4758: 0x0  nop
    ctx->pc = 0x4b4758u;
    // NOP
    // 0x4b475c: 0x450000c0  bc1f        . + 4 + (0xC0 << 2)
    ctx->pc = 0x4B475Cu;
    {
        const bool branch_taken_0x4b475c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B475Cu;
        // 0x4b4760: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b475c) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B4764u;
    // 0x4b4764: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x4B4764u;
    {
        const bool branch_taken_0x4b4764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4764u;
        // 0x4b4768: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4764) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B476Cu;
label_4b476c:
    // 0x4b476c: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x4b476cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x4b4770: 0x104000bc  beqz        $v0, . + 4 + (0xBC << 2)
    ctx->pc = 0x4B4770u;
    {
        const bool branch_taken_0x4b4770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4770u;
        // 0x4b4774: 0x2a02000d  slti        $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4770) {
            ctx->pc = 0x4B4A64u;
            goto label_4b4a64;
        }
    }
    ctx->pc = 0x4B4778u;
    // 0x4b4778: 0x144000bb  bnez        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x4B4778u;
    {
        const bool branch_taken_0x4b4778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4778u;
        // 0x4b477c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4778) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B4780u;
    // 0x4b4780: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4b4780u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4b4784: 0x124200ad  beq         $s2, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x4B4784u;
    {
        const bool branch_taken_0x4b4784 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B4788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4784u;
        // 0x4b4788: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4784) {
            ctx->pc = 0x4B4A3Cu;
            goto label_4b4a3c;
        }
    }
    ctx->pc = 0x4B478Cu;
    // 0x4b478c: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x4B478Cu;
    {
        const bool branch_taken_0x4b478c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B478Cu;
        // 0x4b4790: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b478c) {
            ctx->pc = 0x4B4A64u;
            goto label_4b4a64;
        }
    }
    ctx->pc = 0x4B4794u;
label_4b4794:
    // 0x4b4794: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4b4794u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4b4798: 0x145500b3  bne         $v0, $s5, . + 4 + (0xB3 << 2)
    ctx->pc = 0x4B4798u;
    {
        const bool branch_taken_0x4b4798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x4B479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4798u;
        // 0x4b479c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4798) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B47A0u;
    // 0x4b47a0: 0x2a02000d  slti        $v0, $s0, 0xD
    ctx->pc = 0x4b47a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x4b47a4: 0x104000ae  beqz        $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x4B47A4u;
    {
        const bool branch_taken_0x4b47a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B47A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B47A4u;
        // 0x4b47a8: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b47a4) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B47ACu;
    // 0x4b47ac: 0x2a03000a  slti        $v1, $s0, 0xA
    ctx->pc = 0x4b47acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b47b0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4b47b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b47b4: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x4B47B4u;
    {
        const bool branch_taken_0x4b47b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B47B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B47B4u;
        // 0x4b47b8: 0x43a00a  movz        $s4, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b47b4) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B47BCu;
label_4b47bc:
    // 0x4b47bc: 0x2a02000a  slti        $v0, $s0, 0xA
    ctx->pc = 0x4b47bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b47c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B47C0u;
    {
        const bool branch_taken_0x4b47c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B47C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B47C0u;
        // 0x4b47c4: 0x2a020005  slti        $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b47c0) {
            ctx->pc = 0x4B47E0u;
            goto label_4b47e0;
        }
    }
    ctx->pc = 0x4B47C8u;
    // 0x4b47c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B47C8u;
    {
        const bool branch_taken_0x4b47c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B47CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B47C8u;
        // 0x4b47cc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b47c8) {
            ctx->pc = 0x4B47ECu;
            goto label_4b47ec;
        }
    }
    ctx->pc = 0x4B47D0u;
    // 0x4b47d0: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B47D0u;
    {
        const bool branch_taken_0x4b47d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B47D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B47D0u;
        // 0x4b47d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b47d0) {
            ctx->pc = 0x4B481Cu;
            goto label_4b481c;
        }
    }
    ctx->pc = 0x4B47D8u;
    // 0x4b47d8: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x4B47D8u;
    {
        const bool branch_taken_0x4b47d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b47d8) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B47E0u;
label_4b47e0:
    // 0x4b47e0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4b47e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4b47e4: 0x160200a0  bne         $s0, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x4B47E4u;
    {
        const bool branch_taken_0x4b47e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B47E4u;
        // 0x4b47e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b47e4) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B47ECu;
label_4b47ec:
    // 0x4b47ec: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4b47ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b47f0: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4b47f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b47f4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4b47f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4b47f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b47f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b47fc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b47fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b4800: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b4800u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b4804: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4b4804u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4808: 0x0  nop
    ctx->pc = 0x4b4808u;
    // NOP
    // 0x4b480c: 0x45000094  bc1f        . + 4 + (0x94 << 2)
    ctx->pc = 0x4B480Cu;
    {
        const bool branch_taken_0x4b480c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B4810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B480Cu;
        // 0x4b4810: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b480c) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B4814u;
    // 0x4b4814: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x4B4814u;
    {
        const bool branch_taken_0x4b4814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4814u;
        // 0x4b4818: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4814) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B481Cu;
label_4b481c:
    // 0x4b481c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4B481Cu;
    SET_GPR_U32(ctx, 31, 0x4B4824u);
    ctx->pc = 0x4B4820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B481Cu;
    // 0x4b4820: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4B481Cu, 0x4B4824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4824u;
label_4b4824:
    // 0x4b4824: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4b4824u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4b4828: 0xc16821c  jal         func_5A0870
    ctx->pc = 0x4B4828u;
    SET_GPR_U32(ctx, 31, 0x4B4830u);
    ctx->pc = 0x4B482Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4828u;
    // 0x4b482c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0870u, 0x4B4828u, 0x4B4830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4830u;
label_4b4830:
    // 0x4b4830: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x4B4830u;
    {
        const bool branch_taken_0x4b4830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B4834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4830u;
        // 0x4b4834: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4830) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B4838u;
    // 0x4b4838: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4b4838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b483c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4b483cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b4840: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4b4840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4b4844: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b4844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b4848: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b4848u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b484c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b484cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b4850: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4b4850u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4854: 0x0  nop
    ctx->pc = 0x4b4854u;
    // NOP
    // 0x4b4858: 0x45000081  bc1f        . + 4 + (0x81 << 2)
    ctx->pc = 0x4B4858u;
    {
        const bool branch_taken_0x4b4858 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4858u;
        // 0x4b485c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4858) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B4860u;
    // 0x4b4860: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x4B4860u;
    {
        const bool branch_taken_0x4b4860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4860u;
        // 0x4b4864: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4860) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B4868u;
label_4b4868:
    // 0x4b4868: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x4b4868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x4b486c: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x4b486cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x4b4870: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x4B4870u;
    {
        const bool branch_taken_0x4b4870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4870u;
        // 0x4b4874: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4870) {
            ctx->pc = 0x4B4A64u;
            goto label_4b4a64;
        }
    }
    ctx->pc = 0x4B4878u;
    // 0x4b4878: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b4878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b487c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x4b487cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x4b4880: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b4880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b4884: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b4884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b4888: 0x800008  jr          $a0
    ctx->pc = 0x4B4888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B4890u: goto label_4b4890;
            case 0x4B48E0u: goto label_4b48e0;
            case 0x4B48E8u: goto label_4b48e8;
            case 0x4B4918u: goto label_4b4918;
            case 0x4B4A64u: goto label_4b4a64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B4888u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B4890u;
label_4b4890:
    // 0x4b4890: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4B4890u;
    SET_GPR_U32(ctx, 31, 0x4B4898u);
    ctx->pc = 0x4B4894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4890u;
    // 0x4b4894: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4B4890u, 0x4B4898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4898u;
label_4b4898:
    // 0x4b4898: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4b4898u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4b489c: 0xc16821c  jal         func_5A0870
    ctx->pc = 0x4B489Cu;
    SET_GPR_U32(ctx, 31, 0x4B48A4u);
    ctx->pc = 0x4B48A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B489Cu;
    // 0x4b48a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0870u, 0x4B489Cu, 0x4B48A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B48A4u;
label_4b48a4:
    // 0x4b48a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B48A4u;
    {
        const bool branch_taken_0x4b48a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B48A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B48A4u;
        // 0x4b48a8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b48a4) {
            ctx->pc = 0x4B48B4u;
            goto label_4b48b4;
        }
    }
    ctx->pc = 0x4B48ACu;
    // 0x4b48ac: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x4B48ACu;
    {
        const bool branch_taken_0x4b48ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B48B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B48ACu;
        // 0x4b48b0: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b48ac) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B48B4u;
label_4b48b4:
    // 0x4b48b4: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4b48b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b48b8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4b48b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4b48bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b48bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b48c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b48c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b48c4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b48c4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b48c8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4b48c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b48cc: 0x0  nop
    ctx->pc = 0x4b48ccu;
    // NOP
    // 0x4b48d0: 0x45000065  bc1f        . + 4 + (0x65 << 2)
    ctx->pc = 0x4B48D0u;
    {
        const bool branch_taken_0x4b48d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B48D0u;
        // 0x4b48d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b48d0) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B48D8u;
    // 0x4b48d8: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x4B48D8u;
    {
        const bool branch_taken_0x4b48d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B48DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B48D8u;
        // 0x4b48dc: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b48d8) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B48E0u;
label_4b48e0:
    // 0x4b48e0: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x4B48E0u;
    {
        const bool branch_taken_0x4b48e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B48E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B48E0u;
        // 0x4b48e4: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b48e0) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B48E8u;
label_4b48e8:
    // 0x4b48e8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4b48e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b48ec: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4b48ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b48f0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4b48f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4b48f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b48f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b48f8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b48f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b48fc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b48fcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b4900: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4b4900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4904: 0x0  nop
    ctx->pc = 0x4b4904u;
    // NOP
    // 0x4b4908: 0x45000057  bc1f        . + 4 + (0x57 << 2)
    ctx->pc = 0x4B4908u;
    {
        const bool branch_taken_0x4b4908 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4908u;
        // 0x4b490c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4908) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B4910u;
    // 0x4b4910: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x4B4910u;
    {
        const bool branch_taken_0x4b4910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4910u;
        // 0x4b4914: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4910) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B4918u;
label_4b4918:
    // 0x4b4918: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4b4918u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4b491c: 0x14520052  bne         $v0, $s2, . + 4 + (0x52 << 2)
    ctx->pc = 0x4B491Cu;
    {
        const bool branch_taken_0x4b491c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4B4920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B491Cu;
        // 0x4b4920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b491c) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B4924u;
    // 0x4b4924: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x4B4924u;
    {
        const bool branch_taken_0x4b4924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4924u;
        // 0x4b4928: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4924) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B492Cu;
label_4b492c:
    // 0x4b492c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4b492cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4b4930: 0x1202004a  beq         $s0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4B4930u;
    {
        const bool branch_taken_0x4b4930 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4930u;
        // 0x4b4934: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4930) {
            ctx->pc = 0x4B4A5Cu;
            goto label_4b4a5c;
        }
    }
    ctx->pc = 0x4B4938u;
    // 0x4b4938: 0x1602004b  bne         $s0, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x4B4938u;
    {
        const bool branch_taken_0x4b4938 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4938u;
        // 0x4b493c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4938) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B4940u;
    // 0x4b4940: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x4B4940u;
    {
        const bool branch_taken_0x4b4940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4940u;
        // 0x4b4944: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4940) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B4948u;
label_4b4948:
    // 0x4b4948: 0x2a020013  slti        $v0, $s0, 0x13
    ctx->pc = 0x4b4948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x4b494c: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x4B494Cu;
    {
        const bool branch_taken_0x4b494c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B494Cu;
        // 0x4b4950: 0x2a020010  slti        $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b494c) {
            ctx->pc = 0x4B4A64u;
            goto label_4b4a64;
        }
    }
    ctx->pc = 0x4B4954u;
    // 0x4b4954: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x4B4954u;
    {
        const bool branch_taken_0x4b4954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B4958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4954u;
        // 0x4b4958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4954) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B495Cu;
    // 0x4b495c: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4b495cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4b4960: 0x14550041  bne         $v0, $s5, . + 4 + (0x41 << 2)
    ctx->pc = 0x4B4960u;
    {
        const bool branch_taken_0x4b4960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x4B4964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4960u;
        // 0x4b4964: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4960) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B4968u;
    // 0x4b4968: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x4B4968u;
    {
        const bool branch_taken_0x4b4968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4968u;
        // 0x4b496c: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4968) {
            ctx->pc = 0x4B4A60u;
            goto label_4b4a60;
        }
    }
    ctx->pc = 0x4B4970u;
label_4b4970:
    // 0x4b4970: 0x54520037  bnel        $v0, $s2, . + 4 + (0x37 << 2)
    ctx->pc = 0x4B4970u;
    {
        const bool branch_taken_0x4b4970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4b4970) {
            ctx->pc = 0x4B4974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4970u;
            // 0x4b4974: 0x92c30000  lbu         $v1, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4A50u;
            goto label_4b4a50;
        }
    }
    ctx->pc = 0x4B4978u;
    // 0x4b4978: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4B4978u;
    SET_GPR_U32(ctx, 31, 0x4B4980u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4B4978u, 0x4B4980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4980u;
label_4b4980:
    // 0x4b4980: 0x50400033  beql        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x4B4980u;
    {
        const bool branch_taken_0x4b4980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b4980) {
            ctx->pc = 0x4B4984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4980u;
            // 0x4b4984: 0x92c30000  lbu         $v1, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4A50u;
            goto label_4b4a50;
        }
    }
    ctx->pc = 0x4B4988u;
    // 0x4b4988: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x4B4988u;
    SET_GPR_U32(ctx, 31, 0x4B4990u);
    ctx->pc = 0x4B498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4988u;
    // 0x4b498c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x4B4988u, 0x4B4990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4990u;
label_4b4990:
    // 0x4b4990: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4B4990u;
    {
        const bool branch_taken_0x4b4990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B4994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4990u;
        // 0x4b4994: 0x92c30000  lbu         $v1, 0x0($s6) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4990) {
            ctx->pc = 0x4B4A48u;
            goto label_4b4a48;
        }
    }
    ctx->pc = 0x4B4998u;
    // 0x4b4998: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4b4998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b499c: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4B499Cu;
    {
        const bool branch_taken_0x4b499c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B49A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B499Cu;
        // 0x4b49a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b499c) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B49A4u;
    // 0x4b49a4: 0x92c30002  lbu         $v1, 0x2($s6)
    ctx->pc = 0x4b49a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x4b49a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4b49a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4b49ac: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x4b49acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4b49b0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4B49B0u;
    {
        const bool branch_taken_0x4b49b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B49B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B49B0u;
        // 0x4b49b4: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b49b0) {
            ctx->pc = 0x4B4A40u;
            goto label_4b4a40;
        }
    }
    ctx->pc = 0x4B49B8u;
    // 0x4b49b8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b49b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b49bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b49bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b49c0: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x4b49c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x4b49c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b49c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b49c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b49c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b49cc: 0x800008  jr          $a0
    ctx->pc = 0x4B49CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B49D4u: goto label_4b49d4;
            case 0x4B4A00u: goto label_4b4a00;
            case 0x4B4A2Cu: goto label_4b4a2c;
            case 0x4B4A3Cu: goto label_4b4a3c;
            case 0x4B4A40u: goto label_4b4a40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B49CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B49D4u;
label_4b49d4:
    // 0x4b49d4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4b49d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b49d8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4b49d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4b49dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b49dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b49e0: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x4b49e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b49e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4b49e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4b49e8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4b49e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b49ec: 0x0  nop
    ctx->pc = 0x4b49ecu;
    // NOP
    // 0x4b49f0: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x4B49F0u;
    {
        const bool branch_taken_0x4b49f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B49F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B49F0u;
        // 0x4b49f4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b49f0) {
            ctx->pc = 0x4B4A64u;
            goto label_4b4a64;
        }
    }
    ctx->pc = 0x4B49F8u;
    // 0x4b49f8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4B49F8u;
    {
        const bool branch_taken_0x4b49f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B49F8u;
        // 0x4b49fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b49f8) {
            ctx->pc = 0x4B4A64u;
            goto label_4b4a64;
        }
    }
    ctx->pc = 0x4B4A00u;
label_4b4a00:
    // 0x4b4a00: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4b4a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b4a04: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4b4a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4b4a08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b4a08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b4a0c: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x4b4a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b4a10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4b4a10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4b4a14: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4b4a14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4a18: 0x0  nop
    ctx->pc = 0x4b4a18u;
    // NOP
    // 0x4b4a1c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4B4A1Cu;
    {
        const bool branch_taken_0x4b4a1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B4A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4A1Cu;
        // 0x4b4a20: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4a1c) {
            ctx->pc = 0x4B4A64u;
            goto label_4b4a64;
        }
    }
    ctx->pc = 0x4B4A24u;
    // 0x4b4a24: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4B4A24u;
    {
        const bool branch_taken_0x4b4a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4A24u;
        // 0x4b4a28: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4a24) {
            ctx->pc = 0x4B4A64u;
            goto label_4b4a64;
        }
    }
    ctx->pc = 0x4B4A2Cu;
label_4b4a2c:
    // 0x4b4a2c: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4b4a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4b4a30: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4b4a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4b4a34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B4A34u;
    {
        const bool branch_taken_0x4b4a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4A34u;
        // 0x4b4a38: 0x2a00a  movz        $s4, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4a34) {
            ctx->pc = 0x4B4A40u;
            goto label_4b4a40;
        }
    }
    ctx->pc = 0x4B4A3Cu;
label_4b4a3c:
    // 0x4b4a3c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4b4a3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b4a40:
    // 0x4b4a40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4B4A40u;
    {
        const bool branch_taken_0x4b4a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4A40u;
        // 0x4b4a44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4a40) {
            ctx->pc = 0x4B4A64u;
            goto label_4b4a64;
        }
    }
    ctx->pc = 0x4B4A48u;
label_4b4a48:
    // 0x4b4a48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B4A48u;
    {
        const bool branch_taken_0x4b4a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4A48u;
        // 0x4b4a4c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4a48) {
            ctx->pc = 0x4B4A54u;
            goto label_4b4a54;
        }
    }
    ctx->pc = 0x4B4A50u;
label_4b4a50:
    // 0x4b4a50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4b4a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4b4a54:
    // 0x4b4a54: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B4A54u;
    {
        const bool branch_taken_0x4b4a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B4A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4A54u;
        // 0x4b4a58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4a54) {
            ctx->pc = 0x4B4A68u;
            goto label_4b4a68;
        }
    }
    ctx->pc = 0x4B4A5Cu;
label_4b4a5c:
    // 0x4b4a5c: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x4b4a5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4b4a60:
    // 0x4b4a60: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4b4a60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b4a64:
    // 0x4b4a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b4a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b4a68:
    // 0x4b4a68: 0x16620063  bne         $s3, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x4B4A68u;
    {
        const bool branch_taken_0x4b4a68 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4A68u;
        // 0x4b4a6c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4a68) {
            ctx->pc = 0x4B4BF8u;
            goto label_4b4bf8;
        }
    }
    ctx->pc = 0x4B4A70u;
    // 0x4b4a70: 0x92c20002  lbu         $v0, 0x2($s6)
    ctx->pc = 0x4b4a70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x4b4a74: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x4b4a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b4a78: 0x2ca30008  sltiu       $v1, $a1, 0x8
    ctx->pc = 0x4b4a78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4b4a7c: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x4B4A7Cu;
    {
        const bool branch_taken_0x4b4a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4A7Cu;
        // 0x4b4a80: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4a7c) {
            ctx->pc = 0x4B4BECu;
            goto label_4b4bec;
        }
    }
    ctx->pc = 0x4B4A84u;
    // 0x4b4a84: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4b4a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4b4a88: 0x244200b0  addiu       $v0, $v0, 0xB0
    ctx->pc = 0x4b4a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x4b4a8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b4a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b4a90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b4a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b4a94: 0x800008  jr          $a0
    ctx->pc = 0x4B4A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B4A9Cu: goto label_4b4a9c;
            case 0x4B4B00u: goto label_4b4b00;
            case 0x4B4B98u: goto label_4b4b98;
            case 0x4B4BA0u: goto label_4b4ba0;
            case 0x4B4BECu: goto label_4b4bec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B4A94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B4A9Cu;
label_4b4a9c:
    // 0x4b4a9c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4b4a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4b4aa0: 0x12020052  beq         $s0, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x4B4AA0u;
    {
        const bool branch_taken_0x4b4aa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4AA0u;
        // 0x4b4aa4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4aa0) {
            ctx->pc = 0x4B4BECu;
            goto label_4b4bec;
        }
    }
    ctx->pc = 0x4B4AA8u;
    // 0x4b4aa8: 0x12020050  beq         $s0, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x4B4AA8u;
    {
        const bool branch_taken_0x4b4aa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B4AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4AA8u;
        // 0x4b4aac: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4aa8) {
            ctx->pc = 0x4B4BECu;
            goto label_4b4bec;
        }
    }
    ctx->pc = 0x4B4AB0u;
    // 0x4b4ab0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4b4ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4b4ab4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b4ab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b4ab8: 0x46000106  mov.s       $f4, $f0
    ctx->pc = 0x4b4ab8u;
    ctx->f[4] = FPU_MOV_S(ctx->f[0]);
    // 0x4b4abc: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4b4abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b4ac0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4b4ac0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4b4ac4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b4ac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4ac8: 0x0  nop
    ctx->pc = 0x4b4ac8u;
    // NOP
    // 0x4b4acc: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    ctx->pc = 0x4B4ACCu;
    {
        const bool branch_taken_0x4b4acc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B4AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4ACCu;
        // 0x4b4ad0: 0x460008c6  mov.s       $f3, $f1 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4acc) {
            ctx->pc = 0x4B4B5Cu;
            goto label_4b4b5c;
        }
    }
    ctx->pc = 0x4B4AD4u;
    // 0x4b4ad4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4b4ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b4ad8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4b4ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4b4adc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b4adcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b4ae0: 0xc62201b4  lwc1        $f2, 0x1B4($s1)
    ctx->pc = 0x4b4ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b4ae4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b4ae4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b4ae8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4b4ae8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4aec: 0x0  nop
    ctx->pc = 0x4b4aecu;
    // NOP
    // 0x4b4af0: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
    ctx->pc = 0x4B4AF0u;
    {
        const bool branch_taken_0x4b4af0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B4AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4AF0u;
        // 0x4b4af4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4af0) {
            ctx->pc = 0x4B4B60u;
            goto label_4b4b60;
        }
    }
    ctx->pc = 0x4B4AF8u;
label_4b4af8:
    // 0x4b4af8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4B4AF8u;
    {
        const bool branch_taken_0x4b4af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4AF8u;
        // 0x4b4afc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4af8) {
            ctx->pc = 0x4B4B60u;
            goto label_4b4b60;
        }
    }
    ctx->pc = 0x4B4B00u;
label_4b4b00:
    // 0x4b4b00: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4b4b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4b4b04: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4B4B04u;
    {
        const bool branch_taken_0x4b4b04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B4B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4B04u;
        // 0x4b4b08: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4b04) {
            ctx->pc = 0x4B4B90u;
            goto label_4b4b90;
        }
    }
    ctx->pc = 0x4B4B0Cu;
    // 0x4b4b0c: 0x12020020  beq         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4B4B0Cu;
    {
        const bool branch_taken_0x4b4b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B4B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4B0Cu;
        // 0x4b4b10: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4b0c) {
            ctx->pc = 0x4B4B90u;
            goto label_4b4b90;
        }
    }
    ctx->pc = 0x4B4B14u;
    // 0x4b4b14: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4b4b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4b4b18: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b4b18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b4b1c: 0x46000106  mov.s       $f4, $f0
    ctx->pc = 0x4b4b1cu;
    ctx->f[4] = FPU_MOV_S(ctx->f[0]);
    // 0x4b4b20: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4b4b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b4b24: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4b4b24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4b4b28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b4b28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4b2c: 0x0  nop
    ctx->pc = 0x4b4b2cu;
    // NOP
    // 0x4b4b30: 0x4501fff1  bc1t        . + 4 + (-0xF << 2)
    ctx->pc = 0x4B4B30u;
    {
        const bool branch_taken_0x4b4b30 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B4B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4B30u;
        // 0x4b4b34: 0x460008c6  mov.s       $f3, $f1 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4b30) {
            ctx->pc = 0x4B4AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b4af8;
        }
    }
    ctx->pc = 0x4B4B38u;
    // 0x4b4b38: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4b4b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b4b3c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4b4b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4b4b40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b4b40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b4b44: 0xc62201b4  lwc1        $f2, 0x1B4($s1)
    ctx->pc = 0x4b4b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b4b48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b4b48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b4b4c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4b4b4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4b50: 0x0  nop
    ctx->pc = 0x4b4b50u;
    // NOP
    // 0x4b4b54: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4B4B54u;
    {
        const bool branch_taken_0x4b4b54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4B54u;
        // 0x4b4b58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4b54) {
            ctx->pc = 0x4B4B60u;
            goto label_4b4b60;
        }
    }
    ctx->pc = 0x4B4B5Cu;
label_4b4b5c:
    // 0x4b4b5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b4b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b4b60:
    // 0x4b4b60: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x4B4B60u;
    {
        const bool branch_taken_0x4b4b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4B60u;
        // 0x4b4b64: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4b60) {
            ctx->pc = 0x4B4BF0u;
            goto label_4b4bf0;
        }
    }
    ctx->pc = 0x4B4B68u;
    // 0x4b4b68: 0x56e20022  bnel        $s7, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4B4B68u;
    {
        const bool branch_taken_0x4b4b68 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b4b68) {
            ctx->pc = 0x4B4B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4B68u;
            // 0x4b4b6c: 0x3a00a  movz        $s4, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4BF4u;
            goto label_4b4bf4;
        }
    }
    ctx->pc = 0x4B4B70u;
    // 0x4b4b70: 0x46041801  sub.s       $f0, $f3, $f4
    ctx->pc = 0x4b4b70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x4b4b74: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4b4b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4b4b78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b4b78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b4b7c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b4b7cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b4b80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b4b80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4b84: 0x0  nop
    ctx->pc = 0x4b4b84u;
    // NOP
    // 0x4b4b88: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x4B4B88u;
    {
        const bool branch_taken_0x4b4b88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b4b88) {
            ctx->pc = 0x4B4B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4B88u;
            // 0x4b4b8c: 0x3a00a  movz        $s4, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4BF4u;
            goto label_4b4bf4;
        }
    }
    ctx->pc = 0x4B4B90u;
label_4b4b90:
    // 0x4b4b90: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4B4B90u;
    {
        const bool branch_taken_0x4b4b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4B90u;
        // 0x4b4b94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4b90) {
            ctx->pc = 0x4B4BF0u;
            goto label_4b4bf0;
        }
    }
    ctx->pc = 0x4B4B98u;
label_4b4b98:
    // 0x4b4b98: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4B4B98u;
    {
        const bool branch_taken_0x4b4b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4B98u;
        // 0x4b4b9c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4b98) {
            ctx->pc = 0x4B4BECu;
            goto label_4b4bec;
        }
    }
    ctx->pc = 0x4B4BA0u;
label_4b4ba0:
    // 0x4b4ba0: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4b4ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b4ba4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4b4ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b4ba8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4b4ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4b4bac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b4bacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b4bb0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b4bb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b4bb4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4b4bb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4bb8: 0x0  nop
    ctx->pc = 0x4b4bb8u;
    // NOP
    // 0x4b4bbc: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4B4BBCu;
    {
        const bool branch_taken_0x4b4bbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4BBCu;
        // 0x4b4bc0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4bbc) {
            ctx->pc = 0x4B4BF0u;
            goto label_4b4bf0;
        }
    }
    ctx->pc = 0x4B4BC4u;
    // 0x4b4bc4: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4b4bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b4bc8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4b4bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b4bcc: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4b4bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4b4bd0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b4bd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b4bd4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b4bd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b4bd8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b4bd8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b4bdc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4b4bdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b4be0: 0x0  nop
    ctx->pc = 0x4b4be0u;
    // NOP
    // 0x4b4be4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x4B4BE4u;
    {
        const bool branch_taken_0x4b4be4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b4be4) {
            ctx->pc = 0x4B4BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4BE4u;
            // 0x4b4be8: 0x3a00a  movz        $s4, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4BF4u;
            goto label_4b4bf4;
        }
    }
    ctx->pc = 0x4B4BECu;
label_4b4bec:
    // 0x4b4bec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b4becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b4bf0:
    // 0x4b4bf0: 0x3a00a  movz        $s4, $zero, $v1
    ctx->pc = 0x4b4bf0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_4b4bf4:
    // 0x4b4bf4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4b4bf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4b4bf8:
    // 0x4b4bf8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4b4bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b4bfc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4b4bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b4c00: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4b4c00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b4c04: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4b4c04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b4c08: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4b4c08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b4c0c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4b4c0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b4c10: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4b4c10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b4c14: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4b4c14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b4c18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b4c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b4c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B4C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B4C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4C1Cu;
        // 0x4b4c20: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B4C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B4C24u;
    // 0x4b4c24: 0x0  nop
    ctx->pc = 0x4b4c24u;
    // NOP
    // 0x4b4c28: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4b4c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4b4c2c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4b4c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4b4c30: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4b4c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4b4c34: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4b4c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4c38: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4b4c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4b4c3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b4c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4c40: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4b4c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4b4c44: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x4b4c44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4c48: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4b4c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4b4c4c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4b4c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4b4c50: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x4b4c50u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b4c54: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4b4c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4b4c58: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4b4c58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4c5c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4b4c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4b4c60: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4b4c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4c64: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4b4c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4b4c68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4b4c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4b4c6c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x4b4c6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4b4c70: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x4b4c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x4b4c74: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x4b4c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x4b4c78: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B4C78u;
    SET_GPR_U32(ctx, 31, 0x4B4C80u);
    ctx->pc = 0x4B4C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4C78u;
    // 0x4b4c7c: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B4C78u, 0x4B4C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4C80u;
label_4b4c80:
    // 0x4b4c80: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4b4c80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4c84: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x4b4c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x4b4c88: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4b4c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4b4c8c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x4b4c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x4b4c90: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x4b4c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x4b4c94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b4c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b4c98: 0x52020035  beql        $s0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4B4C98u;
    {
        const bool branch_taken_0x4b4c98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b4c98) {
            ctx->pc = 0x4B4C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4C98u;
            // 0x4b4c9c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4D70u;
            goto label_4b4d70;
        }
    }
    ctx->pc = 0x4B4CA0u;
    // 0x4b4ca0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B4CA0u;
    {
        const bool branch_taken_0x4b4ca0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4CA0u;
        // 0x4b4ca4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4ca0) {
            ctx->pc = 0x4B4CC0u;
            goto label_4b4cc0;
        }
    }
    ctx->pc = 0x4B4CA8u;
    // 0x4b4ca8: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4B4CA8u;
    {
        const bool branch_taken_0x4b4ca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B4CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4CA8u;
        // 0x4b4cac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4ca8) {
            ctx->pc = 0x4B4CE4u;
            goto label_4b4ce4;
        }
    }
    ctx->pc = 0x4B4CB0u;
    // 0x4b4cb0: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4B4CB0u;
    {
        const bool branch_taken_0x4b4cb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B4CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4CB0u;
        // 0x4b4cb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4cb0) {
            ctx->pc = 0x4B4D28u;
            goto label_4b4d28;
        }
    }
    ctx->pc = 0x4B4CB8u;
    // 0x4b4cb8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4B4CB8u;
    {
        const bool branch_taken_0x4b4cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b4cb8) {
            ctx->pc = 0x4B4D70u;
            goto label_4b4d70;
        }
    }
    ctx->pc = 0x4B4CC0u;
label_4b4cc0:
    // 0x4b4cc0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4b4cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b4cc4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4b4cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4cc8: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x4b4cc8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4b4ccc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4b4cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b4cd0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4b4cd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b4cd4: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B4CD4u;
    SET_GPR_U32(ctx, 31, 0x4B4CDCu);
    ctx->pc = 0x4B4CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4CD4u;
    // 0x4b4cd8: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B4CD4u, 0x4B4CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4CDCu;
label_4b4cdc:
    // 0x4b4cdc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4b4cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4b4ce0: 0xa6a20002  sh          $v0, 0x2($s5)
    ctx->pc = 0x4b4ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 2));
label_4b4ce4:
    // 0x4b4ce4: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4b4ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4b4ce8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4b4ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4b4cec: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4B4CECu;
    {
        const bool branch_taken_0x4b4cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4CECu;
        // 0x4b4cf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4cec) {
            ctx->pc = 0x4B4D70u;
            goto label_4b4d70;
        }
    }
    ctx->pc = 0x4B4CF4u;
    // 0x4b4cf4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4B4CF4u;
    SET_GPR_U32(ctx, 31, 0x4B4CFCu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4B4CF4u, 0x4B4CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4CFCu;
label_4b4cfc:
    // 0x4b4cfc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B4CFCu;
    {
        const bool branch_taken_0x4b4cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4CFCu;
        // 0x4b4d00: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4cfc) {
            ctx->pc = 0x4B4D10u;
            goto label_4b4d10;
        }
    }
    ctx->pc = 0x4B4D04u;
    // 0x4b4d04: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4b4d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4b4d08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b4d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b4d0c: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x4b4d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_4b4d10:
    // 0x4b4d10: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4b4d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4b4d14: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x4b4d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4b4d18: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4b4d18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b4d1c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b4d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b4d20: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4B4D20u;
    {
        const bool branch_taken_0x4b4d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4D20u;
        // 0x4b4d24: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4d20) {
            ctx->pc = 0x4B4D6Cu;
            goto label_4b4d6c;
        }
    }
    ctx->pc = 0x4B4D28u;
label_4b4d28:
    // 0x4b4d28: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x4b4d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4b4d2c: 0x12e20003  beq         $s7, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B4D2Cu;
    {
        const bool branch_taken_0x4b4d2c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B4D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4D2Cu;
        // 0x4b4d30: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4d2c) {
            ctx->pc = 0x4B4D3Cu;
            goto label_4b4d3c;
        }
    }
    ctx->pc = 0x4B4D34u;
    // 0x4b4d34: 0x16e2000e  bne         $s7, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4B4D34u;
    {
        const bool branch_taken_0x4b4d34 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4D34u;
        // 0x4b4d38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4d34) {
            ctx->pc = 0x4B4D70u;
            goto label_4b4d70;
        }
    }
    ctx->pc = 0x4B4D3Cu;
label_4b4d3c:
    // 0x4b4d3c: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x4b4d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b4d40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b4d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4d44: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x4b4d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4b4d48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4b4d48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4d4c: 0x2610006c  addiu       $s0, $s0, 0x6C
    ctx->pc = 0x4b4d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x4b4d50: 0xc12c7cc  jal         func_4B1F30
    ctx->pc = 0x4B4D50u;
    SET_GPR_U32(ctx, 31, 0x4B4D58u);
    ctx->pc = 0x4B4D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4D50u;
    // 0x4b4d54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1F30u, 0x4B4D50u, 0x4B4D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4D58u;
label_4b4d58:
    // 0x4b4d58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b4d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4d5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b4d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4d60: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x4b4d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4b4d64: 0xc12c7cc  jal         func_4B1F30
    ctx->pc = 0x4B4D64u;
    SET_GPR_U32(ctx, 31, 0x4B4D6Cu);
    ctx->pc = 0x4B4D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4D64u;
    // 0x4b4d68: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1F30u, 0x4B4D64u, 0x4B4D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4D6Cu;
label_4b4d6c:
    // 0x4b4d6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b4d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b4d70:
    // 0x4b4d70: 0x162200b8  bne         $s1, $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x4B4D70u;
    {
        const bool branch_taken_0x4b4d70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B4D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4D70u;
        // 0x4b4d74: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4d70) {
            ctx->pc = 0x4B5054u;
            goto label_4b5054;
        }
    }
    ctx->pc = 0x4B4D78u;
    // 0x4b4d78: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4B4D78u;
    SET_GPR_U32(ctx, 31, 0x4B4D80u);
    ctx->pc = 0x4B4D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4D78u;
    // 0x4b4d7c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4B4D78u, 0x4B4D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4D80u;
label_4b4d80:
    // 0x4b4d80: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x4B4D80u;
    {
        const bool branch_taken_0x4b4d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b4d80) {
            ctx->pc = 0x4B4D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4D80u;
            // 0x4b4d84: 0x8e620010  lw          $v0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4E1Cu;
            goto label_4b4e1c;
        }
    }
    ctx->pc = 0x4B4D88u;
    // 0x4b4d88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B4D88u;
    SET_GPR_U32(ctx, 31, 0x4B4D90u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B4D88u, 0x4B4D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4D90u;
label_4b4d90:
    // 0x4b4d90: 0x27c30008  addiu       $v1, $fp, 0x8
    ctx->pc = 0x4b4d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x4b4d94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b4d94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4d98: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x4b4d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x4b4d9c: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x4b4d9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4b4da0: 0x54520034  bnel        $v0, $s2, . + 4 + (0x34 << 2)
    ctx->pc = 0x4B4DA0u;
    {
        const bool branch_taken_0x4b4da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4b4da0) {
            ctx->pc = 0x4B4DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4DA0u;
            // 0x4b4da4: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4E74u;
            goto label_4b4e74;
        }
    }
    ctx->pc = 0x4B4DA8u;
    // 0x4b4da8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b4da8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4dac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B4DACu;
    {
        const bool branch_taken_0x4b4dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4DACu;
        // 0x4b4db0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4dac) {
            ctx->pc = 0x4B4DC0u;
            goto label_4b4dc0;
        }
    }
    ctx->pc = 0x4B4DB4u;
    // 0x4b4db4: 0x0  nop
    ctx->pc = 0x4b4db4u;
    // NOP
label_4b4db8:
    // 0x4b4db8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4b4db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4b4dbc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4b4dbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4b4dc0:
    // 0x4b4dc0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4b4dc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4b4dc4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B4DC4u;
    {
        const bool branch_taken_0x4b4dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4DC4u;
        // 0x4b4dc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4dc4) {
            ctx->pc = 0x4B4DF0u;
            goto label_4b4df0;
        }
    }
    ctx->pc = 0x4B4DCCu;
    // 0x4b4dcc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4B4DCCu;
    SET_GPR_U32(ctx, 31, 0x4B4DD4u);
    ctx->pc = 0x4B4DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4DCCu;
    // 0x4b4dd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4B4DCCu, 0x4B4DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4DD4u;
label_4b4dd4:
    // 0x4b4dd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b4dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4dd8: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x4B4DD8u;
    SET_GPR_U32(ctx, 31, 0x4B4DE0u);
    ctx->pc = 0x4B4DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4DD8u;
    // 0x4b4ddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x4B4DD8u, 0x4B4DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4DE0u;
label_4b4de0:
    // 0x4b4de0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B4DE0u;
    {
        const bool branch_taken_0x4b4de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b4de0) {
            ctx->pc = 0x4B4DF0u;
            goto label_4b4df0;
        }
    }
    ctx->pc = 0x4B4DE8u;
    // 0x4b4de8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x4B4DE8u;
    {
        const bool branch_taken_0x4b4de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4DE8u;
        // 0x4b4dec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4de8) {
            ctx->pc = 0x4B4DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b4db8;
        }
    }
    ctx->pc = 0x4B4DF0u;
label_4b4df0:
    // 0x4b4df0: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4B4DF0u;
    {
        const bool branch_taken_0x4b4df0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4DF0u;
        // 0x4b4df4: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4df0) {
            ctx->pc = 0x4B4E74u;
            goto label_4b4e74;
        }
    }
    ctx->pc = 0x4B4DF8u;
    // 0x4b4df8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4b4df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4b4dfc: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x4b4dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x4b4e00: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b4e00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b4e04: 0x1464001c  bne         $v1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4B4E04u;
    {
        const bool branch_taken_0x4b4e04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4B4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4E04u;
        // 0x4b4e08: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4e04) {
            ctx->pc = 0x4B4E78u;
            goto label_4b4e78;
        }
    }
    ctx->pc = 0x4B4E0Cu;
    // 0x4b4e0c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4B4E0Cu;
    SET_GPR_U32(ctx, 31, 0x4B4E14u);
    ctx->pc = 0x4B4E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4E0Cu;
    // 0x4b4e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4B4E0Cu, 0x4B4E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4E14u;
label_4b4e14:
    // 0x4b4e14: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4B4E14u;
    {
        const bool branch_taken_0x4b4e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4E14u;
        // 0x4b4e18: 0x2a00b  movn        $s4, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4e14) {
            ctx->pc = 0x4B4E70u;
            goto label_4b4e70;
        }
    }
    ctx->pc = 0x4B4E1Cu;
label_4b4e1c:
    // 0x4b4e1c: 0x27c40008  addiu       $a0, $fp, 0x8
    ctx->pc = 0x4b4e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x4b4e20: 0x10540013  beq         $v0, $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B4E20u;
    {
        const bool branch_taken_0x4b4e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4B4E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4E20u;
        // 0x4b4e24: 0xafa40014  sw          $a0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4e20) {
            ctx->pc = 0x4B4E70u;
            goto label_4b4e70;
        }
    }
    ctx->pc = 0x4B4E28u;
    // 0x4b4e28: 0x8e62006c  lw          $v0, 0x6C($s3)
    ctx->pc = 0x4b4e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x4b4e2c: 0x10540011  beq         $v0, $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x4B4E2Cu;
    {
        const bool branch_taken_0x4b4e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4B4E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4E2Cu;
        // 0x4b4e30: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4e2c) {
            ctx->pc = 0x4B4E74u;
            goto label_4b4e74;
        }
    }
    ctx->pc = 0x4B4E34u;
    // 0x4b4e34: 0x8e6200c8  lw          $v0, 0xC8($s3)
    ctx->pc = 0x4b4e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 200)));
    // 0x4b4e38: 0x1054000f  beq         $v0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x4B4E38u;
    {
        const bool branch_taken_0x4b4e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4B4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4E38u;
        // 0x4b4e3c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4e38) {
            ctx->pc = 0x4B4E78u;
            goto label_4b4e78;
        }
    }
    ctx->pc = 0x4B4E40u;
    // 0x4b4e40: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4B4E40u;
    SET_GPR_U32(ctx, 31, 0x4B4E48u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4B4E40u, 0x4B4E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4E48u;
label_4b4e48:
    // 0x4b4e48: 0x1454000b  bne         $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x4B4E48u;
    {
        const bool branch_taken_0x4b4e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4B4E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4E48u;
        // 0x4b4e4c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4e48) {
            ctx->pc = 0x4B4E78u;
            goto label_4b4e78;
        }
    }
    ctx->pc = 0x4B4E50u;
    // 0x4b4e50: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x4b4e50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x4b4e54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4b4e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b4e58: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4b4e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4b4e5c: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B4E5Cu;
    {
        const bool branch_taken_0x4b4e5c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4B4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4E5Cu;
        // 0x4b4e60: 0xa6a20000  sh          $v0, 0x0($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4e5c) {
            ctx->pc = 0x4B4E74u;
            goto label_4b4e74;
        }
    }
    ctx->pc = 0x4B4E64u;
    // 0x4b4e64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4b4e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b4e68: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4b4e68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4e6c: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x4b4e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
label_4b4e70:
    // 0x4b4e70: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x4b4e70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4b4e74:
    // 0x4b4e74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b4e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b4e78:
    // 0x4b4e78: 0x97c20000  lhu         $v0, 0x0($fp)
    ctx->pc = 0x4b4e78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x4b4e7c: 0x74900b  movn        $s2, $v1, $s4
    ctx->pc = 0x4b4e7cu;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x4b4e80: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4B4E80u;
    {
        const bool branch_taken_0x4b4e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4E80u;
        // 0x4b4e84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4e80) {
            ctx->pc = 0x4B4F0Cu;
            goto label_4b4f0c;
        }
    }
    ctx->pc = 0x4B4E88u;
    // 0x4b4e88: 0x8fb10014  lw          $s1, 0x14($sp)
    ctx->pc = 0x4b4e88u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4b4e8c: 0x24160031  addiu       $s6, $zero, 0x31
    ctx->pc = 0x4b4e8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_4b4e90:
    // 0x4b4e90: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4b4e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b4e94: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x4b4e94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x4b4e98: 0x54520018  bnel        $v0, $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x4B4E98u;
    {
        const bool branch_taken_0x4b4e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4b4e98) {
            ctx->pc = 0x4B4E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4E98u;
            // 0x4b4e9c: 0x97c20000  lhu         $v0, 0x0($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4EFCu;
            goto label_4b4efc;
        }
    }
    ctx->pc = 0x4B4EA0u;
    // 0x4b4ea0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b4ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4ea4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x4b4ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x4b4ea8: 0xc12d184  jal         func_4B4610
    ctx->pc = 0x4B4EA8u;
    SET_GPR_U32(ctx, 31, 0x4B4EB0u);
    ctx->pc = 0x4B4EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4EA8u;
    // 0x4b4eac: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B4610u;
    goto label_4b4610;
    ctx->pc = 0x4B4EB0u;
label_4b4eb0:
    // 0x4b4eb0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x4b4eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b4eb4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4b4eb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4eb8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x4b4eb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4b4ebc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4B4EBCu;
    {
        const bool branch_taken_0x4b4ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b4ebc) {
            ctx->pc = 0x4B4EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4EBCu;
            // 0x4b4ec0: 0x97c20000  lhu         $v0, 0x0($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4EFCu;
            goto label_4b4efc;
        }
    }
    ctx->pc = 0x4B4EC4u;
    // 0x4b4ec4: 0x5860000d  blezl       $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4B4EC4u;
    {
        const bool branch_taken_0x4b4ec4 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x4b4ec4) {
            ctx->pc = 0x4B4EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4EC4u;
            // 0x4b4ec8: 0x97c20000  lhu         $v0, 0x0($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4EFCu;
            goto label_4b4efc;
        }
    }
    ctx->pc = 0x4B4ECCu;
    // 0x4b4ecc: 0x54830009  bnel        $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B4ECCu;
    {
        const bool branch_taken_0x4b4ecc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b4ecc) {
            ctx->pc = 0x4B4ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4ECCu;
            // 0x4b4ed0: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4EF4u;
            goto label_4b4ef4;
        }
    }
    ctx->pc = 0x4B4ED4u;
    // 0x4b4ed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b4ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4ed8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4B4ED8u;
    SET_GPR_U32(ctx, 31, 0x4B4EE0u);
    ctx->pc = 0x4B4EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4ED8u;
    // 0x4b4edc: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4B4ED8u, 0x4B4EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4EE0u;
label_4b4ee0:
    // 0x4b4ee0: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x4b4ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4b4ee4: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x4b4ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4b4ee8: 0x202180a  movz        $v1, $s0, $v0
    ctx->pc = 0x4b4ee8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x4b4eec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B4EECu;
    {
        const bool branch_taken_0x4b4eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4EECu;
        // 0x4b4ef0: 0xafa3000c  sw          $v1, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4eec) {
            ctx->pc = 0x4B4EF8u;
            goto label_4b4ef8;
        }
    }
    ctx->pc = 0x4B4EF4u;
label_4b4ef4:
    // 0x4b4ef4: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x4b4ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
label_4b4ef8:
    // 0x4b4ef8: 0x97c20000  lhu         $v0, 0x0($fp)
    ctx->pc = 0x4b4ef8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
label_4b4efc:
    // 0x4b4efc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4b4efcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4b4f00: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4b4f00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b4f04: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x4B4F04u;
    {
        const bool branch_taken_0x4b4f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4F04u;
        // 0x4b4f08: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4f04) {
            ctx->pc = 0x4B4E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b4e90;
        }
    }
    ctx->pc = 0x4B4F0Cu;
label_4b4f0c:
    // 0x4b4f0c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x4b4f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4b4f10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4b4f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4b4f14: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B4F14u;
    {
        const bool branch_taken_0x4b4f14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4F14u;
        // 0x4b4f18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4f14) {
            ctx->pc = 0x4B4F38u;
            goto label_4b4f38;
        }
    }
    ctx->pc = 0x4B4F1Cu;
    // 0x4b4f1c: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x4b4f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x4b4f20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4b4f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b4f24: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x4b4f24u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4b4f28: 0x16830005  bne         $s4, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B4F28u;
    {
        const bool branch_taken_0x4b4f28 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B4F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4F28u;
        // 0x4b4f2c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4f28) {
            ctx->pc = 0x4B4F40u;
            goto label_4b4f40;
        }
    }
    ctx->pc = 0x4B4F30u;
    // 0x4b4f30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B4F30u;
    {
        const bool branch_taken_0x4b4f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4F30u;
        // 0x4b4f34: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4f30) {
            ctx->pc = 0x4B4F48u;
            goto label_4b4f48;
        }
    }
    ctx->pc = 0x4B4F38u;
label_4b4f38:
    // 0x4b4f38: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x4b4f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x4b4f3c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x4b4f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_4b4f40:
    // 0x4b4f40: 0x1040ffcc  beqz        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x4B4F40u;
    {
        const bool branch_taken_0x4b4f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4F40u;
        // 0x4b4f44: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4f40) {
            ctx->pc = 0x4B4E74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b4e74;
        }
    }
    ctx->pc = 0x4B4F48u;
label_4b4f48:
    // 0x4b4f48: 0x92a40006  lbu         $a0, 0x6($s5)
    ctx->pc = 0x4b4f48u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x4b4f4c: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x4b4f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4b4f50: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x4b4f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4b4f54: 0x96b00002  lhu         $s0, 0x2($s5)
    ctx->pc = 0x4b4f54u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x4b4f58: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4b4f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4b4f5c: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B4F5Cu;
    {
        const bool branch_taken_0x4b4f5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B4F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4F5Cu;
        // 0x4b4f60: 0x64880b  movn        $s1, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4f5c) {
            ctx->pc = 0x4B4FA8u;
            goto label_4b4fa8;
        }
    }
    ctx->pc = 0x4B4F64u;
    // 0x4b4f64: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4b4f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b4f68: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b4f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b4f6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4b4f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b4f70: 0x600013  mtlo        $v1
    ctx->pc = 0x4b4f70u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x4b4f74: 0x72022800  madd        $a1, $s0, $v0
    ctx->pc = 0x4b4f74u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4b4f78: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x4b4f78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4b4f7c: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B4F7Cu;
    {
        const bool branch_taken_0x4b4f7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4B4F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4F7Cu;
        // 0x4b4f80: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4f7c) {
            ctx->pc = 0x4B4FACu;
            goto label_4b4fac;
        }
    }
    ctx->pc = 0x4B4F84u;
    // 0x4b4f84: 0x94a20008  lhu         $v0, 0x8($a1)
    ctx->pc = 0x4b4f84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4b4f88: 0x14570009  bne         $v0, $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B4F88u;
    {
        const bool branch_taken_0x4b4f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x4B4F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4F88u;
        // 0x4b4f8c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4f88) {
            ctx->pc = 0x4B4FB0u;
            goto label_4b4fb0;
        }
    }
    ctx->pc = 0x4B4F90u;
    // 0x4b4f90: 0x24a40030  addiu       $a0, $a1, 0x30
    ctx->pc = 0x4b4f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x4b4f94: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4b4f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4b4f98: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b4f98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b4f9c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4b4f9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4b4fa0: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x4B4FA0u;
    SET_GPR_U32(ctx, 31, 0x4B4FA8u);
    ctx->pc = 0x4B4FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4FA0u;
    // 0x4b4fa4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x4B4FA0u, 0x4B4FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4FA8u;
label_4b4fa8:
    // 0x4b4fa8: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x4b4fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_4b4fac:
    // 0x4b4fac: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x4b4facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4b4fb0:
    // 0x4b4fb0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x4b4fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x4b4fb4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4b4fb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4fb8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4b4fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b4fbc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4b4fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b4fc0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x4b4fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b4fc4: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x4b4fc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x4b4fc8: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B4FC8u;
    {
        const bool branch_taken_0x4b4fc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4b4fc8) {
            ctx->pc = 0x4B4FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4FC8u;
            // 0x4b4fcc: 0xa2a00006  sb          $zero, 0x6($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 6), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4FD8u;
            goto label_4b4fd8;
        }
    }
    ctx->pc = 0x4B4FD0u;
    // 0x4b4fd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b4fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b4fd4: 0xa2a20006  sb          $v0, 0x6($s5)
    ctx->pc = 0x4b4fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 6), (uint8_t)GPR_U32(ctx, 2));
label_4b4fd8:
    // 0x4b4fd8: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x4b4fd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4b4fdc: 0x2406fffb  addiu       $a2, $zero, -0x5
    ctx->pc = 0x4b4fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4b4fe0: 0x3c71821  addu        $v1, $fp, $a3
    ctx->pc = 0x4b4fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 7)));
    // 0x4b4fe4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b4fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b4fe8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b4fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b4fec: 0xa6a20004  sh          $v0, 0x4($s5)
    ctx->pc = 0x4b4fecu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x4b4ff0: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x4b4ff0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4ff4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x4b4ff4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4ff8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b4ff8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b4ffc: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4b4ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4b5000: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4b5000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b5004: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x4b5004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4b5008: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x4b5008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b500c: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x4b500cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x4b5010: 0x94670006  lhu         $a3, 0x6($v1)
    ctx->pc = 0x4b5010u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x4b5014: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B5014u;
    SET_GPR_U32(ctx, 31, 0x4B501Cu);
    ctx->pc = 0x4B5018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5014u;
    // 0x4b5018: 0x94660004  lhu         $a2, 0x4($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B5014u, 0x4B501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B501Cu;
label_4b501c:
    // 0x4b501c: 0xa6a20002  sh          $v0, 0x2($s5)
    ctx->pc = 0x4b501cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x4b5020: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4b5020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4b5024: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B5024u;
    {
        const bool branch_taken_0x4b5024 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B5028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5024u;
        // 0x4b5028: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5024) {
            ctx->pc = 0x4B5050u;
            goto label_4b5050;
        }
    }
    ctx->pc = 0x4B502Cu;
    // 0x4b502c: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b502cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b5030: 0x96a40002  lhu         $a0, 0x2($s5)
    ctx->pc = 0x4b5030u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x4b5034: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x4b5034u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x4b5038: 0x600013  mtlo        $v1
    ctx->pc = 0x4b5038u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x4b503c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4b503cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b5040: 0x70822000  madd        $a0, $a0, $v0
    ctx->pc = 0x4b5040u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b5044: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b5044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5048: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x4B5048u;
    SET_GPR_U32(ctx, 31, 0x4B5050u);
    ctx->pc = 0x4B504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5048u;
    // 0x4b504c: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x4B5048u, 0x4B5050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5050u;
label_4b5050:
    // 0x4b5050: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4b5050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4b5054:
    // 0x4b5054: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b5054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5058: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4b5058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b505c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4b505cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b5060: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4b5060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b5064: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4b5064u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b5068: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4b5068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b506c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4b506cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b5070: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4b5070u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b5074: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4b5074u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b5078: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4b5078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b507c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4b507cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b5080: 0x3e00008  jr          $ra
    ctx->pc = 0x4B5080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B5084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5080u;
        // 0x4b5084: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B5080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B5088u;
}
