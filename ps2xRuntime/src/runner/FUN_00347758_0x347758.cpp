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

// Function: FUN_00347758
// Address: 0x347758 - 0x3477f4
void FUN_00347758_0x347758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347758_0x347758");
#endif

    switch (ctx->pc) {
        case 0x347758u: goto label_347758;
        case 0x34775cu: goto label_34775c;
        case 0x347760u: goto label_347760;
        case 0x347764u: goto label_347764;
        case 0x347768u: goto label_347768;
        case 0x34776cu: goto label_34776c;
        case 0x347770u: goto label_347770;
        case 0x347774u: goto label_347774;
        case 0x347778u: goto label_347778;
        case 0x34777cu: goto label_34777c;
        case 0x347780u: goto label_347780;
        case 0x347784u: goto label_347784;
        case 0x347788u: goto label_347788;
        case 0x34778cu: goto label_34778c;
        case 0x347790u: goto label_347790;
        case 0x347794u: goto label_347794;
        case 0x347798u: goto label_347798;
        case 0x34779cu: goto label_34779c;
        case 0x3477a0u: goto label_3477a0;
        case 0x3477a4u: goto label_3477a4;
        case 0x3477a8u: goto label_3477a8;
        case 0x3477acu: goto label_3477ac;
        case 0x3477b0u: goto label_3477b0;
        case 0x3477b4u: goto label_3477b4;
        case 0x3477b8u: goto label_3477b8;
        case 0x3477bcu: goto label_3477bc;
        case 0x3477c0u: goto label_3477c0;
        case 0x3477c4u: goto label_3477c4;
        case 0x3477c8u: goto label_3477c8;
        case 0x3477ccu: goto label_3477cc;
        case 0x3477d0u: goto label_3477d0;
        case 0x3477d4u: goto label_3477d4;
        case 0x3477d8u: goto label_3477d8;
        case 0x3477dcu: goto label_3477dc;
        case 0x3477e0u: goto label_3477e0;
        case 0x3477e4u: goto label_3477e4;
        case 0x3477e8u: goto label_3477e8;
        case 0x3477ecu: goto label_3477ec;
        case 0x3477f0u: goto label_3477f0;
        default: break;
    }

    ctx->pc = 0x347758u;

label_347758:
    // 0x347758: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34775c:
    // 0x34775c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x34775cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_347760:
    // 0x347760: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x347760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347764:
    // 0x347764: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x347764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347768:
    // 0x347768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34776c:
    // 0x34776c: 0xc115ad6  jal         func_456B58
label_347770:
    if (ctx->pc == 0x347770u) {
        ctx->pc = 0x347770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34776Cu;
        // 0x347770: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347774u;
        goto label_347774;
    }
    ctx->pc = 0x34776Cu;
    SET_GPR_U32(ctx, 31, 0x347774u);
    ctx->pc = 0x347770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34776Cu;
    // 0x347770: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34776Cu, 0x347774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347774u;
label_347774:
    // 0x347774: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x347774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_347778:
    // 0x347778: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x347778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34777c:
    // 0x34777c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34777cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_347780:
    // 0x347780: 0xa0f809  jalr        $a1
label_347784:
    if (ctx->pc == 0x347784u) {
        ctx->pc = 0x347784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347780u;
        // 0x347784: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347788u;
        goto label_347788;
    }
    ctx->pc = 0x347780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347788u);
        ctx->pc = 0x347784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347780u;
        // 0x347784: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347780u, 0x347788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347788u;
label_347788:
    // 0x347788: 0xc117230  jal         func_45C8C0
label_34778c:
    if (ctx->pc == 0x34778Cu) {
        ctx->pc = 0x34778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347788u;
        // 0x34778c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347790u;
        goto label_347790;
    }
    ctx->pc = 0x347788u;
    SET_GPR_U32(ctx, 31, 0x347790u);
    ctx->pc = 0x34778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347788u;
    // 0x34778c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x347788u, 0x347790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347790u;
label_347790:
    // 0x347790: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347794:
    // 0x347794: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347798:
    // 0x347798: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34779c:
    // 0x34779c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34779cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3477a0:
    // 0x3477a0: 0x40f809  jalr        $v0
label_3477a4:
    if (ctx->pc == 0x3477A4u) {
        ctx->pc = 0x3477A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477A0u;
        // 0x3477a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477A8u;
        goto label_3477a8;
    }
    ctx->pc = 0x3477A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3477A8u);
        ctx->pc = 0x3477A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477A0u;
        // 0x3477a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3477A0u, 0x3477A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3477A8u;
label_3477a8:
    // 0x3477a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3477a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3477ac:
    // 0x3477ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3477acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3477b0:
    // 0x3477b0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3477b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3477b4:
    // 0x3477b4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3477b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3477b8:
    // 0x3477b8: 0x40f809  jalr        $v0
label_3477bc:
    if (ctx->pc == 0x3477BCu) {
        ctx->pc = 0x3477BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477B8u;
        // 0x3477bc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477C0u;
        goto label_3477c0;
    }
    ctx->pc = 0x3477B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3477C0u);
        ctx->pc = 0x3477BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477B8u;
        // 0x3477bc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3477B8u, 0x3477C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3477C0u;
label_3477c0:
    // 0x3477c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3477c4:
    if (ctx->pc == 0x3477C4u) {
        ctx->pc = 0x3477C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477C0u;
        // 0x3477c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477C8u;
        goto label_3477c8;
    }
    ctx->pc = 0x3477C0u;
    {
        const bool branch_taken_0x3477c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3477C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477C0u;
        // 0x3477c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3477c0) {
            ctx->pc = 0x3477DCu;
            goto label_3477dc;
        }
    }
    ctx->pc = 0x3477C8u;
label_3477c8:
    // 0x3477c8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3477cc:
    if (ctx->pc == 0x3477CCu) {
        ctx->pc = 0x3477CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477C8u;
        // 0x3477cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477D0u;
        goto label_3477d0;
    }
    ctx->pc = 0x3477C8u;
    {
        const bool branch_taken_0x3477c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3477CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477C8u;
        // 0x3477cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3477c8) {
            ctx->pc = 0x3477DCu;
            goto label_3477dc;
        }
    }
    ctx->pc = 0x3477D0u;
label_3477d0:
    // 0x3477d0: 0xc0d2e9a  jal         func_34BA68
label_3477d4:
    if (ctx->pc == 0x3477D4u) {
        ctx->pc = 0x3477D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477D0u;
        // 0x3477d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477D8u;
        goto label_3477d8;
    }
    ctx->pc = 0x3477D0u;
    SET_GPR_U32(ctx, 31, 0x3477D8u);
    ctx->pc = 0x3477D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3477D0u;
    // 0x3477d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BA68u, 0x3477D0u, 0x3477D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3477D8u;
label_3477d8:
    // 0x3477d8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3477d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3477dc:
    // 0x3477dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3477dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3477e0:
    // 0x3477e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3477e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3477e4:
    // 0x3477e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3477e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3477e8:
    // 0x3477e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3477e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3477ec:
    // 0x3477ec: 0x3e00008  jr          $ra
label_3477f0:
    if (ctx->pc == 0x3477F0u) {
        ctx->pc = 0x3477F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477ECu;
        // 0x3477f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3477F4u;
        goto label_fallthrough_0x3477ec;
    }
    ctx->pc = 0x3477ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3477F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3477ECu;
        // 0x3477f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3477ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3477ec:
    ctx->pc = 0x3477F4u;
}
