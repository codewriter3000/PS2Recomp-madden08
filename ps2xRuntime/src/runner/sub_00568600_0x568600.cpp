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

// Function: sub_00568600
// Address: 0x568600 - 0x568718
void sub_00568600_0x568600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00568600_0x568600");
#endif

    switch (ctx->pc) {
        case 0x568620u: goto label_568620;
        case 0x568630u: goto label_568630;
        case 0x56863cu: goto label_56863c;
        case 0x568670u: goto label_568670;
        case 0x5686a4u: goto label_5686a4;
        case 0x5686acu: goto label_5686ac;
        case 0x5686b4u: goto label_5686b4;
        case 0x5686bcu: goto label_5686bc;
        case 0x5686c4u: goto label_5686c4;
        default: break;
    }

    ctx->pc = 0x568600u;

    // 0x568600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x568600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x568604: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x568604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x568608: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x568608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x56860c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x56860cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x568610: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x568610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x568614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x568614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x568618: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x568618u;
    SET_GPR_U32(ctx, 31, 0x568620u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x568618u, 0x568620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568620u;
label_568620:
    // 0x568620: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x568620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568624: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x568624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568628: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x568628u;
    SET_GPR_U32(ctx, 31, 0x568630u);
    ctx->pc = 0x56862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568628u;
    // 0x56862c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x568628u, 0x568630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568630u;
label_568630:
    // 0x568630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x568630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568634: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x568634u;
    SET_GPR_U32(ctx, 31, 0x56863Cu);
    ctx->pc = 0x568638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568634u;
    // 0x568638: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x568634u, 0x56863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56863Cu;
label_56863c:
    // 0x56863c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56863cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x568640: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x568640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568644: 0x2038818  mult        $s1, $s0, $v1
    ctx->pc = 0x568644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x568648: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x568648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56864c: 0x8c450104  lw          $a1, 0x104($v0)
    ctx->pc = 0x56864cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x568650: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x568650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x568654: 0xac850108  sw          $a1, 0x108($a0)
    ctx->pc = 0x568654u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 264), GPR_U32(ctx, 5));
    // 0x568658: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x568658u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56865c: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56865cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x568660: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x568660u;
    {
        const bool branch_taken_0x568660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x568664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568660u;
        // 0x568664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568660) {
            ctx->pc = 0x568670u;
            goto label_568670;
        }
    }
    ctx->pc = 0x568668u;
    // 0x568668: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x568668u;
    SET_GPR_U32(ctx, 31, 0x568670u);
    ctx->pc = 0x56866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568668u;
    // 0x56866c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x568668u, 0x568670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568670u;
label_568670:
    // 0x568670: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x568670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568674: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x568674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x568678: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x568678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x56867c: 0x12430009  beq         $s2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x56867Cu;
    {
        const bool branch_taken_0x56867c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x568680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56867Cu;
        // 0x568680: 0xac400104  sw          $zero, 0x104($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56867c) {
            ctx->pc = 0x5686A4u;
            goto label_5686a4;
        }
    }
    ctx->pc = 0x568684u;
    // 0x568684: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x568684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x568688: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x568688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x56868c: 0x24424640  addiu       $v0, $v0, 0x4640
    ctx->pc = 0x56868cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
    // 0x568690: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x568690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568694: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x568694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x568698: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x568698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56869c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56869Cu;
    SET_GPR_U32(ctx, 31, 0x5686A4u);
    ctx->pc = 0x5686A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56869Cu;
    // 0x5686a0: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56869Cu, 0x5686A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5686A4u;
label_5686a4:
    // 0x5686a4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5686A4u;
    SET_GPR_U32(ctx, 31, 0x5686ACu);
    ctx->pc = 0x5686A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5686A4u;
    // 0x5686a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5686A4u, 0x5686ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5686ACu;
label_5686ac:
    // 0x5686ac: 0xc154890  jal         func_552240
    ctx->pc = 0x5686ACu;
    SET_GPR_U32(ctx, 31, 0x5686B4u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5686ACu, 0x5686B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5686B4u;
label_5686b4:
    // 0x5686b4: 0xc159f26  jal         func_567C98
    ctx->pc = 0x5686B4u;
    SET_GPR_U32(ctx, 31, 0x5686BCu);
    ctx->pc = 0x5686B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5686B4u;
    // 0x5686b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x5686B4u, 0x5686BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5686BCu;
label_5686bc:
    // 0x5686bc: 0xc159f26  jal         func_567C98
    ctx->pc = 0x5686BCu;
    SET_GPR_U32(ctx, 31, 0x5686C4u);
    ctx->pc = 0x5686C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5686BCu;
    // 0x5686c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x5686BCu, 0x5686C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5686C4u;
label_5686c4:
    // 0x5686c4: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x5686c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5686c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5686c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5686cc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5686ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5686d0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5686d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5686d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5686D4u;
    {
        const bool branch_taken_0x5686d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5686D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5686D4u;
        // 0x5686d8: 0xac800254  sw          $zero, 0x254($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 596), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5686d4) {
            ctx->pc = 0x5686E4u;
            goto label_5686e4;
        }
    }
    ctx->pc = 0x5686DCu;
    // 0x5686dc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5686dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5686e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5686e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5686e4:
    // 0x5686e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5686E4u;
    {
        const bool branch_taken_0x5686e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5686E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5686E4u;
        // 0x5686e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5686e4) {
            ctx->pc = 0x5686F4u;
            goto label_5686f4;
        }
    }
    ctx->pc = 0x5686ECu;
    // 0x5686ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5686ECu;
    {
        const bool branch_taken_0x5686ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5686F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5686ECu;
        // 0x5686f0: 0xac800268  sw          $zero, 0x268($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 616), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5686ec) {
            ctx->pc = 0x5686F8u;
            goto label_5686f8;
        }
    }
    ctx->pc = 0x5686F4u;
label_5686f4:
    // 0x5686f4: 0xac820268  sw          $v0, 0x268($a0)
    ctx->pc = 0x5686f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 616), GPR_U32(ctx, 2));
label_5686f8:
    // 0x5686f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5686f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5686fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5686fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x568700: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x568700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x568704: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x568704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x568708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x568708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56870c: 0x3e00008  jr          $ra
    ctx->pc = 0x56870Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x568710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56870Cu;
        // 0x568710: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56870Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x568714u;
    // 0x568714: 0x0  nop
    ctx->pc = 0x568714u;
    // NOP
}
