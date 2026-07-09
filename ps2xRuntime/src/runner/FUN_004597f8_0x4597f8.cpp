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

// Function: FUN_004597f8
// Address: 0x4597f8 - 0x459888
void FUN_004597f8_0x4597f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004597f8_0x4597f8");
#endif

    switch (ctx->pc) {
        case 0x4597f8u: goto label_4597f8;
        case 0x4597fcu: goto label_4597fc;
        case 0x459800u: goto label_459800;
        case 0x459804u: goto label_459804;
        case 0x459808u: goto label_459808;
        case 0x45980cu: goto label_45980c;
        case 0x459810u: goto label_459810;
        case 0x459814u: goto label_459814;
        case 0x459818u: goto label_459818;
        case 0x45981cu: goto label_45981c;
        case 0x459820u: goto label_459820;
        case 0x459824u: goto label_459824;
        case 0x459828u: goto label_459828;
        case 0x45982cu: goto label_45982c;
        case 0x459830u: goto label_459830;
        case 0x459834u: goto label_459834;
        case 0x459838u: goto label_459838;
        case 0x45983cu: goto label_45983c;
        case 0x459840u: goto label_459840;
        case 0x459844u: goto label_459844;
        case 0x459848u: goto label_459848;
        case 0x45984cu: goto label_45984c;
        case 0x459850u: goto label_459850;
        case 0x459854u: goto label_459854;
        case 0x459858u: goto label_459858;
        case 0x45985cu: goto label_45985c;
        case 0x459860u: goto label_459860;
        case 0x459864u: goto label_459864;
        case 0x459868u: goto label_459868;
        case 0x45986cu: goto label_45986c;
        case 0x459870u: goto label_459870;
        case 0x459874u: goto label_459874;
        case 0x459878u: goto label_459878;
        case 0x45987cu: goto label_45987c;
        case 0x459880u: goto label_459880;
        case 0x459884u: goto label_459884;
        default: break;
    }

    ctx->pc = 0x4597f8u;

label_4597f8:
    // 0x4597f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4597f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4597fc:
    // 0x4597fc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4597fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_459800:
    // 0x459800: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x459800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_459804:
    // 0x459804: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x459804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_459808:
    // 0x459808: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x459808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45980c:
    // 0x45980c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x45980cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_459810:
    // 0x459810: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x459810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_459814:
    // 0x459814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_459818:
    // 0x459818: 0xc117170  jal         func_45C5C0
label_45981c:
    if (ctx->pc == 0x45981Cu) {
        ctx->pc = 0x45981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459818u;
        // 0x45981c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459820u;
        goto label_459820;
    }
    ctx->pc = 0x459818u;
    SET_GPR_U32(ctx, 31, 0x459820u);
    ctx->pc = 0x45981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459818u;
    // 0x45981c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x459818u, 0x459820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459820u;
label_459820:
    // 0x459820: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x459820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_459824:
    // 0x459824: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x459824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459828:
    // 0x459828: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x459828u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45982c:
    // 0x45982c: 0x24050120  addiu       $a1, $zero, 0x120
    ctx->pc = 0x45982cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
label_459830:
    // 0x459830: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x459830u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_459834:
    // 0x459834: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x459834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459838:
    // 0x459838: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x459838u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45983c:
    // 0x45983c: 0x120f809  jalr        $t1
label_459840:
    if (ctx->pc == 0x459840u) {
        ctx->pc = 0x459840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45983Cu;
        // 0x459840: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459844u;
        goto label_459844;
    }
    ctx->pc = 0x45983Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x459844u);
        ctx->pc = 0x459840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45983Cu;
        // 0x459840: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45983Cu, 0x459844u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459844u;
label_459844:
    // 0x459844: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x459844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459848:
    // 0x459848: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x459848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45984c:
    // 0x45984c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45984cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_459850:
    // 0x459850: 0xc116656  jal         func_459958
label_459854:
    if (ctx->pc == 0x459854u) {
        ctx->pc = 0x459854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459850u;
        // 0x459854: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459858u;
        goto label_459858;
    }
    ctx->pc = 0x459850u;
    SET_GPR_U32(ctx, 31, 0x459858u);
    ctx->pc = 0x459854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459850u;
    // 0x459854: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459958u, 0x459850u, 0x459858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459858u;
label_459858:
    // 0x459858: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x459858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45985c:
    // 0x45985c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x45985cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_459860:
    // 0x459860: 0xc116656  jal         func_459958
label_459864:
    if (ctx->pc == 0x459864u) {
        ctx->pc = 0x459864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459860u;
        // 0x459864: 0x26060090  addiu       $a2, $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459868u;
        goto label_459868;
    }
    ctx->pc = 0x459860u;
    SET_GPR_U32(ctx, 31, 0x459868u);
    ctx->pc = 0x459864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459860u;
    // 0x459864: 0x26060090  addiu       $a2, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459958u, 0x459860u, 0x459868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459868u;
label_459868:
    // 0x459868: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x459868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45986c:
    // 0x45986c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45986cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_459870:
    // 0x459870: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x459870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_459874:
    // 0x459874: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x459874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_459878:
    // 0x459878: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x459878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45987c:
    // 0x45987c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45987cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_459880:
    // 0x459880: 0x3e00008  jr          $ra
label_459884:
    if (ctx->pc == 0x459884u) {
        ctx->pc = 0x459884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459880u;
        // 0x459884: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459888u;
        goto label_fallthrough_0x459880;
    }
    ctx->pc = 0x459880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459880u;
        // 0x459884: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x459880:
    ctx->pc = 0x459888u;
}
