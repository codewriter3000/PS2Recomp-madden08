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

// Function: sub_0038B728
// Address: 0x38b728 - 0x38b788
void sub_0038B728_0x38b728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B728_0x38b728");
#endif

    switch (ctx->pc) {
        case 0x38b728u: goto label_38b728;
        case 0x38b72cu: goto label_38b72c;
        case 0x38b730u: goto label_38b730;
        case 0x38b734u: goto label_38b734;
        case 0x38b738u: goto label_38b738;
        case 0x38b73cu: goto label_38b73c;
        case 0x38b740u: goto label_38b740;
        case 0x38b744u: goto label_38b744;
        case 0x38b748u: goto label_38b748;
        case 0x38b74cu: goto label_38b74c;
        case 0x38b750u: goto label_38b750;
        case 0x38b754u: goto label_38b754;
        case 0x38b758u: goto label_38b758;
        case 0x38b75cu: goto label_38b75c;
        case 0x38b760u: goto label_38b760;
        case 0x38b764u: goto label_38b764;
        case 0x38b768u: goto label_38b768;
        case 0x38b76cu: goto label_38b76c;
        case 0x38b770u: goto label_38b770;
        case 0x38b774u: goto label_38b774;
        case 0x38b778u: goto label_38b778;
        case 0x38b77cu: goto label_38b77c;
        case 0x38b780u: goto label_38b780;
        case 0x38b784u: goto label_38b784;
        default: break;
    }

    ctx->pc = 0x38b728u;

label_38b728:
    // 0x38b728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38b728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38b72c:
    // 0x38b72c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38b72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_38b730:
    // 0x38b730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b734:
    // 0x38b734: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38b734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38b738:
    // 0x38b738: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38b738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38b73c:
    // 0x38b73c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38b73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38b740:
    // 0x38b740: 0x8c910020  lw          $s1, 0x20($a0)
    ctx->pc = 0x38b740u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b744:
    // 0x38b744: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x38b744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38b748:
    // 0x38b748: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x38b748u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_38b74c:
    // 0x38b74c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x38b74cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_38b750:
    // 0x38b750: 0xc0e2e98  jal         func_38BA60
label_38b754:
    if (ctx->pc == 0x38B754u) {
        ctx->pc = 0x38B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B750u;
        // 0x38b754: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B758u;
        goto label_38b758;
    }
    ctx->pc = 0x38B750u;
    SET_GPR_U32(ctx, 31, 0x38B758u);
    ctx->pc = 0x38B754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B750u;
    // 0x38b754: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BA60u, 0x38B750u, 0x38B758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B758u;
label_38b758:
    // 0x38b758: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38b758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38b75c:
    // 0x38b75c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38b75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38b760:
    // 0x38b760: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x38b760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38b764:
    // 0x38b764: 0x60f809  jalr        $v1
label_38b768:
    if (ctx->pc == 0x38B768u) {
        ctx->pc = 0x38B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B764u;
        // 0x38b768: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B76Cu;
        goto label_38b76c;
    }
    ctx->pc = 0x38B764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38B76Cu);
        ctx->pc = 0x38B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B764u;
        // 0x38b768: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B764u, 0x38B76Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B76Cu;
label_38b76c:
    // 0x38b76c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38b76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38b770:
    // 0x38b770: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38b770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38b774:
    // 0x38b774: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38b774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b778:
    // 0x38b778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b77c:
    // 0x38b77c: 0x3e00008  jr          $ra
label_38b780:
    if (ctx->pc == 0x38B780u) {
        ctx->pc = 0x38B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B77Cu;
        // 0x38b780: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B784u;
        goto label_38b784;
    }
    ctx->pc = 0x38B77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B77Cu;
        // 0x38b780: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B784u;
label_38b784:
    // 0x38b784: 0x0  nop
    ctx->pc = 0x38b784u;
    // NOP
}
