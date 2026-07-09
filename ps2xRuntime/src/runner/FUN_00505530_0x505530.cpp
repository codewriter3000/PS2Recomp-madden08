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

// Function: FUN_00505530
// Address: 0x505530 - 0x505700
void FUN_00505530_0x505530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00505530_0x505530");
#endif

    switch (ctx->pc) {
        case 0x505664u: goto label_505664;
        case 0x50569cu: goto label_50569c;
        case 0x5056acu: goto label_5056ac;
        case 0x5056c4u: goto label_5056c4;
        case 0x5056dcu: goto label_5056dc;
        default: break;
    }

    ctx->pc = 0x505530u;

    // 0x505530: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x505530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x505534: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x505534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x505538: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x505538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x50553c: 0x3c110063  lui         $s1, 0x63
    ctx->pc = 0x50553cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)99 << 16));
    // 0x505540: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x505540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x505544: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x505544u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505548: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x505548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x50554c: 0x36318e39  ori         $s1, $s1, 0x8E39
    ctx->pc = 0x50554cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)36409);
    // 0x505550: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x505550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x505554: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x505554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x505558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x505558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50555c: 0x90a60008  lbu         $a2, 0x8($a1)
    ctx->pc = 0x50555cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x505560: 0x28c2000d  slti        $v0, $a2, 0xD
    ctx->pc = 0x505560u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x505564: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x505564u;
    {
        const bool branch_taken_0x505564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x505568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505564u;
        // 0x505568: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505564) {
            ctx->pc = 0x505590u;
            goto label_505590;
        }
    }
    ctx->pc = 0x50556Cu;
    // 0x50556c: 0x28c2000a  slti        $v0, $a2, 0xA
    ctx->pc = 0x50556cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x505570: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x505570u;
    {
        const bool branch_taken_0x505570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x505570) {
            ctx->pc = 0x505574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505570u;
            // 0x505574: 0x90a20004  lbu         $v0, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x505594u;
            goto label_505594;
        }
    }
    ctx->pc = 0x505578u;
    // 0x505578: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x505578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50557c: 0x38c2000c  xori        $v0, $a2, 0xC
    ctx->pc = 0x50557cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)12);
    // 0x505580: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x505580u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x505584: 0x3c110080  lui         $s1, 0x80
    ctx->pc = 0x505584u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)128 << 16));
    // 0x505588: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x505588u;
    {
        const bool branch_taken_0x505588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505588u;
        // 0x50558c: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505588) {
            ctx->pc = 0x5055DCu;
            goto label_5055dc;
        }
    }
    ctx->pc = 0x505590u;
label_505590:
    // 0x505590: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x505590u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
label_505594:
    // 0x505594: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x505594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x505598: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x505598u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x50559c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50559Cu;
    {
        const bool branch_taken_0x50559c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5055A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50559Cu;
        // 0x5055a0: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50559c) {
            ctx->pc = 0x5055B0u;
            goto label_5055b0;
        }
    }
    ctx->pc = 0x5055A4u;
    // 0x5055a4: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x5055a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x5055a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5055A8u;
    {
        const bool branch_taken_0x5055a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5055ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5055A8u;
        // 0x5055ac: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5055a8) {
            ctx->pc = 0x5055BCu;
            goto label_5055bc;
        }
    }
    ctx->pc = 0x5055B0u;
label_5055b0:
    // 0x5055b0: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x5055b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x5055b4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5055b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5055b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5055b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5055bc:
    // 0x5055bc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5055BCu;
    {
        const bool branch_taken_0x5055bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5055C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5055BCu;
        // 0x5055c0: 0x2cc2000d  sltiu       $v0, $a2, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5055bc) {
            ctx->pc = 0x5055E0u;
            goto label_5055e0;
        }
    }
    ctx->pc = 0x5055C4u;
    // 0x5055c4: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x5055c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x5055c8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5055c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5055cc: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x5055ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5055d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5055d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5055d4: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x5055d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5055d8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5055d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5055dc:
    // 0x5055dc: 0x2cc2000d  sltiu       $v0, $a2, 0xD
    ctx->pc = 0x5055dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_5055e0:
    // 0x5055e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5055E0u;
    {
        const bool branch_taken_0x5055e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5055E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5055E0u;
        // 0x5055e4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5055e0) {
            ctx->pc = 0x505618u;
            goto label_505618;
        }
    }
    ctx->pc = 0x5055E8u;
    // 0x5055e8: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x5055e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5055ec: 0x24421910  addiu       $v0, $v0, 0x1910
    ctx->pc = 0x5055ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6416));
    // 0x5055f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5055f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5055f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5055f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5055f8: 0x800008  jr          $a0
    ctx->pc = 0x5055F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x505600u: goto label_505600;
            case 0x505610u: goto label_505610;
            case 0x505618u: goto label_505618;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5055F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x505600u;
label_505600:
    // 0x505600: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x505600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x505604: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x505604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x505608: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x505608u;
    {
        const bool branch_taken_0x505608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505608u;
        // 0x50560c: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x505608) {
            ctx->pc = 0x50561Cu;
            goto label_50561c;
        }
    }
    ctx->pc = 0x505610u;
label_505610:
    // 0x505610: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x505610u;
    {
        const bool branch_taken_0x505610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505610u;
        // 0x505614: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505610) {
            ctx->pc = 0x50561Cu;
            goto label_50561c;
        }
    }
    ctx->pc = 0x505618u;
label_505618:
    // 0x505618: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x505618u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50561c:
    // 0x50561c: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x50561cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x505620: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x505620u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x505624: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x505624u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x505628: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x505628u;
    {
        const bool branch_taken_0x505628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505628u;
        // 0x50562c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505628) {
            ctx->pc = 0x505650u;
            goto label_505650;
        }
    }
    ctx->pc = 0x505630u;
    // 0x505630: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x505630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x505634: 0x24421950  addiu       $v0, $v0, 0x1950
    ctx->pc = 0x505634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6480));
    // 0x505638: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x505638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x50563c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x50563cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x505640: 0x800008  jr          $a0
    ctx->pc = 0x505640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x505648u: goto label_505648;
            case 0x505650u: goto label_505650;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505640u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x505648u;
label_505648:
    // 0x505648: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x505648u;
    {
        const bool branch_taken_0x505648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505648u;
        // 0x50564c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505648) {
            ctx->pc = 0x505654u;
            goto label_505654;
        }
    }
    ctx->pc = 0x505650u;
label_505650:
    // 0x505650: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x505650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_505654:
    // 0x505654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x505654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x505658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50565c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50565Cu;
    SET_GPR_U32(ctx, 31, 0x505664u);
    ctx->pc = 0x505660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50565Cu;
    // 0x505660: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50565Cu, 0x505664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505664u;
label_505664:
    // 0x505664: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x505664u;
    {
        const bool branch_taken_0x505664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x505668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505664u;
        // 0x505668: 0x24020061  addiu       $v0, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505664) {
            ctx->pc = 0x505670u;
            goto label_505670;
        }
    }
    ctx->pc = 0x50566Cu;
    // 0x50566c: 0x24020062  addiu       $v0, $zero, 0x62
    ctx->pc = 0x50566cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
label_505670:
    // 0x505670: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x505670u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x505674: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x505674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x505678: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x505678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x50567c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x50567cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505680: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x505680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505684: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x505684u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x505688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x505688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50568c: 0xa3b40002  sb          $s4, 0x2($sp)
    ctx->pc = 0x50568cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 20));
    // 0x505690: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x505690u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x505694: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x505694u;
    SET_GPR_U32(ctx, 31, 0x50569Cu);
    ctx->pc = 0x505698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505694u;
    // 0x505698: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x505694u, 0x50569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50569Cu;
label_50569c:
    // 0x50569c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50569cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5056a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5056a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5056a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5056A4u;
    SET_GPR_U32(ctx, 31, 0x5056ACu);
    ctx->pc = 0x5056A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5056A4u;
    // 0x5056a8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5056A4u, 0x5056ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5056ACu;
label_5056ac:
    // 0x5056ac: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x5056acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x5056b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5056b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5056b4: 0xa3b20002  sb          $s2, 0x2($sp)
    ctx->pc = 0x5056b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x5056b8: 0xa3b50001  sb          $s5, 0x1($sp)
    ctx->pc = 0x5056b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 21));
    // 0x5056bc: 0xc140eac  jal         func_503AB0
    ctx->pc = 0x5056BCu;
    SET_GPR_U32(ctx, 31, 0x5056C4u);
    ctx->pc = 0x5056C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5056BCu;
    // 0x5056c0: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503AB0u, 0x5056BCu, 0x5056C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5056C4u;
label_5056c4:
    // 0x5056c4: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x5056c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x5056c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5056c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5056cc: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x5056ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5056d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5056d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5056d4: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x5056D4u;
    SET_GPR_U32(ctx, 31, 0x5056DCu);
    ctx->pc = 0x5056D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5056D4u;
    // 0x5056d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x5056D4u, 0x5056DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5056DCu;
label_5056dc:
    // 0x5056dc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5056dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5056e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5056e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5056e4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5056e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5056e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5056e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5056ec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5056ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5056f0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5056f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5056f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5056f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5056f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5056F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5056FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5056F8u;
        // 0x5056fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5056F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505700u;
}
