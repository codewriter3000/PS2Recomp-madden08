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

// Function: sub_006F55D8
// Address: 0x6f55d8 - 0x6f5658
void sub_006F55D8_0x6f55d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F55D8_0x6f55d8");
#endif

    switch (ctx->pc) {
        case 0x6f55d8u: goto label_6f55d8;
        case 0x6f55dcu: goto label_6f55dc;
        case 0x6f55e0u: goto label_6f55e0;
        case 0x6f55e4u: goto label_6f55e4;
        case 0x6f55e8u: goto label_6f55e8;
        case 0x6f55ecu: goto label_6f55ec;
        case 0x6f55f0u: goto label_6f55f0;
        case 0x6f55f4u: goto label_6f55f4;
        case 0x6f55f8u: goto label_6f55f8;
        case 0x6f55fcu: goto label_6f55fc;
        case 0x6f5600u: goto label_6f5600;
        case 0x6f5604u: goto label_6f5604;
        case 0x6f5608u: goto label_6f5608;
        case 0x6f560cu: goto label_6f560c;
        case 0x6f5610u: goto label_6f5610;
        case 0x6f5614u: goto label_6f5614;
        case 0x6f5618u: goto label_6f5618;
        case 0x6f561cu: goto label_6f561c;
        case 0x6f5620u: goto label_6f5620;
        case 0x6f5624u: goto label_6f5624;
        case 0x6f5628u: goto label_6f5628;
        case 0x6f562cu: goto label_6f562c;
        case 0x6f5630u: goto label_6f5630;
        case 0x6f5634u: goto label_6f5634;
        case 0x6f5638u: goto label_6f5638;
        case 0x6f563cu: goto label_6f563c;
        case 0x6f5640u: goto label_6f5640;
        case 0x6f5644u: goto label_6f5644;
        case 0x6f5648u: goto label_6f5648;
        case 0x6f564cu: goto label_6f564c;
        case 0x6f5650u: goto label_6f5650;
        case 0x6f5654u: goto label_6f5654;
        default: break;
    }

    ctx->pc = 0x6f55d8u;

label_6f55d8:
    // 0x6f55d8: 0x8f82c748  lw          $v0, -0x38B8($gp)
    ctx->pc = 0x6f55d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952776)));
label_6f55dc:
    // 0x6f55dc: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x6f55dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_6f55e0:
    // 0x6f55e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f55e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f55e4:
    // 0x6f55e4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6f55e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_6f55e8:
    // 0x6f55e8: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x6f55e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6f55ec:
    // 0x6f55ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f55ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f55f0:
    // 0x6f55f0: 0x24638028  addiu       $v1, $v1, -0x7FD8
    ctx->pc = 0x6f55f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934568));
label_6f55f4:
    // 0x6f55f4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f55f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6f55f8:
    // 0x6f55f8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6f55f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_6f55fc:
    // 0x6f55fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f55fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f5600:
    // 0x6f5600: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x6f5600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_6f5604:
    // 0x6f5604: 0x2862001b  slti        $v0, $v1, 0x1B
    ctx->pc = 0x6f5604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
label_6f5608:
    // 0x6f5608: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_6f560c:
    if (ctx->pc == 0x6F560Cu) {
        ctx->pc = 0x6F560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5608u;
        // 0x6f560c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5610u;
        goto label_6f5610;
    }
    ctx->pc = 0x6F5608u;
    {
        const bool branch_taken_0x6f5608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5608u;
        // 0x6f560c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5608) {
            ctx->pc = 0x6F5644u;
            goto label_6f5644;
        }
    }
    ctx->pc = 0x6F5610u;
label_6f5610:
    // 0x6f5610: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f5610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f5614:
    // 0x6f5614: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f5614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f5618:
    // 0x6f5618: 0x2442d820  addiu       $v0, $v0, -0x27E0
    ctx->pc = 0x6f5618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957088));
label_6f561c:
    // 0x6f561c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f561cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f5620:
    // 0x6f5620: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6f5620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f5624:
    // 0x6f5624: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6f5628:
    if (ctx->pc == 0x6F5628u) {
        ctx->pc = 0x6F5628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5624u;
        // 0x6f5628: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F562Cu;
        goto label_6f562c;
    }
    ctx->pc = 0x6F5624u;
    {
        const bool branch_taken_0x6f5624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5624u;
        // 0x6f5628: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5624) {
            ctx->pc = 0x6F5648u;
            goto label_6f5648;
        }
    }
    ctx->pc = 0x6F562Cu;
label_6f562c:
    // 0x6f562c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x6f562cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_6f5630:
    // 0x6f5630: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_6f5634:
    if (ctx->pc == 0x6F5634u) {
        ctx->pc = 0x6F5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5630u;
        // 0x6f5634: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5638u;
        goto label_6f5638;
    }
    ctx->pc = 0x6F5630u;
    {
        const bool branch_taken_0x6f5630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f5630) {
            ctx->pc = 0x6F5634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F5630u;
            // 0x6f5634: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F564Cu;
            goto label_6f564c;
        }
    }
    ctx->pc = 0x6F5638u;
label_6f5638:
    // 0x6f5638: 0x40f809  jalr        $v0
label_6f563c:
    if (ctx->pc == 0x6F563Cu) {
        ctx->pc = 0x6F5640u;
        goto label_6f5640;
    }
    ctx->pc = 0x6F5638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F5640u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5638u, 0x6F5640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F5640u;
label_6f5640:
    // 0x6f5640: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f5640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5644:
    // 0x6f5644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f5644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f5648:
    // 0x6f5648: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x6f5648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6f564c:
    // 0x6f564c: 0x3e00008  jr          $ra
label_6f5650:
    if (ctx->pc == 0x6F5650u) {
        ctx->pc = 0x6F5650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F564Cu;
        // 0x6f5650: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5654u;
        goto label_6f5654;
    }
    ctx->pc = 0x6F564Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F564Cu;
        // 0x6f5650: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F564Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5654u;
label_6f5654:
    // 0x6f5654: 0x0  nop
    ctx->pc = 0x6f5654u;
    // NOP
}
