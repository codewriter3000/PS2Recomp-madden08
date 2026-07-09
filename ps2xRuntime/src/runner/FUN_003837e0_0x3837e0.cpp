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

// Function: FUN_003837e0
// Address: 0x3837e0 - 0x383890
void FUN_003837e0_0x3837e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003837e0_0x3837e0");
#endif

    switch (ctx->pc) {
        case 0x3837e0u: goto label_3837e0;
        case 0x3837e4u: goto label_3837e4;
        case 0x3837e8u: goto label_3837e8;
        case 0x3837ecu: goto label_3837ec;
        case 0x3837f0u: goto label_3837f0;
        case 0x3837f4u: goto label_3837f4;
        case 0x3837f8u: goto label_3837f8;
        case 0x3837fcu: goto label_3837fc;
        case 0x383800u: goto label_383800;
        case 0x383804u: goto label_383804;
        case 0x383808u: goto label_383808;
        case 0x38380cu: goto label_38380c;
        case 0x383810u: goto label_383810;
        case 0x383814u: goto label_383814;
        case 0x383818u: goto label_383818;
        case 0x38381cu: goto label_38381c;
        case 0x383820u: goto label_383820;
        case 0x383824u: goto label_383824;
        case 0x383828u: goto label_383828;
        case 0x38382cu: goto label_38382c;
        case 0x383830u: goto label_383830;
        case 0x383834u: goto label_383834;
        case 0x383838u: goto label_383838;
        case 0x38383cu: goto label_38383c;
        case 0x383840u: goto label_383840;
        case 0x383844u: goto label_383844;
        case 0x383848u: goto label_383848;
        case 0x38384cu: goto label_38384c;
        case 0x383850u: goto label_383850;
        case 0x383854u: goto label_383854;
        case 0x383858u: goto label_383858;
        case 0x38385cu: goto label_38385c;
        case 0x383860u: goto label_383860;
        case 0x383864u: goto label_383864;
        case 0x383868u: goto label_383868;
        case 0x38386cu: goto label_38386c;
        case 0x383870u: goto label_383870;
        case 0x383874u: goto label_383874;
        case 0x383878u: goto label_383878;
        case 0x38387cu: goto label_38387c;
        case 0x383880u: goto label_383880;
        case 0x383884u: goto label_383884;
        case 0x383888u: goto label_383888;
        case 0x38388cu: goto label_38388c;
        default: break;
    }

    ctx->pc = 0x3837e0u;

label_3837e0:
    // 0x3837e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3837e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3837e4:
    // 0x3837e4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3837e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3837e8:
    // 0x3837e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3837e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3837ec:
    // 0x3837ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3837ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3837f0:
    // 0x3837f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3837f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3837f4:
    // 0x3837f4: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x3837f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_3837f8:
    // 0x3837f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3837f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3837fc:
    // 0x3837fc: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x3837fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_383800:
    // 0x383800: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x383800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_383804:
    // 0x383804: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x383804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383808:
    // 0x383808: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x383808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_38380c:
    // 0x38380c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x38380cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_383810:
    // 0x383810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383814:
    // 0x383814: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x383814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_383818:
    // 0x383818: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x383818u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_38381c:
    // 0x38381c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x38381cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_383820:
    // 0x383820: 0x8e6c001c  lw          $t4, 0x1C($s3)
    ctx->pc = 0x383820u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_383824:
    // 0x383824: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x383824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_383828:
    // 0x383828: 0x8d830004  lw          $v1, 0x4($t4)
    ctx->pc = 0x383828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_38382c:
    // 0x38382c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38382cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_383830:
    // 0x383830: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x383830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_383834:
    // 0x383834: 0x40f809  jalr        $v0
label_383838:
    if (ctx->pc == 0x383838u) {
        ctx->pc = 0x383838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383834u;
        // 0x383838: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38383Cu;
        goto label_38383c;
    }
    ctx->pc = 0x383834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38383Cu);
        ctx->pc = 0x383838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383834u;
        // 0x383838: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383834u, 0x38383Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38383Cu;
label_38383c:
    // 0x38383c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x38383cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_383840:
    // 0x383840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x383840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383844:
    // 0x383844: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x383844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_383848:
    // 0x383848: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x383848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38384c:
    // 0x38384c: 0x8e69001c  lw          $t1, 0x1C($s3)
    ctx->pc = 0x38384cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_383850:
    // 0x383850: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x383850u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_383854:
    // 0x383854: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x383854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_383858:
    // 0x383858: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x383858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38385c:
    // 0x38385c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38385cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_383860:
    // 0x383860: 0x40f809  jalr        $v0
label_383864:
    if (ctx->pc == 0x383864u) {
        ctx->pc = 0x383864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383860u;
        // 0x383864: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383868u;
        goto label_383868;
    }
    ctx->pc = 0x383860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x383868u);
        ctx->pc = 0x383864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383860u;
        // 0x383864: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383860u, 0x383868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383868u;
label_383868:
    // 0x383868: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x383868u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_38386c:
    // 0x38386c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x38386cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_383870:
    // 0x383870: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x383870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_383874:
    // 0x383874: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x383874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_383878:
    // 0x383878: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x383878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38387c:
    // 0x38387c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x38387cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383880:
    // 0x383880: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x383880u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383884:
    // 0x383884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383888:
    // 0x383888: 0x3e00008  jr          $ra
label_38388c:
    if (ctx->pc == 0x38388Cu) {
        ctx->pc = 0x38388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383888u;
        // 0x38388c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383890u;
        goto label_fallthrough_0x383888;
    }
    ctx->pc = 0x383888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383888u;
        // 0x38388c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x383888:
    ctx->pc = 0x383890u;
}
