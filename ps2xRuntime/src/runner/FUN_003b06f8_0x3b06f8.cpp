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

// Function: FUN_003b06f8
// Address: 0x3b06f8 - 0x3b0768
void FUN_003b06f8_0x3b06f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b06f8_0x3b06f8");
#endif

    switch (ctx->pc) {
        case 0x3b06f8u: goto label_3b06f8;
        case 0x3b06fcu: goto label_3b06fc;
        case 0x3b0700u: goto label_3b0700;
        case 0x3b0704u: goto label_3b0704;
        case 0x3b0708u: goto label_3b0708;
        case 0x3b070cu: goto label_3b070c;
        case 0x3b0710u: goto label_3b0710;
        case 0x3b0714u: goto label_3b0714;
        case 0x3b0718u: goto label_3b0718;
        case 0x3b071cu: goto label_3b071c;
        case 0x3b0720u: goto label_3b0720;
        case 0x3b0724u: goto label_3b0724;
        case 0x3b0728u: goto label_3b0728;
        case 0x3b072cu: goto label_3b072c;
        case 0x3b0730u: goto label_3b0730;
        case 0x3b0734u: goto label_3b0734;
        case 0x3b0738u: goto label_3b0738;
        case 0x3b073cu: goto label_3b073c;
        case 0x3b0740u: goto label_3b0740;
        case 0x3b0744u: goto label_3b0744;
        case 0x3b0748u: goto label_3b0748;
        case 0x3b074cu: goto label_3b074c;
        case 0x3b0750u: goto label_3b0750;
        case 0x3b0754u: goto label_3b0754;
        case 0x3b0758u: goto label_3b0758;
        case 0x3b075cu: goto label_3b075c;
        case 0x3b0760u: goto label_3b0760;
        case 0x3b0764u: goto label_3b0764;
        default: break;
    }

    ctx->pc = 0x3b06f8u;

label_3b06f8:
    // 0x3b06f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b06f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b06fc:
    // 0x3b06fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b06fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b0700:
    // 0x3b0700: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b0700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b0704:
    // 0x3b0704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0708:
    // 0x3b0708: 0x24920018  addiu       $s2, $a0, 0x18
    ctx->pc = 0x3b0708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_3b070c:
    // 0x3b070c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b070cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b0710:
    // 0x3b0710: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x3b0710u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3b0714:
    // 0x3b0714: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_3b0718:
    if (ctx->pc == 0x3B0718u) {
        ctx->pc = 0x3B0718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0714u;
        // 0x3b0718: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B071Cu;
        goto label_3b071c;
    }
    ctx->pc = 0x3B0714u;
    {
        const bool branch_taken_0x3b0714 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0714u;
        // 0x3b0718: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0714) {
            ctx->pc = 0x3B0750u;
            goto label_3b0750;
        }
    }
    ctx->pc = 0x3B071Cu;
label_3b071c:
    // 0x3b071c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b071cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b0720:
    // 0x3b0720: 0xc117016  jal         func_45C058
label_3b0724:
    if (ctx->pc == 0x3B0724u) {
        ctx->pc = 0x3B0724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0720u;
        // 0x3b0724: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0728u;
        goto label_3b0728;
    }
    ctx->pc = 0x3B0720u;
    SET_GPR_U32(ctx, 31, 0x3B0728u);
    ctx->pc = 0x3B0724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0720u;
    // 0x3b0724: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3B0720u, 0x3B0728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0728u;
label_3b0728:
    // 0x3b0728: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3b0728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3b072c:
    // 0x3b072c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3b072cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b0730:
    // 0x3b0730: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3b0730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b0734:
    // 0x3b0734: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b0734u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b0738:
    // 0x3b0738: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b0738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b073c:
    // 0x3b073c: 0x60f809  jalr        $v1
label_3b0740:
    if (ctx->pc == 0x3B0740u) {
        ctx->pc = 0x3B0740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B073Cu;
        // 0x3b0740: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0744u;
        goto label_3b0744;
    }
    ctx->pc = 0x3B073Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B0744u);
        ctx->pc = 0x3B0740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B073Cu;
        // 0x3b0740: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B073Cu, 0x3B0744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0744u;
label_3b0744:
    // 0x3b0744: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3b0744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3b0748:
    // 0x3b0748: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_3b074c:
    if (ctx->pc == 0x3B074Cu) {
        ctx->pc = 0x3B074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0748u;
        // 0x3b074c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0750u;
        goto label_3b0750;
    }
    ctx->pc = 0x3B0748u;
    {
        const bool branch_taken_0x3b0748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0748u;
        // 0x3b074c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0748) {
            ctx->pc = 0x3B0720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3b0720;
        }
    }
    ctx->pc = 0x3B0750u;
label_3b0750:
    // 0x3b0750: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b0750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b0754:
    // 0x3b0754: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b0754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b0758:
    // 0x3b0758: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b0758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b075c:
    // 0x3b075c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b075cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0760:
    // 0x3b0760: 0x3e00008  jr          $ra
label_3b0764:
    if (ctx->pc == 0x3B0764u) {
        ctx->pc = 0x3B0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0760u;
        // 0x3b0764: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0768u;
        goto label_fallthrough_0x3b0760;
    }
    ctx->pc = 0x3B0760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0760u;
        // 0x3b0764: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b0760:
    ctx->pc = 0x3B0768u;
}
