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

// Function: FUN_003a4728
// Address: 0x3a4728 - 0x3a4788
void FUN_003a4728_0x3a4728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4728_0x3a4728");
#endif

    switch (ctx->pc) {
        case 0x3a4728u: goto label_3a4728;
        case 0x3a472cu: goto label_3a472c;
        case 0x3a4730u: goto label_3a4730;
        case 0x3a4734u: goto label_3a4734;
        case 0x3a4738u: goto label_3a4738;
        case 0x3a473cu: goto label_3a473c;
        case 0x3a4740u: goto label_3a4740;
        case 0x3a4744u: goto label_3a4744;
        case 0x3a4748u: goto label_3a4748;
        case 0x3a474cu: goto label_3a474c;
        case 0x3a4750u: goto label_3a4750;
        case 0x3a4754u: goto label_3a4754;
        case 0x3a4758u: goto label_3a4758;
        case 0x3a475cu: goto label_3a475c;
        case 0x3a4760u: goto label_3a4760;
        case 0x3a4764u: goto label_3a4764;
        case 0x3a4768u: goto label_3a4768;
        case 0x3a476cu: goto label_3a476c;
        case 0x3a4770u: goto label_3a4770;
        case 0x3a4774u: goto label_3a4774;
        case 0x3a4778u: goto label_3a4778;
        case 0x3a477cu: goto label_3a477c;
        case 0x3a4780u: goto label_3a4780;
        case 0x3a4784u: goto label_3a4784;
        default: break;
    }

    ctx->pc = 0x3a4728u;

label_3a4728:
    // 0x3a4728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a472c:
    // 0x3a472c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a472cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4730:
    // 0x3a4730: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4734:
    // 0x3a4734: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a4738:
    if (ctx->pc == 0x3A4738u) {
        ctx->pc = 0x3A4738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4734u;
        // 0x3a4738: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A473Cu;
        goto label_3a473c;
    }
    ctx->pc = 0x3A4734u;
    {
        const bool branch_taken_0x3a4734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4734u;
        // 0x3a4738: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4734) {
            ctx->pc = 0x3A4770u;
            goto label_3a4770;
        }
    }
    ctx->pc = 0x3A473Cu;
label_3a473c:
    // 0x3a473c: 0x8f904130  lw          $s0, 0x4130($gp)
    ctx->pc = 0x3a473cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
label_3a4740:
    // 0x3a4740: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a4740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a4744:
    // 0x3a4744: 0xc0e3d18  jal         func_38F460
label_3a4748:
    if (ctx->pc == 0x3A4748u) {
        ctx->pc = 0x3A4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4744u;
        // 0x3a4748: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A474Cu;
        goto label_3a474c;
    }
    ctx->pc = 0x3A4744u;
    SET_GPR_U32(ctx, 31, 0x3A474Cu);
    ctx->pc = 0x3A4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4744u;
    // 0x3a4748: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A4744u, 0x3A474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A474Cu;
label_3a474c:
    // 0x3a474c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a474cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a4750:
    // 0x3a4750: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a4754:
    if (ctx->pc == 0x3A4754u) {
        ctx->pc = 0x3A4754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4750u;
        // 0x3a4754: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4758u;
        goto label_3a4758;
    }
    ctx->pc = 0x3A4750u;
    {
        const bool branch_taken_0x3a4750 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4750u;
        // 0x3a4754: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4750) {
            ctx->pc = 0x3A476Cu;
            goto label_3a476c;
        }
    }
    ctx->pc = 0x3A4758u;
label_3a4758:
    // 0x3a4758: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a4758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a475c:
    // 0x3a475c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a475cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a4760:
    // 0x3a4760: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a4760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a4764:
    // 0x3a4764: 0x60f809  jalr        $v1
label_3a4768:
    if (ctx->pc == 0x3A4768u) {
        ctx->pc = 0x3A4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4764u;
        // 0x3a4768: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A476Cu;
        goto label_3a476c;
    }
    ctx->pc = 0x3A4764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A476Cu);
        ctx->pc = 0x3A4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4764u;
        // 0x3a4768: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4764u, 0x3A476Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A476Cu;
label_3a476c:
    // 0x3a476c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a476cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a4770:
    // 0x3a4770: 0xc0e94f0  jal         func_3A53C0
label_3a4774:
    if (ctx->pc == 0x3A4774u) {
        ctx->pc = 0x3A4778u;
        goto label_3a4778;
    }
    ctx->pc = 0x3A4770u;
    SET_GPR_U32(ctx, 31, 0x3A4778u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4770u, 0x3A4778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4778u;
label_3a4778:
    // 0x3a4778: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a477c:
    // 0x3a477c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a477cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4780:
    // 0x3a4780: 0x3e00008  jr          $ra
label_3a4784:
    if (ctx->pc == 0x3A4784u) {
        ctx->pc = 0x3A4784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4780u;
        // 0x3a4784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4788u;
        goto label_fallthrough_0x3a4780;
    }
    ctx->pc = 0x3A4780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4780u;
        // 0x3a4784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a4780:
    ctx->pc = 0x3A4788u;
}
