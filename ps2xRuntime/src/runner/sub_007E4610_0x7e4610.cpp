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

// Function: sub_007E4610
// Address: 0x7e4610 - 0x7e4818
void sub_007E4610_0x7e4610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E4610_0x7e4610");
#endif

    switch (ctx->pc) {
        case 0x7e46a4u: goto label_7e46a4;
        case 0x7e46d8u: goto label_7e46d8;
        case 0x7e4714u: goto label_7e4714;
        case 0x7e4750u: goto label_7e4750;
        case 0x7e4768u: goto label_7e4768;
        case 0x7e47b4u: goto label_7e47b4;
        default: break;
    }

    ctx->pc = 0x7e4610u;

    // 0x7e4610: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7e4610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7e4614: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7e4614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7e4618: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7e4618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7e461c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e461cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4620: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7e4620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7e4624: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x7e4624u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7e4628: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7e4628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7e462c: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x7e462cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e4630: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7e4630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7e4634: 0x30d4ffff  andi        $s4, $a2, 0xFFFF
    ctx->pc = 0x7e4634u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e4638: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7e4638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7e463c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7e463cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4640: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7e4640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7e4644: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7e4644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7e4648: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7e4648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7e464c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e464cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7e4650: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x7e4650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x7e4654: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x7e4654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7e4658: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E4658u;
    {
        const bool branch_taken_0x7e4658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4658u;
        // 0x7e465c: 0x311e00ff  andi        $fp, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4658) {
            ctx->pc = 0x7E4674u;
            goto label_7e4674;
        }
    }
    ctx->pc = 0x7E4660u;
    // 0x7e4660: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e4660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e4664: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x7e4664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x7e4668: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e4668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7e466c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E466Cu;
    {
        const bool branch_taken_0x7e466c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E466Cu;
        // 0x7e4670: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e466c) {
            ctx->pc = 0x7E4680u;
            goto label_7e4680;
        }
    }
    ctx->pc = 0x7E4674u;
label_7e4674:
    // 0x7e4674: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x7e4674u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e4678: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E4678u;
    {
        const bool branch_taken_0x7e4678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4678u;
        // 0x7e467c: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4678) {
            ctx->pc = 0x7E4694u;
            goto label_7e4694;
        }
    }
    ctx->pc = 0x7E4680u;
label_7e4680:
    // 0x7e4680: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x7e4680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e4684: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7e4684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e4688: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7e4688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e468c: 0x84560006  lh          $s6, 0x6($v0)
    ctx->pc = 0x7e468cu;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7e4690: 0x84550004  lh          $s5, 0x4($v0)
    ctx->pc = 0x7e4690u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_7e4694:
    // 0x7e4694: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e4694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4698: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e4698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e469c: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E469Cu;
    SET_GPR_U32(ctx, 31, 0x7E46A4u);
    ctx->pc = 0x7E46A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E469Cu;
    // 0x7e46a0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E469Cu, 0x7E46A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E46A4u;
label_7e46a4:
    // 0x7e46a4: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x7e46a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7e46a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e46a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e46ac: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x7e46acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7e46b0: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x7E46B0u;
    {
        const bool branch_taken_0x7e46b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7E46B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E46B0u;
        // 0x7e46b4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e46b0) {
            ctx->pc = 0x7E46E0u;
            goto label_7e46e0;
        }
    }
    ctx->pc = 0x7E46B8u;
    // 0x7e46b8: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x7e46b8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e46bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e46bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e46c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e46c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e46c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7e46c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e46c8: 0x32a7ffff  andi        $a3, $s5, 0xFFFF
    ctx->pc = 0x7e46c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x7e46cc: 0x32c8ffff  andi        $t0, $s6, 0xFFFF
    ctx->pc = 0x7e46ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x7e46d0: 0xc1f914a  jal         func_7E4528
    ctx->pc = 0x7E46D0u;
    SET_GPR_U32(ctx, 31, 0x7E46D8u);
    ctx->pc = 0x7E46D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E46D0u;
    // 0x7e46d4: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4528u, 0x7E46D0u, 0x7E46D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E46D8u;
label_7e46d8:
    // 0x7e46d8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x7E46D8u;
    {
        const bool branch_taken_0x7e46d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E46DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E46D8u;
        // 0x7e46dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e46d8) {
            ctx->pc = 0x7E47E4u;
            goto label_7e47e4;
        }
    }
    ctx->pc = 0x7E46E0u;
label_7e46e0:
    // 0x7e46e0: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x7e46e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x7e46e4: 0x243100b  movn        $v0, $s2, $v1
    ctx->pc = 0x7e46e4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x7e46e8: 0x44900b  movn        $s2, $v0, $a0
    ctx->pc = 0x7e46e8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x7e46ec: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x7E46ECu;
    {
        const bool branch_taken_0x7e46ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E46F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E46ECu;
        // 0x7e46f0: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e46ec) {
            ctx->pc = 0x7E4728u;
            goto label_7e4728;
        }
    }
    ctx->pc = 0x7E46F4u;
    // 0x7e46f4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7e46f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e46f8: 0x2e21018  mult        $v0, $s7, $v0
    ctx->pc = 0x7e46f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e46fc: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x7e46fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x7e4700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e4700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4704: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x7e4704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x7e4708: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x7e4708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e470c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7E470Cu;
    SET_GPR_U32(ctx, 31, 0x7E4714u);
    ctx->pc = 0x7E4710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E470Cu;
    // 0x7e4710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7E470Cu, 0x7E4714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4714u;
label_7e4714:
    // 0x7e4714: 0xa6340024  sh          $s4, 0x24($s1)
    ctx->pc = 0x7e4714u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 20));
    // 0x7e4718: 0xa6330026  sh          $s3, 0x26($s1)
    ctx->pc = 0x7e4718u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 38), (uint16_t)GPR_U32(ctx, 19));
    // 0x7e471c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x7e471cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x7e4720: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e4720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7e4724: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x7e4724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
label_7e4728:
    // 0x7e4728: 0x32b1ffff  andi        $s1, $s5, 0xFFFF
    ctx->pc = 0x7e4728u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x7e472c: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x7e472cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e4730: 0x32d5ffff  andi        $s5, $s6, 0xFFFF
    ctx->pc = 0x7e4730u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x7e4734: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x7e4734u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e4738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e473c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e473cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4740: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7e4740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4744: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7e4744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4748: 0xc1f90a8  jal         func_7E42A0
    ctx->pc = 0x7E4748u;
    SET_GPR_U32(ctx, 31, 0x7E4750u);
    ctx->pc = 0x7E474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4748u;
    // 0x7e474c: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E42A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E42A0u, 0x7E4748u, 0x7E4750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4750u;
label_7e4750:
    // 0x7e4750: 0x12400023  beqz        $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x7E4750u;
    {
        const bool branch_taken_0x7e4750 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4750u;
        // 0x7e4754: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4750) {
            ctx->pc = 0x7E47E0u;
            goto label_7e47e0;
        }
    }
    ctx->pc = 0x7E4758u;
    // 0x7e4758: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e4758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e475c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7e475cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4760: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E4760u;
    SET_GPR_U32(ctx, 31, 0x7E4768u);
    ctx->pc = 0x7E4764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4760u;
    // 0x7e4764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E4760u, 0x7E4768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4768u;
label_7e4768:
    // 0x7e4768: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x7e4768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7e476c: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x7e476cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7e4770: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x7E4770u;
    {
        const bool branch_taken_0x7e4770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4770u;
        // 0x7e4774: 0x24120014  addiu       $s2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4770) {
            ctx->pc = 0x7E47D4u;
            goto label_7e47d4;
        }
    }
    ctx->pc = 0x7E4778u;
    // 0x7e4778: 0x8e090048  lw          $t1, 0x48($s0)
    ctx->pc = 0x7e4778u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e477c: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x7e477cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e4780: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x7e4780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x7e4784: 0x2e31818  mult        $v1, $s7, $v1
    ctx->pc = 0x7e4784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e4788: 0x8e080070  lw          $t0, 0x70($s0)
    ctx->pc = 0x7e4788u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x7e478c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e478cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4790: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7e4790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e4794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4798: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x7e4798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x7e479c: 0x8c470010  lw          $a3, 0x10($v0)
    ctx->pc = 0x7e479cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7e47a0: 0x1038821  addu        $s1, $t0, $v1
    ctx->pc = 0x7e47a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x7e47a4: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x7e47a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7e47a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e47a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e47ac: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E47ACu;
    SET_GPR_U32(ctx, 31, 0x7E47B4u);
    ctx->pc = 0x7E47B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E47ACu;
    // 0x7e47b0: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E47ACu, 0x7E47B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E47B4u;
label_7e47b4:
    // 0x7e47b4: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x7e47b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7e47b8: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x7e47b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7e47bc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E47BCu;
    {
        const bool branch_taken_0x7e47bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E47C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E47BCu;
        // 0x7e47c0: 0x521818  mult        $v1, $v0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e47bc) {
            ctx->pc = 0x7E47E0u;
            goto label_7e47e0;
        }
    }
    ctx->pc = 0x7E47C4u;
    // 0x7e47c4: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7e47c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e47c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e47c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e47cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E47CCu;
    {
        const bool branch_taken_0x7e47cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E47D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E47CCu;
        // 0x7e47d0: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e47cc) {
            ctx->pc = 0x7E47E0u;
            goto label_7e47e0;
        }
    }
    ctx->pc = 0x7E47D4u;
label_7e47d4:
    // 0x7e47d4: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x7e47d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x7e47d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7e47d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7e47dc: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x7e47dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
label_7e47e0:
    // 0x7e47e0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x7e47e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7e47e4:
    // 0x7e47e4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7e47e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e47e8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7e47e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e47ec: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7e47ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e47f0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7e47f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e47f4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7e47f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e47f8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7e47f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e47fc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7e47fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e4800: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7e4800u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e4804: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7e4804u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e4808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e4808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e480c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E480Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E4810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E480Cu;
        // 0x7e4810: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E480Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E4814u;
    // 0x7e4814: 0x0  nop
    ctx->pc = 0x7e4814u;
    // NOP
}
