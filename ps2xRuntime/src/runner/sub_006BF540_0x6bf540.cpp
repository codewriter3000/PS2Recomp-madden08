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

// Function: sub_006BF540
// Address: 0x6bf540 - 0x6bf598
void sub_006BF540_0x6bf540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BF540_0x6bf540");
#endif

    switch (ctx->pc) {
        case 0x6bf540u: goto label_6bf540;
        case 0x6bf544u: goto label_6bf544;
        case 0x6bf548u: goto label_6bf548;
        case 0x6bf54cu: goto label_6bf54c;
        case 0x6bf550u: goto label_6bf550;
        case 0x6bf554u: goto label_6bf554;
        case 0x6bf558u: goto label_6bf558;
        case 0x6bf55cu: goto label_6bf55c;
        case 0x6bf560u: goto label_6bf560;
        case 0x6bf564u: goto label_6bf564;
        case 0x6bf568u: goto label_6bf568;
        case 0x6bf56cu: goto label_6bf56c;
        case 0x6bf570u: goto label_6bf570;
        case 0x6bf574u: goto label_6bf574;
        case 0x6bf578u: goto label_6bf578;
        case 0x6bf57cu: goto label_6bf57c;
        case 0x6bf580u: goto label_6bf580;
        case 0x6bf584u: goto label_6bf584;
        case 0x6bf588u: goto label_6bf588;
        case 0x6bf58cu: goto label_6bf58c;
        case 0x6bf590u: goto label_6bf590;
        case 0x6bf594u: goto label_6bf594;
        default: break;
    }

    ctx->pc = 0x6bf540u;

label_6bf540:
    // 0x6bf540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bf540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6bf544:
    // 0x6bf544: 0x9783ba9e  lhu         $v1, -0x4562($gp)
    ctx->pc = 0x6bf544u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949534)));
label_6bf548:
    // 0x6bf548: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bf548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6bf54c:
    // 0x6bf54c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_6bf550:
    if (ctx->pc == 0x6BF550u) {
        ctx->pc = 0x6BF550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF54Cu;
        // 0x6bf550: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF554u;
        goto label_6bf554;
    }
    ctx->pc = 0x6BF54Cu;
    {
        const bool branch_taken_0x6bf54c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BF550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF54Cu;
        // 0x6bf550: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf54c) {
            ctx->pc = 0x6BF568u;
            goto label_6bf568;
        }
    }
    ctx->pc = 0x6BF554u;
label_6bf554:
    // 0x6bf554: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6bf554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6bf558:
    // 0x6bf558: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_6bf55c:
    if (ctx->pc == 0x6BF55Cu) {
        ctx->pc = 0x6BF55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF558u;
        // 0x6bf55c: 0x8f82ba90  lw          $v0, -0x4570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949520)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF560u;
        goto label_6bf560;
    }
    ctx->pc = 0x6BF558u;
    {
        const bool branch_taken_0x6bf558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BF55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF558u;
        // 0x6bf55c: 0x8f82ba90  lw          $v0, -0x4570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf558) {
            ctx->pc = 0x6BF570u;
            goto label_6bf570;
        }
    }
    ctx->pc = 0x6BF560u;
label_6bf560:
    // 0x6bf560: 0x10000008  b           . + 4 + (0x8 << 2)
label_6bf564:
    if (ctx->pc == 0x6BF564u) {
        ctx->pc = 0x6BF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF560u;
        // 0x6bf564: 0xa780ba9c  sh          $zero, -0x4564($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294949532), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF568u;
        goto label_6bf568;
    }
    ctx->pc = 0x6BF560u;
    {
        const bool branch_taken_0x6bf560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF560u;
        // 0x6bf564: 0xa780ba9c  sh          $zero, -0x4564($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294949532), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf560) {
            ctx->pc = 0x6BF584u;
            goto label_6bf584;
        }
    }
    ctx->pc = 0x6BF568u;
label_6bf568:
    // 0x6bf568: 0x10000006  b           . + 4 + (0x6 << 2)
label_6bf56c:
    if (ctx->pc == 0x6BF56Cu) {
        ctx->pc = 0x6BF56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF568u;
        // 0x6bf56c: 0xa783ba9c  sh          $v1, -0x4564($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294949532), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF570u;
        goto label_6bf570;
    }
    ctx->pc = 0x6BF568u;
    {
        const bool branch_taken_0x6bf568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF568u;
        // 0x6bf56c: 0xa783ba9c  sh          $v1, -0x4564($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294949532), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf568) {
            ctx->pc = 0x6BF584u;
            goto label_6bf584;
        }
    }
    ctx->pc = 0x6BF570u;
label_6bf570:
    // 0x6bf570: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_6bf574:
    if (ctx->pc == 0x6BF574u) {
        ctx->pc = 0x6BF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF570u;
        // 0x6bf574: 0xa780ba9c  sh          $zero, -0x4564($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294949532), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF578u;
        goto label_6bf578;
    }
    ctx->pc = 0x6BF570u;
    {
        const bool branch_taken_0x6bf570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bf570) {
            ctx->pc = 0x6BF574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BF570u;
            // 0x6bf574: 0xa780ba9c  sh          $zero, -0x4564($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294949532), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BF584u;
            goto label_6bf584;
        }
    }
    ctx->pc = 0x6BF578u;
label_6bf578:
    // 0x6bf578: 0x40f809  jalr        $v0
label_6bf57c:
    if (ctx->pc == 0x6BF57Cu) {
        ctx->pc = 0x6BF580u;
        goto label_6bf580;
    }
    ctx->pc = 0x6BF578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6BF580u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF578u, 0x6BF580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6BF580u;
label_6bf580:
    // 0x6bf580: 0xa782ba9c  sh          $v0, -0x4564($gp)
    ctx->pc = 0x6bf580u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949532), (uint16_t)GPR_U32(ctx, 2));
label_6bf584:
    // 0x6bf584: 0x9782ba9c  lhu         $v0, -0x4564($gp)
    ctx->pc = 0x6bf584u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949532)));
label_6bf588:
    // 0x6bf588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bf588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6bf58c:
    // 0x6bf58c: 0x3e00008  jr          $ra
label_6bf590:
    if (ctx->pc == 0x6BF590u) {
        ctx->pc = 0x6BF590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF58Cu;
        // 0x6bf590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF594u;
        goto label_6bf594;
    }
    ctx->pc = 0x6BF58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF58Cu;
        // 0x6bf590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF594u;
label_6bf594:
    // 0x6bf594: 0x0  nop
    ctx->pc = 0x6bf594u;
    // NOP
}
