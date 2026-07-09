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

// Function: sub_0040F768
// Address: 0x40f768 - 0x40f860
void sub_0040F768_0x40f768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F768_0x40f768");
#endif

    switch (ctx->pc) {
        case 0x40f7acu: goto label_40f7ac;
        case 0x40f7c4u: goto label_40f7c4;
        case 0x40f7ccu: goto label_40f7cc;
        case 0x40f7d4u: goto label_40f7d4;
        case 0x40f7e4u: goto label_40f7e4;
        case 0x40f7fcu: goto label_40f7fc;
        case 0x40f80cu: goto label_40f80c;
        case 0x40f818u: goto label_40f818;
        case 0x40f820u: goto label_40f820;
        case 0x40f82cu: goto label_40f82c;
        case 0x40f83cu: goto label_40f83c;
        default: break;
    }

    ctx->pc = 0x40f768u;

    // 0x40f768: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x40f768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x40f76c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x40f76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x40f770: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x40f770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x40f774: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x40f774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f778: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x40f778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x40f77c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40f77cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f780: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x40f780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x40f784: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x40f784u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f788: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x40f788u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f78c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f78cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f790: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x40f790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f794: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x40f794u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x40f798: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40f798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40f79c: 0x24a53ea0  addiu       $a1, $a1, 0x3EA0
    ctx->pc = 0x40f79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16032));
    // 0x40f7a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f7a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F7A4u;
    SET_GPR_U32(ctx, 31, 0x40F7ACu);
    ctx->pc = 0x40F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F7A4u;
    // 0x40f7a8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F7A4u, 0x40F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F7ACu;
label_40f7ac:
    // 0x40f7ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40f7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f7b0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x40f7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40f7b4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x40f7b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f7b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f7bc: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x40F7BCu;
    SET_GPR_U32(ctx, 31, 0x40F7C4u);
    ctx->pc = 0x40F7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F7BCu;
    // 0x40f7c0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x40F7BCu, 0x40F7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F7C4u;
label_40f7c4:
    // 0x40f7c4: 0xc1a1eaa  jal         func_687AA8
    ctx->pc = 0x40F7C4u;
    SET_GPR_U32(ctx, 31, 0x40F7CCu);
    ctx->pc = 0x687AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687AA8u, 0x40F7C4u, 0x40F7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F7CCu;
label_40f7cc:
    // 0x40f7cc: 0xc1a2856  jal         func_68A158
    ctx->pc = 0x40F7CCu;
    SET_GPR_U32(ctx, 31, 0x40F7D4u);
    ctx->pc = 0x40F7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F7CCu;
    // 0x40f7d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A158u, 0x40F7CCu, 0x40F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F7D4u;
label_40f7d4:
    // 0x40f7d4: 0x620000b  bltz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x40F7D4u;
    {
        const bool branch_taken_0x40f7d4 = (GPR_S32(ctx, 17) < 0);
        if (branch_taken_0x40f7d4) {
            ctx->pc = 0x40F804u;
            goto label_40f804;
        }
    }
    ctx->pc = 0x40F7DCu;
    // 0x40f7dc: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x40F7DCu;
    SET_GPR_U32(ctx, 31, 0x40F7E4u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x40F7DCu, 0x40F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F7E4u;
label_40f7e4:
    // 0x40f7e4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x40f7e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x40f7e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40F7E8u;
    {
        const bool branch_taken_0x40f7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F7E8u;
        // 0x40f7ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f7e8) {
            ctx->pc = 0x40F804u;
            goto label_40f804;
        }
    }
    ctx->pc = 0x40F7F0u;
    // 0x40f7f0: 0x112e00  sll         $a1, $s1, 24
    ctx->pc = 0x40f7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x40f7f4: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x40F7F4u;
    SET_GPR_U32(ctx, 31, 0x40F7FCu);
    ctx->pc = 0x40F7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F7F4u;
    // 0x40f7f8: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x40F7F4u, 0x40F7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F7FCu;
label_40f7fc:
    // 0x40f7fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40F7FCu;
    {
        const bool branch_taken_0x40f7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40f7fc) {
            ctx->pc = 0x40F818u;
            goto label_40f818;
        }
    }
    ctx->pc = 0x40F804u;
label_40f804:
    // 0x40f804: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x40F804u;
    SET_GPR_U32(ctx, 31, 0x40F80Cu);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x40F804u, 0x40F80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F80Cu;
label_40f80c:
    // 0x40f80c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x40f80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f810: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x40F810u;
    SET_GPR_U32(ctx, 31, 0x40F818u);
    ctx->pc = 0x40F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F810u;
    // 0x40f814: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x40F810u, 0x40F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F818u;
label_40f818:
    // 0x40f818: 0xc1a1c26  jal         func_687098
    ctx->pc = 0x40F818u;
    SET_GPR_U32(ctx, 31, 0x40F820u);
    ctx->pc = 0x40F81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F818u;
    // 0x40f81c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687098u, 0x40F818u, 0x40F820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F820u;
label_40f820:
    // 0x40f820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f824: 0xc1a1dfe  jal         func_6877F8
    ctx->pc = 0x40F824u;
    SET_GPR_U32(ctx, 31, 0x40F82Cu);
    ctx->pc = 0x40F828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F824u;
    // 0x40f828: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6877F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6877F8u, 0x40F824u, 0x40F82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F82Cu;
label_40f82c:
    // 0x40f82c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x40f82cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x40f830: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f834: 0xc1a1dfe  jal         func_6877F8
    ctx->pc = 0x40F834u;
    SET_GPR_U32(ctx, 31, 0x40F83Cu);
    ctx->pc = 0x40F838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F834u;
    // 0x40f838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6877F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6877F8u, 0x40F834u, 0x40F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F83Cu;
label_40f83c:
    // 0x40f83c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x40f83cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x40f840: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x40f840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40f844: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x40f844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40f848: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x40f848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40f84c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x40f84cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40f850: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40f850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40f854: 0x3e00008  jr          $ra
    ctx->pc = 0x40F854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F854u;
        // 0x40f858: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F85Cu;
    // 0x40f85c: 0x0  nop
    ctx->pc = 0x40f85cu;
    // NOP
}
