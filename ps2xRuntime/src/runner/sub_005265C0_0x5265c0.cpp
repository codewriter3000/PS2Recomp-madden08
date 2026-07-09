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

// Function: sub_005265C0
// Address: 0x5265c0 - 0x5266d8
void sub_005265C0_0x5265c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005265C0_0x5265c0");
#endif

    switch (ctx->pc) {
        case 0x5265d4u: goto label_5265d4;
        case 0x5265fcu: goto label_5265fc;
        case 0x526610u: goto label_526610;
        case 0x526624u: goto label_526624;
        case 0x526638u: goto label_526638;
        case 0x52664cu: goto label_52664c;
        case 0x52666cu: goto label_52666c;
        case 0x52667cu: goto label_52667c;
        case 0x52668cu: goto label_52668c;
        case 0x5266b4u: goto label_5266b4;
        case 0x5266c4u: goto label_5266c4;
        default: break;
    }

    ctx->pc = 0x5265c0u;

    // 0x5265c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5265c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5265c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5265c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5265c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5265c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5265cc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5265CCu;
    SET_GPR_U32(ctx, 31, 0x5265D4u);
    ctx->pc = 0x5265D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5265CCu;
    // 0x5265d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5265CCu, 0x5265D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5265D4u;
label_5265d4:
    // 0x5265d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5265d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5265d8: 0x1443002a  bne         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x5265D8u;
    {
        const bool branch_taken_0x5265d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5265d8) {
            ctx->pc = 0x526684u;
            goto label_526684;
        }
    }
    ctx->pc = 0x5265E0u;
    // 0x5265e0: 0x92020b32  lbu         $v0, 0xB32($s0)
    ctx->pc = 0x5265e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2866)));
    // 0x5265e4: 0x2442ffed  addiu       $v0, $v0, -0x13
    ctx->pc = 0x5265e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
    // 0x5265e8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5265e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5265ec: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5265ECu;
    {
        const bool branch_taken_0x5265ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5265F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5265ECu;
        // 0x5265f0: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5265ec) {
            ctx->pc = 0x526654u;
            goto label_526654;
        }
    }
    ctx->pc = 0x5265F4u;
    // 0x5265f4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5265F4u;
    SET_GPR_U32(ctx, 31, 0x5265FCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5265F4u, 0x5265FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5265FCu;
label_5265fc:
    // 0x5265fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5265fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526600: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x526600u;
    {
        const bool branch_taken_0x526600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x526600) {
            ctx->pc = 0x526644u;
            goto label_526644;
        }
    }
    ctx->pc = 0x526608u;
    // 0x526608: 0xc187750  jal         func_61DD40
    ctx->pc = 0x526608u;
    SET_GPR_U32(ctx, 31, 0x526610u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x526608u, 0x526610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526610u;
label_526610:
    // 0x526610: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x526610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x526614: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x526614u;
    {
        const bool branch_taken_0x526614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x526614) {
            ctx->pc = 0x526644u;
            goto label_526644;
        }
    }
    ctx->pc = 0x52661Cu;
    // 0x52661c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x52661Cu;
    SET_GPR_U32(ctx, 31, 0x526624u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x52661Cu, 0x526624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526624u;
label_526624:
    // 0x526624: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x526624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x526628: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x526628u;
    {
        const bool branch_taken_0x526628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x526628) {
            ctx->pc = 0x526644u;
            goto label_526644;
        }
    }
    ctx->pc = 0x526630u;
    // 0x526630: 0xc187750  jal         func_61DD40
    ctx->pc = 0x526630u;
    SET_GPR_U32(ctx, 31, 0x526638u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x526630u, 0x526638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526638u;
label_526638:
    // 0x526638: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x526638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x52663c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x52663Cu;
    {
        const bool branch_taken_0x52663c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x526640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52663Cu;
        // 0x526640: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52663c) {
            ctx->pc = 0x526654u;
            goto label_526654;
        }
    }
    ctx->pc = 0x526644u;
label_526644:
    // 0x526644: 0xc149644  jal         func_525910
    ctx->pc = 0x526644u;
    SET_GPR_U32(ctx, 31, 0x52664Cu);
    ctx->pc = 0x526648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526644u;
    // 0x526648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525910u, 0x526644u, 0x52664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52664Cu;
label_52664c:
    // 0x52664c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x52664Cu;
    {
        const bool branch_taken_0x52664c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52664Cu;
        // 0x526650: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52664c) {
            ctx->pc = 0x5266C8u;
            goto label_5266c8;
        }
    }
    ctx->pc = 0x526654u;
label_526654:
    // 0x526654: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x526654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526658: 0x9043b407  lbu         $v1, -0x4BF9($v0)
    ctx->pc = 0x526658u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947847)));
    // 0x52665c: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52665Cu;
    {
        const bool branch_taken_0x52665c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x52665c) {
            ctx->pc = 0x526674u;
            goto label_526674;
        }
    }
    ctx->pc = 0x526664u;
    // 0x526664: 0xc1495ce  jal         func_525738
    ctx->pc = 0x526664u;
    SET_GPR_U32(ctx, 31, 0x52666Cu);
    ctx->pc = 0x526668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526664u;
    // 0x526668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525738u, 0x526664u, 0x52666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52666Cu;
label_52666c:
    // 0x52666c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x52666Cu;
    {
        const bool branch_taken_0x52666c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52666Cu;
        // 0x526670: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52666c) {
            ctx->pc = 0x5266C8u;
            goto label_5266c8;
        }
    }
    ctx->pc = 0x526674u;
label_526674:
    // 0x526674: 0xc149c2c  jal         func_5270B0
    ctx->pc = 0x526674u;
    SET_GPR_U32(ctx, 31, 0x52667Cu);
    ctx->pc = 0x526678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526674u;
    // 0x526678: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5270B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5270B0u, 0x526674u, 0x52667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52667Cu;
label_52667c:
    // 0x52667c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x52667Cu;
    {
        const bool branch_taken_0x52667c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52667Cu;
        // 0x526680: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52667c) {
            ctx->pc = 0x5266C8u;
            goto label_5266c8;
        }
    }
    ctx->pc = 0x526684u;
label_526684:
    // 0x526684: 0xc15709a  jal         func_55C268
    ctx->pc = 0x526684u;
    SET_GPR_U32(ctx, 31, 0x52668Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x526684u, 0x52668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52668Cu;
label_52668c:
    // 0x52668c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x52668cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x526690: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x526690u;
    {
        const bool branch_taken_0x526690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x526690) {
            ctx->pc = 0x526694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x526690u;
            // 0x526694: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5266C8u;
            goto label_5266c8;
        }
    }
    ctx->pc = 0x526698u;
    // 0x526698: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x526698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x52669c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x52669cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5266a0: 0x9043b407  lbu         $v1, -0x4BF9($v0)
    ctx->pc = 0x5266a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x91B407u));
    // 0x5266a4: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5266A4u;
    {
        const bool branch_taken_0x5266a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5266a4) {
            ctx->pc = 0x5266BCu;
            goto label_5266bc;
        }
    }
    ctx->pc = 0x5266ACu;
    // 0x5266ac: 0xc1497d2  jal         func_525F48
    ctx->pc = 0x5266ACu;
    SET_GPR_U32(ctx, 31, 0x5266B4u);
    ctx->pc = 0x5266B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5266ACu;
    // 0x5266b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525F48u, 0x5266ACu, 0x5266B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5266B4u;
label_5266b4:
    // 0x5266b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5266B4u;
    {
        const bool branch_taken_0x5266b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5266B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5266B4u;
        // 0x5266b8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5266b4) {
            ctx->pc = 0x5266C8u;
            goto label_5266c8;
        }
    }
    ctx->pc = 0x5266BCu;
label_5266bc:
    // 0x5266bc: 0xc149cb8  jal         func_5272E0
    ctx->pc = 0x5266BCu;
    SET_GPR_U32(ctx, 31, 0x5266C4u);
    ctx->pc = 0x5266C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5266BCu;
    // 0x5266c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5272E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5272E0u, 0x5266BCu, 0x5266C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5266C4u;
label_5266c4:
    // 0x5266c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5266c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5266c8:
    // 0x5266c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5266c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5266cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5266CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5266D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5266CCu;
        // 0x5266d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5266CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5266D4u;
    // 0x5266d4: 0x0  nop
    ctx->pc = 0x5266d4u;
    // NOP
}
