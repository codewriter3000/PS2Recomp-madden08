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

// Function: sub_003C4720
// Address: 0x3c4720 - 0x3c4790
void sub_003C4720_0x3c4720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C4720_0x3c4720");
#endif

    switch (ctx->pc) {
        case 0x3c4720u: goto label_3c4720;
        case 0x3c4724u: goto label_3c4724;
        case 0x3c4728u: goto label_3c4728;
        case 0x3c472cu: goto label_3c472c;
        case 0x3c4730u: goto label_3c4730;
        case 0x3c4734u: goto label_3c4734;
        case 0x3c4738u: goto label_3c4738;
        case 0x3c473cu: goto label_3c473c;
        case 0x3c4740u: goto label_3c4740;
        case 0x3c4744u: goto label_3c4744;
        case 0x3c4748u: goto label_3c4748;
        case 0x3c474cu: goto label_3c474c;
        case 0x3c4750u: goto label_3c4750;
        case 0x3c4754u: goto label_3c4754;
        case 0x3c4758u: goto label_3c4758;
        case 0x3c475cu: goto label_3c475c;
        case 0x3c4760u: goto label_3c4760;
        case 0x3c4764u: goto label_3c4764;
        case 0x3c4768u: goto label_3c4768;
        case 0x3c476cu: goto label_3c476c;
        case 0x3c4770u: goto label_3c4770;
        case 0x3c4774u: goto label_3c4774;
        case 0x3c4778u: goto label_3c4778;
        case 0x3c477cu: goto label_3c477c;
        case 0x3c4780u: goto label_3c4780;
        case 0x3c4784u: goto label_3c4784;
        case 0x3c4788u: goto label_3c4788;
        case 0x3c478cu: goto label_3c478c;
        default: break;
    }

    ctx->pc = 0x3c4720u;

label_3c4720:
    // 0x3c4720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c4724:
    // 0x3c4724: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c4724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c4728:
    // 0x3c4728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c472c:
    // 0x3c472c: 0xc0f0ae0  jal         func_3C2B80
label_3c4730:
    if (ctx->pc == 0x3C4730u) {
        ctx->pc = 0x3C4730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C472Cu;
        // 0x3c4730: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4734u;
        goto label_3c4734;
    }
    ctx->pc = 0x3C472Cu;
    SET_GPR_U32(ctx, 31, 0x3C4734u);
    ctx->pc = 0x3C4730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C472Cu;
    // 0x3c4730: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C472Cu, 0x3C4734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4734u;
label_3c4734:
    // 0x3c4734: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4738:
    // 0x3c4738: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c4738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c473c:
    // 0x3c473c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c473cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c4740:
    // 0x3c4740: 0xa0f809  jalr        $a1
label_3c4744:
    if (ctx->pc == 0x3C4744u) {
        ctx->pc = 0x3C4744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4740u;
        // 0x3c4744: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4748u;
        goto label_3c4748;
    }
    ctx->pc = 0x3C4740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4748u);
        ctx->pc = 0x3C4744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4740u;
        // 0x3c4744: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4740u, 0x3C4748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4748u;
label_3c4748:
    // 0x3c4748: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c474c:
    // 0x3c474c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c474cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c4750:
    // 0x3c4750: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c4750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c4754:
    // 0x3c4754: 0xa0f809  jalr        $a1
label_3c4758:
    if (ctx->pc == 0x3C4758u) {
        ctx->pc = 0x3C4758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4754u;
        // 0x3c4758: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C475Cu;
        goto label_3c475c;
    }
    ctx->pc = 0x3C4754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C475Cu);
        ctx->pc = 0x3C4758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4754u;
        // 0x3c4758: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4754u, 0x3C475Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C475Cu;
label_3c475c:
    // 0x3c475c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c475cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4760:
    // 0x3c4760: 0xc116efa  jal         func_45BBE8
label_3c4764:
    if (ctx->pc == 0x3C4764u) {
        ctx->pc = 0x3C4764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4760u;
        // 0x3c4764: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4768u;
        goto label_3c4768;
    }
    ctx->pc = 0x3C4760u;
    SET_GPR_U32(ctx, 31, 0x3C4768u);
    ctx->pc = 0x3C4764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4760u;
    // 0x3c4764: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C4760u, 0x3C4768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4768u;
label_3c4768:
    // 0x3c4768: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c476c:
    // 0x3c476c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c476cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c4770:
    // 0x3c4770: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3c4770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c4774:
    // 0x3c4774: 0xa0f809  jalr        $a1
label_3c4778:
    if (ctx->pc == 0x3C4778u) {
        ctx->pc = 0x3C4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4774u;
        // 0x3c4778: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C477Cu;
        goto label_3c477c;
    }
    ctx->pc = 0x3C4774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C477Cu);
        ctx->pc = 0x3C4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4774u;
        // 0x3c4778: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4774u, 0x3C477Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C477Cu;
label_3c477c:
    // 0x3c477c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c477cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4780:
    // 0x3c4780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4784:
    // 0x3c4784: 0x3e00008  jr          $ra
label_3c4788:
    if (ctx->pc == 0x3C4788u) {
        ctx->pc = 0x3C4788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4784u;
        // 0x3c4788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C478Cu;
        goto label_3c478c;
    }
    ctx->pc = 0x3C4784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4784u;
        // 0x3c4788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C478Cu;
label_3c478c:
    // 0x3c478c: 0x0  nop
    ctx->pc = 0x3c478cu;
    // NOP
}
