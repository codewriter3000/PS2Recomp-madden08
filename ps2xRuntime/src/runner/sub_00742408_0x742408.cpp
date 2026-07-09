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

// Function: sub_00742408
// Address: 0x742408 - 0x742488
void sub_00742408_0x742408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742408_0x742408");
#endif

    switch (ctx->pc) {
        case 0x742408u: goto label_742408;
        case 0x74240cu: goto label_74240c;
        case 0x742410u: goto label_742410;
        case 0x742414u: goto label_742414;
        case 0x742418u: goto label_742418;
        case 0x74241cu: goto label_74241c;
        case 0x742420u: goto label_742420;
        case 0x742424u: goto label_742424;
        case 0x742428u: goto label_742428;
        case 0x74242cu: goto label_74242c;
        case 0x742430u: goto label_742430;
        case 0x742434u: goto label_742434;
        case 0x742438u: goto label_742438;
        case 0x74243cu: goto label_74243c;
        case 0x742440u: goto label_742440;
        case 0x742444u: goto label_742444;
        case 0x742448u: goto label_742448;
        case 0x74244cu: goto label_74244c;
        case 0x742450u: goto label_742450;
        case 0x742454u: goto label_742454;
        case 0x742458u: goto label_742458;
        case 0x74245cu: goto label_74245c;
        case 0x742460u: goto label_742460;
        case 0x742464u: goto label_742464;
        case 0x742468u: goto label_742468;
        case 0x74246cu: goto label_74246c;
        case 0x742470u: goto label_742470;
        case 0x742474u: goto label_742474;
        case 0x742478u: goto label_742478;
        case 0x74247cu: goto label_74247c;
        case 0x742480u: goto label_742480;
        case 0x742484u: goto label_742484;
        default: break;
    }

    ctx->pc = 0x742408u;

label_742408:
    // 0x742408: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x742408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_74240c:
    // 0x74240c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x74240cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_742410:
    // 0x742410: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x742410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_742414:
    // 0x742414: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x742414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_742418:
    // 0x742418: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x742418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_74241c:
    // 0x74241c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x74241cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_742420:
    // 0x742420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742424:
    // 0x742424: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x742424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_742428:
    // 0x742428: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_74242c:
    if (ctx->pc == 0x74242Cu) {
        ctx->pc = 0x74242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742428u;
        // 0x74242c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742430u;
        goto label_742430;
    }
    ctx->pc = 0x742428u;
    {
        const bool branch_taken_0x742428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x74242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742428u;
        // 0x74242c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742428) {
            ctx->pc = 0x74246Cu;
            goto label_74246c;
        }
    }
    ctx->pc = 0x742430u;
label_742430:
    // 0x742430: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x742430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_742434:
    // 0x742434: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x742434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_742438:
    // 0x742438: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x742438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_74243c:
    // 0x74243c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x74243cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_742440:
    // 0x742440: 0x40f809  jalr        $v0
label_742444:
    if (ctx->pc == 0x742444u) {
        ctx->pc = 0x742444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742440u;
        // 0x742444: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742448u;
        goto label_742448;
    }
    ctx->pc = 0x742440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742448u);
        ctx->pc = 0x742444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742440u;
        // 0x742444: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742440u, 0x742448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742448u;
label_742448:
    // 0x742448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x742448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74244c:
    // 0x74244c: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
label_742450:
    if (ctx->pc == 0x742450u) {
        ctx->pc = 0x742450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74244Cu;
        // 0x742450: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742454u;
        goto label_742454;
    }
    ctx->pc = 0x74244Cu;
    {
        const bool branch_taken_0x74244c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x74244c) {
            ctx->pc = 0x742450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74244Cu;
            // 0x742450: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x742470u;
            goto label_742470;
        }
    }
    ctx->pc = 0x742454u;
label_742454:
    // 0x742454: 0xc0f51e0  jal         func_3D4780
label_742458:
    if (ctx->pc == 0x742458u) {
        ctx->pc = 0x742458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742454u;
        // 0x742458: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74245Cu;
        goto label_74245c;
    }
    ctx->pc = 0x742454u;
    SET_GPR_U32(ctx, 31, 0x74245Cu);
    ctx->pc = 0x742458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742454u;
    // 0x742458: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4780u, 0x742454u, 0x74245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74245Cu;
label_74245c:
    // 0x74245c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74245cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_742460:
    // 0x742460: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x742460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_742464:
    // 0x742464: 0xc0f5156  jal         func_3D4558
label_742468:
    if (ctx->pc == 0x742468u) {
        ctx->pc = 0x742468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742464u;
        // 0x742468: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74246Cu;
        goto label_74246c;
    }
    ctx->pc = 0x742464u;
    SET_GPR_U32(ctx, 31, 0x74246Cu);
    ctx->pc = 0x742468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742464u;
    // 0x742468: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4558u, 0x742464u, 0x74246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74246Cu;
label_74246c:
    // 0x74246c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x74246cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_742470:
    // 0x742470: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x742470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_742474:
    // 0x742474: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x742474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_742478:
    // 0x742478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_74247c:
    // 0x74247c: 0x3e00008  jr          $ra
label_742480:
    if (ctx->pc == 0x742480u) {
        ctx->pc = 0x742480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74247Cu;
        // 0x742480: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742484u;
        goto label_742484;
    }
    ctx->pc = 0x74247Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74247Cu;
        // 0x742480: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74247Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x742484u;
label_742484:
    // 0x742484: 0x0  nop
    ctx->pc = 0x742484u;
    // NOP
}
