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

// Function: FUN_0037a728
// Address: 0x37a728 - 0x37a790
void FUN_0037a728_0x37a728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a728_0x37a728");
#endif

    switch (ctx->pc) {
        case 0x37a728u: goto label_37a728;
        case 0x37a72cu: goto label_37a72c;
        case 0x37a730u: goto label_37a730;
        case 0x37a734u: goto label_37a734;
        case 0x37a738u: goto label_37a738;
        case 0x37a73cu: goto label_37a73c;
        case 0x37a740u: goto label_37a740;
        case 0x37a744u: goto label_37a744;
        case 0x37a748u: goto label_37a748;
        case 0x37a74cu: goto label_37a74c;
        case 0x37a750u: goto label_37a750;
        case 0x37a754u: goto label_37a754;
        case 0x37a758u: goto label_37a758;
        case 0x37a75cu: goto label_37a75c;
        case 0x37a760u: goto label_37a760;
        case 0x37a764u: goto label_37a764;
        case 0x37a768u: goto label_37a768;
        case 0x37a76cu: goto label_37a76c;
        case 0x37a770u: goto label_37a770;
        case 0x37a774u: goto label_37a774;
        case 0x37a778u: goto label_37a778;
        case 0x37a77cu: goto label_37a77c;
        case 0x37a780u: goto label_37a780;
        case 0x37a784u: goto label_37a784;
        case 0x37a788u: goto label_37a788;
        case 0x37a78cu: goto label_37a78c;
        default: break;
    }

    ctx->pc = 0x37a728u;

label_37a728:
    // 0x37a728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37a728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37a72c:
    // 0x37a72c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37a72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37a730:
    // 0x37a730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37a730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37a734:
    // 0x37a734: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_37a738:
    if (ctx->pc == 0x37A738u) {
        ctx->pc = 0x37A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A734u;
        // 0x37a738: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A73Cu;
        goto label_37a73c;
    }
    ctx->pc = 0x37A734u;
    {
        const bool branch_taken_0x37a734 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A734u;
        // 0x37a738: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a734) {
            ctx->pc = 0x37A760u;
            goto label_37a760;
        }
    }
    ctx->pc = 0x37A73Cu;
label_37a73c:
    // 0x37a73c: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37a73cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37a740:
    // 0x37a740: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x37a740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37a744:
    // 0x37a744: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a748:
    // 0x37a748: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a74c:
    // 0x37a74c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a750:
    // 0x37a750: 0x60f809  jalr        $v1
label_37a754:
    if (ctx->pc == 0x37A754u) {
        ctx->pc = 0x37A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A750u;
        // 0x37a754: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A758u;
        goto label_37a758;
    }
    ctx->pc = 0x37A750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A758u);
        ctx->pc = 0x37A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A750u;
        // 0x37a754: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A750u, 0x37A758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A758u;
label_37a758:
    // 0x37a758: 0x10000009  b           . + 4 + (0x9 << 2)
label_37a75c:
    if (ctx->pc == 0x37A75Cu) {
        ctx->pc = 0x37A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A758u;
        // 0x37a75c: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A760u;
        goto label_37a760;
    }
    ctx->pc = 0x37A758u;
    {
        const bool branch_taken_0x37a758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A758u;
        // 0x37a75c: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a758) {
            ctx->pc = 0x37A780u;
            goto label_37a780;
        }
    }
    ctx->pc = 0x37A760u;
label_37a760:
    // 0x37a760: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37a760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37a764:
    // 0x37a764: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x37a764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_37a768:
    // 0x37a768: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a76c:
    // 0x37a76c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a76cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a770:
    // 0x37a770: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a774:
    // 0x37a774: 0x60f809  jalr        $v1
label_37a778:
    if (ctx->pc == 0x37A778u) {
        ctx->pc = 0x37A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A774u;
        // 0x37a778: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A77Cu;
        goto label_37a77c;
    }
    ctx->pc = 0x37A774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A77Cu);
        ctx->pc = 0x37A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A774u;
        // 0x37a778: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A774u, 0x37A77Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A77Cu;
label_37a77c:
    // 0x37a77c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x37a77cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_37a780:
    // 0x37a780: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37a780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37a784:
    // 0x37a784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37a784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37a788:
    // 0x37a788: 0x3e00008  jr          $ra
label_37a78c:
    if (ctx->pc == 0x37A78Cu) {
        ctx->pc = 0x37A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A788u;
        // 0x37a78c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A790u;
        goto label_fallthrough_0x37a788;
    }
    ctx->pc = 0x37A788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A788u;
        // 0x37a78c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37a788:
    ctx->pc = 0x37A790u;
}
