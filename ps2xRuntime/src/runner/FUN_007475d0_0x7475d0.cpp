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

// Function: FUN_007475d0
// Address: 0x7475d0 - 0x747658
void FUN_007475d0_0x7475d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007475d0_0x7475d0");
#endif

    switch (ctx->pc) {
        case 0x747618u: goto label_747618;
        case 0x74762cu: goto label_74762c;
        case 0x747640u: goto label_747640;
        default: break;
    }

    ctx->pc = 0x7475d0u;

    // 0x7475d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7475d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7475d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7475d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7475d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7475d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7475dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7475dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7475e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7475e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7475e4: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x7475e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x7475e8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7475E8u;
    {
        const bool branch_taken_0x7475e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7475ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7475E8u;
        // 0x7475ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7475e8) {
            ctx->pc = 0x747640u;
            goto label_747640;
        }
    }
    ctx->pc = 0x7475F0u;
    // 0x7475f0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7475f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7475f4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7475f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7475f8: 0x2442ae20  addiu       $v0, $v0, -0x51E0
    ctx->pc = 0x7475f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946336));
    // 0x7475fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7475fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x747600: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x747600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x747604: 0x800008  jr          $a0
    ctx->pc = 0x747604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x74760Cu: goto label_74760c;
            case 0x747620u: goto label_747620;
            case 0x747634u: goto label_747634;
            case 0x747640u: goto label_747640;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747604u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x74760Cu;
label_74760c:
    // 0x74760c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74760cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747610: 0xc1d1da4  jal         func_747690
    ctx->pc = 0x747610u;
    SET_GPR_U32(ctx, 31, 0x747618u);
    ctx->pc = 0x747614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747610u;
    // 0x747614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747690u, 0x747610u, 0x747618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747618u;
label_747618:
    // 0x747618: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x747618u;
    {
        const bool branch_taken_0x747618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747618u;
        // 0x74761c: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747618) {
            ctx->pc = 0x747644u;
            goto label_747644;
        }
    }
    ctx->pc = 0x747620u;
label_747620:
    // 0x747620: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x747620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747624: 0xc1d1da4  jal         func_747690
    ctx->pc = 0x747624u;
    SET_GPR_U32(ctx, 31, 0x74762Cu);
    ctx->pc = 0x747628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747624u;
    // 0x747628: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747690u, 0x747624u, 0x74762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74762Cu;
label_74762c:
    // 0x74762c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x74762Cu;
    {
        const bool branch_taken_0x74762c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74762Cu;
        // 0x747630: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74762c) {
            ctx->pc = 0x747644u;
            goto label_747644;
        }
    }
    ctx->pc = 0x747634u;
label_747634:
    // 0x747634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x747634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747638: 0xc1d1da4  jal         func_747690
    ctx->pc = 0x747638u;
    SET_GPR_U32(ctx, 31, 0x747640u);
    ctx->pc = 0x74763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747638u;
    // 0x74763c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747690u, 0x747638u, 0x747640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747640u;
label_747640:
    // 0x747640: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x747640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_747644:
    // 0x747644: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x747644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x747648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x747648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74764c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74764cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x747650: 0x3e00008  jr          $ra
    ctx->pc = 0x747650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747650u;
        // 0x747654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747658u;
}
