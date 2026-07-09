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

// Function: sub_0035F790
// Address: 0x35f790 - 0x35f840
void sub_0035F790_0x35f790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035F790_0x35f790");
#endif

    switch (ctx->pc) {
        case 0x35f790u: goto label_35f790;
        case 0x35f794u: goto label_35f794;
        case 0x35f798u: goto label_35f798;
        case 0x35f79cu: goto label_35f79c;
        case 0x35f7a0u: goto label_35f7a0;
        case 0x35f7a4u: goto label_35f7a4;
        case 0x35f7a8u: goto label_35f7a8;
        case 0x35f7acu: goto label_35f7ac;
        case 0x35f7b0u: goto label_35f7b0;
        case 0x35f7b4u: goto label_35f7b4;
        case 0x35f7b8u: goto label_35f7b8;
        case 0x35f7bcu: goto label_35f7bc;
        case 0x35f7c0u: goto label_35f7c0;
        case 0x35f7c4u: goto label_35f7c4;
        case 0x35f7c8u: goto label_35f7c8;
        case 0x35f7ccu: goto label_35f7cc;
        case 0x35f7d0u: goto label_35f7d0;
        case 0x35f7d4u: goto label_35f7d4;
        case 0x35f7d8u: goto label_35f7d8;
        case 0x35f7dcu: goto label_35f7dc;
        case 0x35f7e0u: goto label_35f7e0;
        case 0x35f7e4u: goto label_35f7e4;
        case 0x35f7e8u: goto label_35f7e8;
        case 0x35f7ecu: goto label_35f7ec;
        case 0x35f7f0u: goto label_35f7f0;
        case 0x35f7f4u: goto label_35f7f4;
        case 0x35f7f8u: goto label_35f7f8;
        case 0x35f7fcu: goto label_35f7fc;
        case 0x35f800u: goto label_35f800;
        case 0x35f804u: goto label_35f804;
        case 0x35f808u: goto label_35f808;
        case 0x35f80cu: goto label_35f80c;
        case 0x35f810u: goto label_35f810;
        case 0x35f814u: goto label_35f814;
        case 0x35f818u: goto label_35f818;
        case 0x35f81cu: goto label_35f81c;
        case 0x35f820u: goto label_35f820;
        case 0x35f824u: goto label_35f824;
        case 0x35f828u: goto label_35f828;
        case 0x35f82cu: goto label_35f82c;
        case 0x35f830u: goto label_35f830;
        case 0x35f834u: goto label_35f834;
        case 0x35f838u: goto label_35f838;
        case 0x35f83cu: goto label_35f83c;
        default: break;
    }

    ctx->pc = 0x35f790u;

label_35f790:
    // 0x35f790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35f790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35f794:
    // 0x35f794: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35f794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35f798:
    // 0x35f798: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35f798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35f79c:
    // 0x35f79c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35f79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35f7a0:
    // 0x35f7a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35f7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35f7a4:
    // 0x35f7a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35f7a8:
    // 0x35f7a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35f7a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35f7ac:
    // 0x35f7ac: 0x26510024  addiu       $s1, $s2, 0x24
    ctx->pc = 0x35f7acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_35f7b0:
    // 0x35f7b0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x35f7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35f7b4:
    // 0x35f7b4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x35f7b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_35f7b8:
    // 0x35f7b8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x35f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_35f7bc:
    // 0x35f7bc: 0x40f809  jalr        $v0
label_35f7c0:
    if (ctx->pc == 0x35F7C0u) {
        ctx->pc = 0x35F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F7BCu;
        // 0x35f7c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F7C4u;
        goto label_35f7c4;
    }
    ctx->pc = 0x35F7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35F7C4u);
        ctx->pc = 0x35F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F7BCu;
        // 0x35f7c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F7BCu, 0x35F7C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35F7C4u;
label_35f7c4:
    // 0x35f7c4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x35f7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_35f7c8:
    // 0x35f7c8: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x35f7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_35f7cc:
    // 0x35f7cc: 0x8c500060  lw          $s0, 0x60($v0)
    ctx->pc = 0x35f7ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_35f7d0:
    // 0x35f7d0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35f7d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35f7d4:
    // 0x35f7d4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35f7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35f7d8:
    // 0x35f7d8: 0x40f809  jalr        $v0
label_35f7dc:
    if (ctx->pc == 0x35F7DCu) {
        ctx->pc = 0x35F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F7D8u;
        // 0x35f7dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F7E0u;
        goto label_35f7e0;
    }
    ctx->pc = 0x35F7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35F7E0u);
        ctx->pc = 0x35F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F7D8u;
        // 0x35f7dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F7D8u, 0x35F7E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35F7E0u;
label_35f7e0:
    // 0x35f7e0: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x35f7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
label_35f7e4:
    // 0x35f7e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35f7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35f7e8:
    // 0x35f7e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35f7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35f7ec:
    // 0x35f7ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35f7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35f7f0:
    // 0x35f7f0: 0x24e7f5b0  addiu       $a3, $a3, -0xA50
    ctx->pc = 0x35f7f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964656));
label_35f7f4:
    // 0x35f7f4: 0x24087530  addiu       $t0, $zero, 0x7530
    ctx->pc = 0x35f7f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
label_35f7f8:
    // 0x35f7f8: 0xc0ffd9e  jal         func_3FF678
label_35f7fc:
    if (ctx->pc == 0x35F7FCu) {
        ctx->pc = 0x35F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F7F8u;
        // 0x35f7fc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F800u;
        goto label_35f800;
    }
    ctx->pc = 0x35F7F8u;
    SET_GPR_U32(ctx, 31, 0x35F800u);
    ctx->pc = 0x35F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F7F8u;
    // 0x35f7fc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF678u, 0x35F7F8u, 0x35F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F800u;
label_35f800:
    // 0x35f800: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
label_35f804:
    if (ctx->pc == 0x35F804u) {
        ctx->pc = 0x35F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F800u;
        // 0x35f804: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F808u;
        goto label_35f808;
    }
    ctx->pc = 0x35F800u;
    {
        const bool branch_taken_0x35f800 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x35F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F800u;
        // 0x35f804: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f800) {
            ctx->pc = 0x35F810u;
            goto label_35f810;
        }
    }
    ctx->pc = 0x35F808u;
label_35f808:
    // 0x35f808: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x35f808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_35f80c:
    // 0x35f80c: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x35f80cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_35f810:
    // 0x35f810: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35f810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35f814:
    // 0x35f814: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35f814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f818:
    // 0x35f818: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35f818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35f81c:
    // 0x35f81c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35f820:
    // 0x35f820: 0x3e00008  jr          $ra
label_35f824:
    if (ctx->pc == 0x35F824u) {
        ctx->pc = 0x35F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F820u;
        // 0x35f824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F828u;
        goto label_35f828;
    }
    ctx->pc = 0x35F820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F820u;
        // 0x35f824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F828u;
label_35f828:
    // 0x35f828: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_35f82c:
    if (ctx->pc == 0x35F82Cu) {
        ctx->pc = 0x35F830u;
        goto label_35f830;
    }
    ctx->pc = 0x35F828u;
    {
        const bool branch_taken_0x35f828 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f828) {
            ctx->pc = 0x35F838u;
            goto label_35f838;
        }
    }
    ctx->pc = 0x35F830u;
label_35f830:
    // 0x35f830: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x35f830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_35f834:
    // 0x35f834: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x35f834u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_35f838:
    // 0x35f838: 0x3e00008  jr          $ra
label_35f83c:
    if (ctx->pc == 0x35F83Cu) {
        ctx->pc = 0x35F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F838u;
        // 0x35f83c: 0x8c82003c  lw          $v0, 0x3C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F840u;
        goto label_fallthrough_0x35f838;
    }
    ctx->pc = 0x35F838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F838u;
        // 0x35f83c: 0x8c82003c  lw          $v0, 0x3C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35f838:
    ctx->pc = 0x35F840u;
}
