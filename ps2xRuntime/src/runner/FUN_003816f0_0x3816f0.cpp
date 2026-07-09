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

// Function: FUN_003816f0
// Address: 0x3816f0 - 0x381770
void FUN_003816f0_0x3816f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003816f0_0x3816f0");
#endif

    switch (ctx->pc) {
        case 0x3816f0u: goto label_3816f0;
        case 0x3816f4u: goto label_3816f4;
        case 0x3816f8u: goto label_3816f8;
        case 0x3816fcu: goto label_3816fc;
        case 0x381700u: goto label_381700;
        case 0x381704u: goto label_381704;
        case 0x381708u: goto label_381708;
        case 0x38170cu: goto label_38170c;
        case 0x381710u: goto label_381710;
        case 0x381714u: goto label_381714;
        case 0x381718u: goto label_381718;
        case 0x38171cu: goto label_38171c;
        case 0x381720u: goto label_381720;
        case 0x381724u: goto label_381724;
        case 0x381728u: goto label_381728;
        case 0x38172cu: goto label_38172c;
        case 0x381730u: goto label_381730;
        case 0x381734u: goto label_381734;
        case 0x381738u: goto label_381738;
        case 0x38173cu: goto label_38173c;
        case 0x381740u: goto label_381740;
        case 0x381744u: goto label_381744;
        case 0x381748u: goto label_381748;
        case 0x38174cu: goto label_38174c;
        case 0x381750u: goto label_381750;
        case 0x381754u: goto label_381754;
        case 0x381758u: goto label_381758;
        case 0x38175cu: goto label_38175c;
        case 0x381760u: goto label_381760;
        case 0x381764u: goto label_381764;
        case 0x381768u: goto label_381768;
        case 0x38176cu: goto label_38176c;
        default: break;
    }

    ctx->pc = 0x3816f0u;

label_3816f0:
    // 0x3816f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3816f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3816f4:
    // 0x3816f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3816f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3816f8:
    // 0x3816f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3816f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3816fc:
    // 0x3816fc: 0x2442eeb0  addiu       $v0, $v0, -0x1150
    ctx->pc = 0x3816fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962864));
label_381700:
    // 0x381700: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x381700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_381704:
    // 0x381704: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x381704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381708:
    // 0x381708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38170c:
    // 0x38170c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x38170cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_381710:
    // 0x381710: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x381710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_381714:
    // 0x381714: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_381718:
    if (ctx->pc == 0x381718u) {
        ctx->pc = 0x381718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381714u;
        // 0x381718: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38171Cu;
        goto label_38171c;
    }
    ctx->pc = 0x381714u;
    {
        const bool branch_taken_0x381714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x381718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381714u;
        // 0x381718: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381714) {
            ctx->pc = 0x38173Cu;
            goto label_38173c;
        }
    }
    ctx->pc = 0x38171Cu;
label_38171c:
    // 0x38171c: 0xc117170  jal         func_45C5C0
label_381720:
    if (ctx->pc == 0x381720u) {
        ctx->pc = 0x381724u;
        goto label_381724;
    }
    ctx->pc = 0x38171Cu;
    SET_GPR_U32(ctx, 31, 0x381724u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x38171Cu, 0x381724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381724u;
label_381724:
    // 0x381724: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x381724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_381728:
    // 0x381728: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x381728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_38172c:
    // 0x38172c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38172cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_381730:
    // 0x381730: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x381730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_381734:
    // 0x381734: 0xc0f809  jalr        $a2
label_381738:
    if (ctx->pc == 0x381738u) {
        ctx->pc = 0x381738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381734u;
        // 0x381738: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38173Cu;
        goto label_38173c;
    }
    ctx->pc = 0x381734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38173Cu);
        ctx->pc = 0x381738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381734u;
        // 0x381738: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381734u, 0x38173Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38173Cu;
label_38173c:
    // 0x38173c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38173cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_381740:
    // 0x381740: 0xc115cda  jal         func_457368
label_381744:
    if (ctx->pc == 0x381744u) {
        ctx->pc = 0x381744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381740u;
        // 0x381744: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381748u;
        goto label_381748;
    }
    ctx->pc = 0x381740u;
    SET_GPR_U32(ctx, 31, 0x381748u);
    ctx->pc = 0x381744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381740u;
    // 0x381744: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x381740u, 0x381748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381748u;
label_381748:
    // 0x381748: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x381748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_38174c:
    // 0x38174c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_381750:
    if (ctx->pc == 0x381750u) {
        ctx->pc = 0x381750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38174Cu;
        // 0x381750: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381754u;
        goto label_381754;
    }
    ctx->pc = 0x38174Cu;
    {
        const bool branch_taken_0x38174c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38174c) {
            ctx->pc = 0x381750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38174Cu;
            // 0x381750: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381760u;
            goto label_381760;
        }
    }
    ctx->pc = 0x381754u;
label_381754:
    // 0x381754: 0xc115cfa  jal         func_4573E8
label_381758:
    if (ctx->pc == 0x381758u) {
        ctx->pc = 0x381758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381754u;
        // 0x381758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38175Cu;
        goto label_38175c;
    }
    ctx->pc = 0x381754u;
    SET_GPR_U32(ctx, 31, 0x38175Cu);
    ctx->pc = 0x381758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381754u;
    // 0x381758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x381754u, 0x38175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38175Cu;
label_38175c:
    // 0x38175c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38175cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381760:
    // 0x381760: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x381760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381764:
    // 0x381764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381768:
    // 0x381768: 0x3e00008  jr          $ra
label_38176c:
    if (ctx->pc == 0x38176Cu) {
        ctx->pc = 0x38176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381768u;
        // 0x38176c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381770u;
        goto label_fallthrough_0x381768;
    }
    ctx->pc = 0x381768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381768u;
        // 0x38176c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x381768:
    ctx->pc = 0x381770u;
}
