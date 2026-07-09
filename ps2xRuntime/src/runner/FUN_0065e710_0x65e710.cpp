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

// Function: FUN_0065e710
// Address: 0x65e710 - 0x65e7a8
void FUN_0065e710_0x65e710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065e710_0x65e710");
#endif

    switch (ctx->pc) {
        case 0x65e738u: goto label_65e738;
        case 0x65e748u: goto label_65e748;
        case 0x65e75cu: goto label_65e75c;
        case 0x65e780u: goto label_65e780;
        default: break;
    }

    ctx->pc = 0x65e710u;

    // 0x65e710: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x65e710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x65e714: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x65e714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x65e718: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x65e718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x65e71c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x65e71cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e720: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x65e720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x65e724: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x65e724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x65e728: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x65e728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x65e72c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65e72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x65e730: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x65E730u;
    SET_GPR_U32(ctx, 31, 0x65E738u);
    ctx->pc = 0x65E734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E730u;
    // 0x65e734: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x65E730u, 0x65E738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E738u;
label_65e738:
    // 0x65e738: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x65E738u;
    {
        const bool branch_taken_0x65e738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65e738) {
            ctx->pc = 0x65E73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65E738u;
            // 0x65e73c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65E788u;
            goto label_65e788;
        }
    }
    ctx->pc = 0x65E740u;
    // 0x65e740: 0xc194b4e  jal         func_652D38
    ctx->pc = 0x65E740u;
    SET_GPR_U32(ctx, 31, 0x65E748u);
    ctx->pc = 0x65E744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E740u;
    // 0x65e744: 0x3c100093  lui         $s0, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652D38u, 0x65E740u, 0x65E748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E748u;
label_65e748:
    // 0x65e748: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65e748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65e74c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65e74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e750: 0x24a5cfc8  addiu       $a1, $a1, -0x3038
    ctx->pc = 0x65e750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954952));
    // 0x65e754: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65E754u;
    SET_GPR_U32(ctx, 31, 0x65E75Cu);
    ctx->pc = 0x65E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E754u;
    // 0x65e758: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65E754u, 0x65E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E75Cu;
label_65e75c:
    // 0x65e75c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x65e75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x65e760: 0x26101fe8  addiu       $s0, $s0, 0x1FE8
    ctx->pc = 0x65e760u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8168));
    // 0x65e764: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x65e764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65e768: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x65e768u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65e76c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65e76cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e770: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x65e770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x65e774: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x65e774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e778: 0xc196ed6  jal         func_65BB58
    ctx->pc = 0x65E778u;
    SET_GPR_U32(ctx, 31, 0x65E780u);
    ctx->pc = 0x65E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E778u;
    // 0x65e77c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65BB58u, 0x65E778u, 0x65E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E780u;
label_65e780:
    // 0x65e780: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x65e780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x65e784: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x65e784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65e788:
    // 0x65e788: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x65e788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65e78c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x65e78cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65e790: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x65e790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65e794: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x65e794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65e798: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x65e798u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65e79c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65e79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65e7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x65E7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E7A0u;
        // 0x65e7a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65E7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65E7A8u;
}
