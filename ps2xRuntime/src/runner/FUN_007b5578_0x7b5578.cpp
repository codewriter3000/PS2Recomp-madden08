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

// Function: FUN_007b5578
// Address: 0x7b5578 - 0x7b5660
void FUN_007b5578_0x7b5578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b5578_0x7b5578");
#endif

    switch (ctx->pc) {
        case 0x7b55c8u: goto label_7b55c8;
        case 0x7b55dcu: goto label_7b55dc;
        case 0x7b55f0u: goto label_7b55f0;
        case 0x7b5614u: goto label_7b5614;
        case 0x7b5628u: goto label_7b5628;
        case 0x7b5640u: goto label_7b5640;
        default: break;
    }

    ctx->pc = 0x7b5578u;

label_7b5578:
    // 0x7b5578: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b5578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b557c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b557cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b5580: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b5580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7b5584: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7b5584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5588: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7b5588u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b558c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b558cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b5590: 0x2904023  subu        $t0, $s4, $s0
    ctx->pc = 0x7b5590u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x7b5594: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b5594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b5598: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b5598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b559c: 0x81842  srl         $v1, $t0, 1
    ctx->pc = 0x7b559cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x7b55a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b55a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b55a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b55a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b55a8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7b55a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b55ac: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x7b55acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7b55b0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7B55B0u;
    {
        const bool branch_taken_0x7b55b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B55B0u;
        // 0x7b55b4: 0x709021  addu        $s2, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b55b0) {
            ctx->pc = 0x7B55F8u;
            goto label_7b55f8;
        }
    }
    ctx->pc = 0x7B55B8u;
    // 0x7b55b8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x7b55b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7b55bc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7b55bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7b55c0: 0xc1ed556  jal         func_7B5558
    ctx->pc = 0x7B55C0u;
    SET_GPR_U32(ctx, 31, 0x7B55C8u);
    ctx->pc = 0x7B55C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B55C0u;
    // 0x7b55c4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5558u, 0x7B55C0u, 0x7B55C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B55C8u;
label_7b55c8:
    // 0x7b55c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7b55c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b55cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b55ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b55d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b55d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b55d4: 0xc1ed55e  jal         func_7B5578
    ctx->pc = 0x7B55D4u;
    SET_GPR_U32(ctx, 31, 0x7B55DCu);
    ctx->pc = 0x7B55D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B55D4u;
    // 0x7b55d8: 0x2647ffff  addiu       $a3, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5578u;
    goto label_7b5578;
    ctx->pc = 0x7B55DCu;
label_7b55dc:
    // 0x7b55dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b55dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b55e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b55e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b55e4: 0x26460001  addiu       $a2, $s2, 0x1
    ctx->pc = 0x7b55e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7b55e8: 0xc1ed55e  jal         func_7B5578
    ctx->pc = 0x7B55E8u;
    SET_GPR_U32(ctx, 31, 0x7B55F0u);
    ctx->pc = 0x7B55ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B55E8u;
    // 0x7b55ec: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5578u;
    goto label_7b5578;
    ctx->pc = 0x7B55F0u;
label_7b55f0:
    // 0x7b55f0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7B55F0u;
    {
        const bool branch_taken_0x7b55f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B55F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B55F0u;
        // 0x7b55f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b55f0) {
            ctx->pc = 0x7B5644u;
            goto label_7b5644;
        }
    }
    ctx->pc = 0x7B55F8u;
label_7b55f8:
    // 0x7b55f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b55f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b55fc: 0x1502000c  bne         $t0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7B55FCu;
    {
        const bool branch_taken_0x7b55fc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B5600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B55FCu;
        // 0x7b5600: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b55fc) {
            ctx->pc = 0x7B5630u;
            goto label_7b5630;
        }
    }
    ctx->pc = 0x7B5604u;
    // 0x7b5604: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b5604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5608: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7b5608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7b560c: 0xc1ed556  jal         func_7B5558
    ctx->pc = 0x7B560Cu;
    SET_GPR_U32(ctx, 31, 0x7B5614u);
    ctx->pc = 0x7B5610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B560Cu;
    // 0x7b5610: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5558u, 0x7B560Cu, 0x7B5614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5614u;
label_7b5614:
    // 0x7b5614: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x7b5614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x7b5618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b5618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b561c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7b561cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7b5620: 0xc1ed556  jal         func_7B5558
    ctx->pc = 0x7B5620u;
    SET_GPR_U32(ctx, 31, 0x7B5628u);
    ctx->pc = 0x7B5624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5620u;
    // 0x7b5624: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5558u, 0x7B5620u, 0x7B5628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5628u;
label_7b5628:
    // 0x7b5628: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7B5628u;
    {
        const bool branch_taken_0x7b5628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5628u;
        // 0x7b562c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5628) {
            ctx->pc = 0x7B5644u;
            goto label_7b5644;
        }
    }
    ctx->pc = 0x7B5630u;
label_7b5630:
    // 0x7b5630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b5630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5634: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7b5634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7b5638: 0xc1ed556  jal         func_7B5558
    ctx->pc = 0x7B5638u;
    SET_GPR_U32(ctx, 31, 0x7B5640u);
    ctx->pc = 0x7B563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5638u;
    // 0x7b563c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5558u, 0x7B5638u, 0x7B5640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5640u;
label_7b5640:
    // 0x7b5640: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b5640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b5644:
    // 0x7b5644: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b5644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b5648: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b5648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b564c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b564cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b5650: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b5650u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b5654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b5658: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5658u;
        // 0x7b565c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5660u;
}
