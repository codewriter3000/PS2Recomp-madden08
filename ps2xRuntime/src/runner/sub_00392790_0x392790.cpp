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

// Function: sub_00392790
// Address: 0x392790 - 0x392838
void sub_00392790_0x392790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00392790_0x392790");
#endif

    switch (ctx->pc) {
        case 0x392790u: goto label_392790;
        case 0x392794u: goto label_392794;
        case 0x392798u: goto label_392798;
        case 0x39279cu: goto label_39279c;
        case 0x3927a0u: goto label_3927a0;
        case 0x3927a4u: goto label_3927a4;
        case 0x3927a8u: goto label_3927a8;
        case 0x3927acu: goto label_3927ac;
        case 0x3927b0u: goto label_3927b0;
        case 0x3927b4u: goto label_3927b4;
        case 0x3927b8u: goto label_3927b8;
        case 0x3927bcu: goto label_3927bc;
        case 0x3927c0u: goto label_3927c0;
        case 0x3927c4u: goto label_3927c4;
        case 0x3927c8u: goto label_3927c8;
        case 0x3927ccu: goto label_3927cc;
        case 0x3927d0u: goto label_3927d0;
        case 0x3927d4u: goto label_3927d4;
        case 0x3927d8u: goto label_3927d8;
        case 0x3927dcu: goto label_3927dc;
        case 0x3927e0u: goto label_3927e0;
        case 0x3927e4u: goto label_3927e4;
        case 0x3927e8u: goto label_3927e8;
        case 0x3927ecu: goto label_3927ec;
        case 0x3927f0u: goto label_3927f0;
        case 0x3927f4u: goto label_3927f4;
        case 0x3927f8u: goto label_3927f8;
        case 0x3927fcu: goto label_3927fc;
        case 0x392800u: goto label_392800;
        case 0x392804u: goto label_392804;
        case 0x392808u: goto label_392808;
        case 0x39280cu: goto label_39280c;
        case 0x392810u: goto label_392810;
        case 0x392814u: goto label_392814;
        case 0x392818u: goto label_392818;
        case 0x39281cu: goto label_39281c;
        case 0x392820u: goto label_392820;
        case 0x392824u: goto label_392824;
        case 0x392828u: goto label_392828;
        case 0x39282cu: goto label_39282c;
        case 0x392830u: goto label_392830;
        case 0x392834u: goto label_392834;
        default: break;
    }

    ctx->pc = 0x392790u;

label_392790:
    // 0x392790: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x392790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_392794:
    // 0x392794: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x392794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_392798:
    // 0x392798: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x392798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_39279c:
    // 0x39279c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x39279cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3927a0:
    // 0x3927a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3927a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3927a4:
    // 0x3927a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3927a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3927a8:
    // 0x3927a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3927a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3927ac:
    // 0x3927ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3927acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3927b0:
    // 0x3927b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3927b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3927b4:
    // 0x3927b4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3927b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3927b8:
    // 0x3927b8: 0xc0e4764  jal         func_391D90
label_3927bc:
    if (ctx->pc == 0x3927BCu) {
        ctx->pc = 0x3927BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3927B8u;
        // 0x3927bc: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3927C0u;
        goto label_3927c0;
    }
    ctx->pc = 0x3927B8u;
    SET_GPR_U32(ctx, 31, 0x3927C0u);
    ctx->pc = 0x3927BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3927B8u;
    // 0x3927bc: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x3927B8u, 0x3927C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3927C0u;
label_3927c0:
    // 0x3927c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3927c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3927c4:
    // 0x3927c4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x3927c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3927c8:
    // 0x3927c8: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x3927c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3927cc:
    // 0x3927cc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3927d0:
    if (ctx->pc == 0x3927D0u) {
        ctx->pc = 0x3927D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3927CCu;
        // 0x3927d0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3927D4u;
        goto label_3927d4;
    }
    ctx->pc = 0x3927CCu;
    {
        const bool branch_taken_0x3927cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3927D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3927CCu;
        // 0x3927d0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3927cc) {
            ctx->pc = 0x392814u;
            goto label_392814;
        }
    }
    ctx->pc = 0x3927D4u;
label_3927d4:
    // 0x3927d4: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3927d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3927d8:
    // 0x3927d8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x3927d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3927dc:
    // 0x3927dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3927dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3927e0:
    // 0x3927e0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3927e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3927e4:
    // 0x3927e4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3927e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3927e8:
    // 0x3927e8: 0x5465000b  bnel        $v1, $a1, . + 4 + (0xB << 2)
label_3927ec:
    if (ctx->pc == 0x3927ECu) {
        ctx->pc = 0x3927ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3927E8u;
        // 0x3927ec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3927F0u;
        goto label_3927f0;
    }
    ctx->pc = 0x3927E8u;
    {
        const bool branch_taken_0x3927e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x3927e8) {
            ctx->pc = 0x3927ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3927E8u;
            // 0x3927ec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392818u;
            goto label_392818;
        }
    }
    ctx->pc = 0x3927F0u;
label_3927f0:
    // 0x3927f0: 0x8e080034  lw          $t0, 0x34($s0)
    ctx->pc = 0x3927f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3927f4:
    // 0x3927f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3927f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3927f8:
    // 0x3927f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3927f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3927fc:
    // 0x3927fc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3927fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_392800:
    // 0x392800: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x392800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_392804:
    // 0x392804: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x392804u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_392808:
    // 0x392808: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x392808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39280c:
    // 0x39280c: 0x60f809  jalr        $v1
label_392810:
    if (ctx->pc == 0x392810u) {
        ctx->pc = 0x392810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39280Cu;
        // 0x392810: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392814u;
        goto label_392814;
    }
    ctx->pc = 0x39280Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x392814u);
        ctx->pc = 0x392810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39280Cu;
        // 0x392810: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39280Cu, 0x392814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392814u;
label_392814:
    // 0x392814: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x392814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_392818:
    // 0x392818: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x392818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39281c:
    // 0x39281c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x39281cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_392820:
    // 0x392820: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x392820u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392824:
    // 0x392824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392828:
    // 0x392828: 0x3e00008  jr          $ra
label_39282c:
    if (ctx->pc == 0x39282Cu) {
        ctx->pc = 0x39282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392828u;
        // 0x39282c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392830u;
        goto label_392830;
    }
    ctx->pc = 0x392828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392828u;
        // 0x39282c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392830u;
label_392830:
    // 0x392830: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x392830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_392834:
    // 0x392834: 0x0  nop
    ctx->pc = 0x392834u;
    // NOP
}
