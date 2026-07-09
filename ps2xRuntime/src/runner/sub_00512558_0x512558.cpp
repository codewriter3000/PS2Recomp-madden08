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

// Function: sub_00512558
// Address: 0x512558 - 0x5127e0
void sub_00512558_0x512558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00512558_0x512558");
#endif

    switch (ctx->pc) {
        case 0x5125b0u: goto label_5125b0;
        case 0x5125dcu: goto label_5125dc;
        case 0x5125e4u: goto label_5125e4;
        case 0x5125f8u: goto label_5125f8;
        case 0x512604u: goto label_512604;
        case 0x512618u: goto label_512618;
        case 0x512648u: goto label_512648;
        case 0x512674u: goto label_512674;
        case 0x512680u: goto label_512680;
        case 0x5126d8u: goto label_5126d8;
        case 0x5126e4u: goto label_5126e4;
        case 0x51274cu: goto label_51274c;
        default: break;
    }

    ctx->pc = 0x512558u;

    // 0x512558: 0x3e00008  jr          $ra
    ctx->pc = 0x512558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512558u;
        // 0x51255c: 0x9082015e  lbu         $v0, 0x15E($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 350)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512560u;
    // 0x512560: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x512560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x512564: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x512564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x512568: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x512568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x51256c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x51256cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512570: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x512570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x512574: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x512574u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x512578: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x512578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x51257c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51257cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512580: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x512580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x512584: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x512584u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512588: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x512588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x51258c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x51258cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512590: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x512590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x512594: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x512594u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512598: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x512598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x51259c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x51259cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5125a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5125a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5125a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5125a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5125a8: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x5125A8u;
    SET_GPR_U32(ctx, 31, 0x5125B0u);
    ctx->pc = 0x5125ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5125A8u;
    // 0x5125ac: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x5125A8u, 0x5125B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5125B0u;
label_5125b0:
    // 0x5125b0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5125B0u;
    {
        const bool branch_taken_0x5125b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5125B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5125B0u;
        // 0x5125b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5125b0) {
            ctx->pc = 0x5125CCu;
            goto label_5125cc;
        }
    }
    ctx->pc = 0x5125B8u;
    // 0x5125b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5125b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5125bc: 0x12020061  beq         $s0, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x5125BCu;
    {
        const bool branch_taken_0x5125bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5125C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5125BCu;
        // 0x5125c0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5125bc) {
            ctx->pc = 0x512744u;
            goto label_512744;
        }
    }
    ctx->pc = 0x5125C4u;
    // 0x5125c4: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x5125C4u;
    {
        const bool branch_taken_0x5125c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5125C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5125C4u;
        // 0x5125c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5125c4) {
            ctx->pc = 0x5127B0u;
            goto label_5127b0;
        }
    }
    ctx->pc = 0x5125CCu;
label_5125cc:
    // 0x5125cc: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x5125ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x5125d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5125d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5125d4: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x5125D4u;
    SET_GPR_U32(ctx, 31, 0x5125DCu);
    ctx->pc = 0x5125D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5125D4u;
    // 0x5125d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x5125D4u, 0x5125DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5125DCu;
label_5125dc:
    // 0x5125dc: 0xc144764  jal         func_511D90
    ctx->pc = 0x5125DCu;
    SET_GPR_U32(ctx, 31, 0x5125E4u);
    ctx->pc = 0x5125E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5125DCu;
    // 0x5125e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511D90u, 0x5125DCu, 0x5125E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5125E4u;
label_5125e4:
    // 0x5125e4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5125e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5125e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5125e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5125ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5125ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5125f0: 0xc1446f2  jal         func_511BC8
    ctx->pc = 0x5125F0u;
    SET_GPR_U32(ctx, 31, 0x5125F8u);
    ctx->pc = 0x5125F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5125F0u;
    // 0x5125f4: 0x927403fd  lbu         $s4, 0x3FD($s3) (Delay Slot)
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1021)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511BC8u, 0x5125F0u, 0x5125F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5125F8u;
label_5125f8:
    // 0x5125f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5125f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5125fc: 0xc144700  jal         func_511C00
    ctx->pc = 0x5125FCu;
    SET_GPR_U32(ctx, 31, 0x512604u);
    ctx->pc = 0x512600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5125FCu;
    // 0x512600: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511C00u, 0x5125FCu, 0x512604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512604u;
label_512604:
    // 0x512604: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x512604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512608: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x512608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51260c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51260cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512610: 0xc144796  jal         func_511E58
    ctx->pc = 0x512610u;
    SET_GPR_U32(ctx, 31, 0x512618u);
    ctx->pc = 0x512614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512610u;
    // 0x512614: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511E58u, 0x512610u, 0x512618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512618u;
label_512618:
    // 0x512618: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x512618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x51261c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x51261cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512620: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x512620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x512624: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x512624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x512628: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x512628u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51262c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x51262cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x512630: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x512630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512634: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x512634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x512638: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x512638u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51263c: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x51263cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x512640: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x512640u;
    SET_GPR_U32(ctx, 31, 0x512648u);
    ctx->pc = 0x512644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512640u;
    // 0x512644: 0x94460004  lhu         $a2, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x512640u, 0x512648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512648u;
label_512648:
    // 0x512648: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x512648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51264c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51264cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512650: 0xae440008  sw          $a0, 0x8($s2)
    ctx->pc = 0x512650u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    // 0x512654: 0x92620318  lbu         $v0, 0x318($s3)
    ctx->pc = 0x512654u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 792)));
    // 0x512658: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x512658u;
    {
        const bool branch_taken_0x512658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512658u;
        // 0x51265c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512658) {
            ctx->pc = 0x512690u;
            goto label_512690;
        }
    }
    ctx->pc = 0x512660u;
    // 0x512660: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x512660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x512664: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x512664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x512668: 0x568021  addu        $s0, $v0, $s6
    ctx->pc = 0x512668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x51266c: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x51266Cu;
    SET_GPR_U32(ctx, 31, 0x512674u);
    ctx->pc = 0x512670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51266Cu;
    // 0x512670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x51266Cu, 0x512674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512674u;
label_512674:
    // 0x512674: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x512674u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x512678: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x512678u;
    SET_GPR_U32(ctx, 31, 0x512680u);
    ctx->pc = 0x51267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512678u;
    // 0x51267c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x512678u, 0x512680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512680u;
label_512680:
    // 0x512680: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x512680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x512684: 0x16820002  bne         $s4, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x512684u;
    {
        const bool branch_taken_0x512684 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x512688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512684u;
        // 0x512688: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512684) {
            ctx->pc = 0x512690u;
            goto label_512690;
        }
    }
    ctx->pc = 0x51268Cu;
    // 0x51268c: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x51268cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_512690:
    // 0x512690: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x512690u;
    {
        const bool branch_taken_0x512690 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x512694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512690u;
        // 0x512694: 0x8e6301c8  lw          $v1, 0x1C8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512690) {
            ctx->pc = 0x5126A8u;
            goto label_5126a8;
        }
    }
    ctx->pc = 0x512698u;
    // 0x512698: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x512698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x51269c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x51269cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5126a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5126A0u;
    {
        const bool branch_taken_0x5126a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5126A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5126A0u;
        // 0x5126a4: 0x751823  subu        $v1, $v1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5126a0) {
            ctx->pc = 0x5126B4u;
            goto label_5126b4;
        }
    }
    ctx->pc = 0x5126A8u;
label_5126a8:
    // 0x5126a8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5126a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5126ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5126acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5126b0: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x5126b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_5126b4:
    // 0x5126b4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5126b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5126b8: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x5126b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x5126bc: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x5126bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5126c0: 0x2411007c  addiu       $s1, $zero, 0x7C
    ctx->pc = 0x5126c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x5126c4: 0xc64c0010  lwc1        $f12, 0x10($s2)
    ctx->pc = 0x5126c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5126c8: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x5126c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5126cc: 0x568021  addu        $s0, $v0, $s6
    ctx->pc = 0x5126ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5126d0: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x5126D0u;
    SET_GPR_U32(ctx, 31, 0x5126D8u);
    ctx->pc = 0x5126D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5126D0u;
    // 0x5126d4: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x5126D0u, 0x5126D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5126D8u;
label_5126d8:
    // 0x5126d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5126d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5126dc: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x5126DCu;
    SET_GPR_U32(ctx, 31, 0x5126E4u);
    ctx->pc = 0x5126E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5126DCu;
    // 0x5126e0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x5126DCu, 0x5126E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5126E4u;
label_5126e4:
    // 0x5126e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5126e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5126e8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x5126e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5126ec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x5126ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x5126f0: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x5126f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5126f4: 0x512018  mult        $a0, $v0, $s1
    ctx->pc = 0x5126f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5126f8: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x5126f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x5126fc: 0x961021  addu        $v0, $a0, $s6
    ctx->pc = 0x5126fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x512700: 0xe441002c  swc1        $f1, 0x2C($v0)
    ctx->pc = 0x512700u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x512704: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x512704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x512708: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x512708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51270c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x51270cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x512710: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x512710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x512714: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x512714u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x512718: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x512718u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x51271c: 0xe641001c  swc1        $f1, 0x1C($s2)
    ctx->pc = 0x51271cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x512720: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x512720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x512724: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x512724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x512728: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x512728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x51272c: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x51272cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x512730: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x512730u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x512734: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x512734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x512738: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x512738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x51273c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x51273Cu;
    {
        const bool branch_taken_0x51273c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51273Cu;
        // 0x512740: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51273c) {
            ctx->pc = 0x5127A8u;
            goto label_5127a8;
        }
    }
    ctx->pc = 0x512744u;
label_512744:
    // 0x512744: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x512744u;
    SET_GPR_U32(ctx, 31, 0x51274Cu);
    ctx->pc = 0x512748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512744u;
    // 0x512748: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x512744u, 0x51274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51274Cu;
label_51274c:
    // 0x51274c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x51274cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x512750: 0x14510016  bne         $v0, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x512750u;
    {
        const bool branch_taken_0x512750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x512754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512750u;
        // 0x512754: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512750) {
            ctx->pc = 0x5127ACu;
            goto label_5127ac;
        }
    }
    ctx->pc = 0x512758u;
    // 0x512758: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x512758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x51275c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x51275cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x512760: 0x8e6201c8  lw          $v0, 0x1C8($s3)
    ctx->pc = 0x512760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x512764: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x512764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x512768: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x512768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x51276c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x51276cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x512770: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x512770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x512774: 0xae6201c8  sw          $v0, 0x1C8($s3)
    ctx->pc = 0x512774u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 456), GPR_U32(ctx, 2));
    // 0x512778: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x512778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x51277c: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x51277cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x512780: 0x861018  mult        $v0, $a0, $a2
    ctx->pc = 0x512780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x512784: 0x562021  addu        $a0, $v0, $s6
    ctx->pc = 0x512784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x512788: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x512788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x51278c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x51278cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x512790: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x512790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x512794: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x512794u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x512798: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x512798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x51279c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x51279cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5127a0: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x5127A0u;
    {
        const bool branch_taken_0x5127a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5127a0) {
            ctx->pc = 0x5127A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5127A0u;
            // 0x5127a4: 0xae40001c  sw          $zero, 0x1C($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5127ACu;
            goto label_5127ac;
        }
    }
    ctx->pc = 0x5127A8u;
label_5127a8:
    // 0x5127a8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5127a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5127ac:
    // 0x5127ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5127acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5127b0:
    // 0x5127b0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5127b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5127b4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5127b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5127b8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5127b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5127bc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5127bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5127c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5127c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5127c4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5127c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5127c8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5127c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5127cc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5127ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5127d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5127d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5127d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5127D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5127D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5127D4u;
        // 0x5127d8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5127D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5127DCu;
    // 0x5127dc: 0x0  nop
    ctx->pc = 0x5127dcu;
    // NOP
}
