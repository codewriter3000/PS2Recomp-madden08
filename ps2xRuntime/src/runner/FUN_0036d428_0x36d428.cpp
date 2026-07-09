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

// Function: FUN_0036d428
// Address: 0x36d428 - 0x36d4b4
void FUN_0036d428_0x36d428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036d428_0x36d428");
#endif

    switch (ctx->pc) {
        case 0x36d428u: goto label_36d428;
        case 0x36d42cu: goto label_36d42c;
        case 0x36d430u: goto label_36d430;
        case 0x36d434u: goto label_36d434;
        case 0x36d438u: goto label_36d438;
        case 0x36d43cu: goto label_36d43c;
        case 0x36d440u: goto label_36d440;
        case 0x36d444u: goto label_36d444;
        case 0x36d448u: goto label_36d448;
        case 0x36d44cu: goto label_36d44c;
        case 0x36d450u: goto label_36d450;
        case 0x36d454u: goto label_36d454;
        case 0x36d458u: goto label_36d458;
        case 0x36d45cu: goto label_36d45c;
        case 0x36d460u: goto label_36d460;
        case 0x36d464u: goto label_36d464;
        case 0x36d468u: goto label_36d468;
        case 0x36d46cu: goto label_36d46c;
        case 0x36d470u: goto label_36d470;
        case 0x36d474u: goto label_36d474;
        case 0x36d478u: goto label_36d478;
        case 0x36d47cu: goto label_36d47c;
        case 0x36d480u: goto label_36d480;
        case 0x36d484u: goto label_36d484;
        case 0x36d488u: goto label_36d488;
        case 0x36d48cu: goto label_36d48c;
        case 0x36d490u: goto label_36d490;
        case 0x36d494u: goto label_36d494;
        case 0x36d498u: goto label_36d498;
        case 0x36d49cu: goto label_36d49c;
        case 0x36d4a0u: goto label_36d4a0;
        case 0x36d4a4u: goto label_36d4a4;
        case 0x36d4a8u: goto label_36d4a8;
        case 0x36d4acu: goto label_36d4ac;
        case 0x36d4b0u: goto label_36d4b0;
        default: break;
    }

    ctx->pc = 0x36d428u;

label_36d428:
    // 0x36d428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36d428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36d42c:
    // 0x36d42c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36d42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36d430:
    // 0x36d430: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36d430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36d434:
    // 0x36d434: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36d434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36d438:
    // 0x36d438: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36d438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36d43c:
    // 0x36d43c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36d43cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d440:
    // 0x36d440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d444:
    // 0x36d444: 0x2442b448  addiu       $v0, $v0, -0x4BB8
    ctx->pc = 0x36d444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947912));
label_36d448:
    // 0x36d448: 0x2463b468  addiu       $v1, $v1, -0x4B98
    ctx->pc = 0x36d448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947944));
label_36d44c:
    // 0x36d44c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36d44cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36d450:
    // 0x36d450: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x36d450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36d454:
    // 0x36d454: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36d454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36d458:
    // 0x36d458: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_36d45c:
    if (ctx->pc == 0x36D45Cu) {
        ctx->pc = 0x36D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D458u;
        // 0x36d45c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D460u;
        goto label_36d460;
    }
    ctx->pc = 0x36D458u;
    {
        const bool branch_taken_0x36d458 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D458u;
        // 0x36d45c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d458) {
            ctx->pc = 0x36D474u;
            goto label_36d474;
        }
    }
    ctx->pc = 0x36D460u;
label_36d460:
    // 0x36d460: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36d460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36d464:
    // 0x36d464: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36d464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36d468:
    // 0x36d468: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36d468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36d46c:
    // 0x36d46c: 0x60f809  jalr        $v1
label_36d470:
    if (ctx->pc == 0x36D470u) {
        ctx->pc = 0x36D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D46Cu;
        // 0x36d470: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D474u;
        goto label_36d474;
    }
    ctx->pc = 0x36D46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D474u);
        ctx->pc = 0x36D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D46Cu;
        // 0x36d470: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D46Cu, 0x36D474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D474u;
label_36d474:
    // 0x36d474: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x36d474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36d478:
    // 0x36d478: 0xc0db88e  jal         func_36E238
label_36d47c:
    if (ctx->pc == 0x36D47Cu) {
        ctx->pc = 0x36D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D478u;
        // 0x36d47c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D480u;
        goto label_36d480;
    }
    ctx->pc = 0x36D478u;
    SET_GPR_U32(ctx, 31, 0x36D480u);
    ctx->pc = 0x36D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D478u;
    // 0x36d47c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E238u, 0x36D478u, 0x36D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D480u;
label_36d480:
    // 0x36d480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d484:
    // 0x36d484: 0xc0ddb12  jal         func_376C48
label_36d488:
    if (ctx->pc == 0x36D488u) {
        ctx->pc = 0x36D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D484u;
        // 0x36d488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D48Cu;
        goto label_36d48c;
    }
    ctx->pc = 0x36D484u;
    SET_GPR_U32(ctx, 31, 0x36D48Cu);
    ctx->pc = 0x36D488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D484u;
    // 0x36d488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376C48u, 0x36D484u, 0x36D48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D48Cu;
label_36d48c:
    // 0x36d48c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36d48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36d490:
    // 0x36d490: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36d494:
    if (ctx->pc == 0x36D494u) {
        ctx->pc = 0x36D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D490u;
        // 0x36d494: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D498u;
        goto label_36d498;
    }
    ctx->pc = 0x36D490u;
    {
        const bool branch_taken_0x36d490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d490) {
            ctx->pc = 0x36D494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D490u;
            // 0x36d494: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D4A4u;
            goto label_36d4a4;
        }
    }
    ctx->pc = 0x36D498u;
label_36d498:
    // 0x36d498: 0xc115cfa  jal         func_4573E8
label_36d49c:
    if (ctx->pc == 0x36D49Cu) {
        ctx->pc = 0x36D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D498u;
        // 0x36d49c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D4A0u;
        goto label_36d4a0;
    }
    ctx->pc = 0x36D498u;
    SET_GPR_U32(ctx, 31, 0x36D4A0u);
    ctx->pc = 0x36D49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D498u;
    // 0x36d49c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36D498u, 0x36D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D4A0u;
label_36d4a0:
    // 0x36d4a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36d4a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36d4a4:
    // 0x36d4a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36d4a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36d4a8:
    // 0x36d4a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d4ac:
    // 0x36d4ac: 0x3e00008  jr          $ra
label_36d4b0:
    if (ctx->pc == 0x36D4B0u) {
        ctx->pc = 0x36D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4ACu;
        // 0x36d4b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D4B4u;
        goto label_fallthrough_0x36d4ac;
    }
    ctx->pc = 0x36D4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4ACu;
        // 0x36d4b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36d4ac:
    ctx->pc = 0x36D4B4u;
}
