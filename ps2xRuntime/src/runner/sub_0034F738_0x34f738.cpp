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

// Function: sub_0034F738
// Address: 0x34f738 - 0x34f7c8
void sub_0034F738_0x34f738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034F738_0x34f738");
#endif

    switch (ctx->pc) {
        case 0x34f738u: goto label_34f738;
        case 0x34f73cu: goto label_34f73c;
        case 0x34f740u: goto label_34f740;
        case 0x34f744u: goto label_34f744;
        case 0x34f748u: goto label_34f748;
        case 0x34f74cu: goto label_34f74c;
        case 0x34f750u: goto label_34f750;
        case 0x34f754u: goto label_34f754;
        case 0x34f758u: goto label_34f758;
        case 0x34f75cu: goto label_34f75c;
        case 0x34f760u: goto label_34f760;
        case 0x34f764u: goto label_34f764;
        case 0x34f768u: goto label_34f768;
        case 0x34f76cu: goto label_34f76c;
        case 0x34f770u: goto label_34f770;
        case 0x34f774u: goto label_34f774;
        case 0x34f778u: goto label_34f778;
        case 0x34f77cu: goto label_34f77c;
        case 0x34f780u: goto label_34f780;
        case 0x34f784u: goto label_34f784;
        case 0x34f788u: goto label_34f788;
        case 0x34f78cu: goto label_34f78c;
        case 0x34f790u: goto label_34f790;
        case 0x34f794u: goto label_34f794;
        case 0x34f798u: goto label_34f798;
        case 0x34f79cu: goto label_34f79c;
        case 0x34f7a0u: goto label_34f7a0;
        case 0x34f7a4u: goto label_34f7a4;
        case 0x34f7a8u: goto label_34f7a8;
        case 0x34f7acu: goto label_34f7ac;
        case 0x34f7b0u: goto label_34f7b0;
        case 0x34f7b4u: goto label_34f7b4;
        case 0x34f7b8u: goto label_34f7b8;
        case 0x34f7bcu: goto label_34f7bc;
        case 0x34f7c0u: goto label_34f7c0;
        case 0x34f7c4u: goto label_34f7c4;
        default: break;
    }

    ctx->pc = 0x34f738u;

label_34f738:
    // 0x34f738: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34f738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34f73c:
    // 0x34f73c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34f73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34f740:
    // 0x34f740: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34f740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34f744:
    // 0x34f744: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34f744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34f748:
    // 0x34f748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34f74c:
    // 0x34f74c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34f74cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34f750:
    // 0x34f750: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x34f750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_34f754:
    // 0x34f754: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x34f754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_34f758:
    // 0x34f758: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34f758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34f75c:
    // 0x34f75c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x34f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34f760:
    // 0x34f760: 0x40f809  jalr        $v0
label_34f764:
    if (ctx->pc == 0x34F764u) {
        ctx->pc = 0x34F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F760u;
        // 0x34f764: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F768u;
        goto label_34f768;
    }
    ctx->pc = 0x34F760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34F768u);
        ctx->pc = 0x34F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F760u;
        // 0x34f764: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F760u, 0x34F768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34F768u;
label_34f768:
    // 0x34f768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f76c:
    // 0x34f76c: 0xc0d3b94  jal         func_34EE50
label_34f770:
    if (ctx->pc == 0x34F770u) {
        ctx->pc = 0x34F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F76Cu;
        // 0x34f770: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F774u;
        goto label_34f774;
    }
    ctx->pc = 0x34F76Cu;
    SET_GPR_U32(ctx, 31, 0x34F774u);
    ctx->pc = 0x34F770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F76Cu;
    // 0x34f770: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F76Cu, 0x34F774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F774u;
label_34f774:
    // 0x34f774: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_34f778:
    // 0x34f778: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34f778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34f77c:
    // 0x34f77c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x34f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_34f780:
    // 0x34f780: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x34f780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_34f784:
    // 0x34f784: 0x24700008  addiu       $s0, $v1, 0x8
    ctx->pc = 0x34f784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_34f788:
    // 0x34f788: 0xc116fa0  jal         func_45BE80
label_34f78c:
    if (ctx->pc == 0x34F78Cu) {
        ctx->pc = 0x34F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F788u;
        // 0x34f78c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F790u;
        goto label_34f790;
    }
    ctx->pc = 0x34F788u;
    SET_GPR_U32(ctx, 31, 0x34F790u);
    ctx->pc = 0x34F78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F788u;
    // 0x34f78c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BE80u, 0x34F788u, 0x34F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F790u;
label_34f790:
    // 0x34f790: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_34f794:
    if (ctx->pc == 0x34F794u) {
        ctx->pc = 0x34F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F790u;
        // 0x34f794: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F798u;
        goto label_34f798;
    }
    ctx->pc = 0x34F790u;
    {
        const bool branch_taken_0x34f790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f790) {
            ctx->pc = 0x34F794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F790u;
            // 0x34f794: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F7B4u;
            goto label_34f7b4;
        }
    }
    ctx->pc = 0x34F798u;
label_34f798:
    // 0x34f798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f79c:
    // 0x34f79c: 0xc116f22  jal         func_45BC88
label_34f7a0:
    if (ctx->pc == 0x34F7A0u) {
        ctx->pc = 0x34F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F79Cu;
        // 0x34f7a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F7A4u;
        goto label_34f7a4;
    }
    ctx->pc = 0x34F79Cu;
    SET_GPR_U32(ctx, 31, 0x34F7A4u);
    ctx->pc = 0x34F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F79Cu;
    // 0x34f7a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34F79Cu, 0x34F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F7A4u;
label_34f7a4:
    // 0x34f7a4: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x34f7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_34f7a8:
    // 0x34f7a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34f7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34f7ac:
    // 0x34f7ac: 0xac620200  sw          $v0, 0x200($v1)
    ctx->pc = 0x34f7acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 512), GPR_U32(ctx, 2));
label_34f7b0:
    // 0x34f7b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34f7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34f7b4:
    // 0x34f7b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34f7b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34f7b8:
    // 0x34f7b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34f7bc:
    // 0x34f7bc: 0x3e00008  jr          $ra
label_34f7c0:
    if (ctx->pc == 0x34F7C0u) {
        ctx->pc = 0x34F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F7BCu;
        // 0x34f7c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F7C4u;
        goto label_34f7c4;
    }
    ctx->pc = 0x34F7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F7BCu;
        // 0x34f7c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F7C4u;
label_34f7c4:
    // 0x34f7c4: 0x0  nop
    ctx->pc = 0x34f7c4u;
    // NOP
}
