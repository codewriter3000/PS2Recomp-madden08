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

// Function: sub_0069C5C0
// Address: 0x69c5c0 - 0x69c690
void sub_0069C5C0_0x69c5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069C5C0_0x69c5c0");
#endif

    switch (ctx->pc) {
        case 0x69c604u: goto label_69c604;
        case 0x69c620u: goto label_69c620;
        case 0x69c63cu: goto label_69c63c;
        case 0x69c658u: goto label_69c658;
        case 0x69c674u: goto label_69c674;
        default: break;
    }

    ctx->pc = 0x69c5c0u;

    // 0x69c5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69c5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69c5c4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x69c5c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x69c5c8: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x69c5c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x69c5cc: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x69C5CCu;
    {
        const bool branch_taken_0x69c5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C5CCu;
        // 0x69c5d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c5cc) {
            ctx->pc = 0x69C67Cu;
            goto label_69c67c;
        }
    }
    ctx->pc = 0x69C5D4u;
    // 0x69c5d4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69c5d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69c5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69c5dc: 0x2442fde0  addiu       $v0, $v0, -0x220
    ctx->pc = 0x69c5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966752));
    // 0x69c5e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69c5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69c5e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69c5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69c5e8: 0x800008  jr          $a0
    ctx->pc = 0x69C5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69C5F0u: goto label_69c5f0;
            case 0x69C60Cu: goto label_69c60c;
            case 0x69C628u: goto label_69c628;
            case 0x69C644u: goto label_69c644;
            case 0x69C660u: goto label_69c660;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C5E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69C5F0u;
label_69c5f0:
    // 0x69c5f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c5f4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c5f8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c5fc: 0xc1a4ad8  jal         func_692B60
    ctx->pc = 0x69C5FCu;
    SET_GPR_U32(ctx, 31, 0x69C604u);
    ctx->pc = 0x69C600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C5FCu;
    // 0x69c600: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x692B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692B60u, 0x69C5FCu, 0x69C604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C604u;
label_69c604:
    // 0x69c604: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x69C604u;
    {
        const bool branch_taken_0x69c604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C604u;
        // 0x69c608: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c604) {
            ctx->pc = 0x69C684u;
            goto label_69c684;
        }
    }
    ctx->pc = 0x69C60Cu;
label_69c60c:
    // 0x69c60c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c610: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c614: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c618: 0xc1a4b6a  jal         func_692DA8
    ctx->pc = 0x69C618u;
    SET_GPR_U32(ctx, 31, 0x69C620u);
    ctx->pc = 0x69C61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C618u;
    // 0x69c61c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x692DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692DA8u, 0x69C618u, 0x69C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C620u;
label_69c620:
    // 0x69c620: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x69C620u;
    {
        const bool branch_taken_0x69c620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C620u;
        // 0x69c624: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c620) {
            ctx->pc = 0x69C684u;
            goto label_69c684;
        }
    }
    ctx->pc = 0x69C628u;
label_69c628:
    // 0x69c628: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c62c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c630: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c634: 0xc1a4b38  jal         func_692CE0
    ctx->pc = 0x69C634u;
    SET_GPR_U32(ctx, 31, 0x69C63Cu);
    ctx->pc = 0x69C638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C634u;
    // 0x69c638: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x692CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692CE0u, 0x69C634u, 0x69C63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C63Cu;
label_69c63c:
    // 0x69c63c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x69C63Cu;
    {
        const bool branch_taken_0x69c63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C63Cu;
        // 0x69c640: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c63c) {
            ctx->pc = 0x69C684u;
            goto label_69c684;
        }
    }
    ctx->pc = 0x69C644u;
label_69c644:
    // 0x69c644: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c648: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c64c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c64cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c650: 0xc1a4082  jal         func_690208
    ctx->pc = 0x69C650u;
    SET_GPR_U32(ctx, 31, 0x69C658u);
    ctx->pc = 0x69C654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C650u;
    // 0x69c654: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690208u, 0x69C650u, 0x69C658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C658u;
label_69c658:
    // 0x69c658: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x69C658u;
    {
        const bool branch_taken_0x69c658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C658u;
        // 0x69c65c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c658) {
            ctx->pc = 0x69C684u;
            goto label_69c684;
        }
    }
    ctx->pc = 0x69C660u;
label_69c660:
    // 0x69c660: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c664: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c668: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c66c: 0xc1a71a4  jal         func_69C690
    ctx->pc = 0x69C66Cu;
    SET_GPR_U32(ctx, 31, 0x69C674u);
    ctx->pc = 0x69C670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C66Cu;
    // 0x69c670: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C690u, 0x69C66Cu, 0x69C674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C674u;
label_69c674:
    // 0x69c674: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69C674u;
    {
        const bool branch_taken_0x69c674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C674u;
        // 0x69c678: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c674) {
            ctx->pc = 0x69C684u;
            goto label_69c684;
        }
    }
    ctx->pc = 0x69C67Cu;
label_69c67c:
    // 0x69c67c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x69c67cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69c684:
    // 0x69c684: 0x3e00008  jr          $ra
    ctx->pc = 0x69C684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C684u;
        // 0x69c688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C68Cu;
    // 0x69c68c: 0x0  nop
    ctx->pc = 0x69c68cu;
    // NOP
}
