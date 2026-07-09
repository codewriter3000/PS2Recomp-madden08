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

// Function: FUN_003928c0
// Address: 0x3928c0 - 0x392968
void FUN_003928c0_0x3928c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003928c0_0x3928c0");
#endif

    switch (ctx->pc) {
        case 0x3928c0u: goto label_3928c0;
        case 0x3928c4u: goto label_3928c4;
        case 0x3928c8u: goto label_3928c8;
        case 0x3928ccu: goto label_3928cc;
        case 0x3928d0u: goto label_3928d0;
        case 0x3928d4u: goto label_3928d4;
        case 0x3928d8u: goto label_3928d8;
        case 0x3928dcu: goto label_3928dc;
        case 0x3928e0u: goto label_3928e0;
        case 0x3928e4u: goto label_3928e4;
        case 0x3928e8u: goto label_3928e8;
        case 0x3928ecu: goto label_3928ec;
        case 0x3928f0u: goto label_3928f0;
        case 0x3928f4u: goto label_3928f4;
        case 0x3928f8u: goto label_3928f8;
        case 0x3928fcu: goto label_3928fc;
        case 0x392900u: goto label_392900;
        case 0x392904u: goto label_392904;
        case 0x392908u: goto label_392908;
        case 0x39290cu: goto label_39290c;
        case 0x392910u: goto label_392910;
        case 0x392914u: goto label_392914;
        case 0x392918u: goto label_392918;
        case 0x39291cu: goto label_39291c;
        case 0x392920u: goto label_392920;
        case 0x392924u: goto label_392924;
        case 0x392928u: goto label_392928;
        case 0x39292cu: goto label_39292c;
        case 0x392930u: goto label_392930;
        case 0x392934u: goto label_392934;
        case 0x392938u: goto label_392938;
        case 0x39293cu: goto label_39293c;
        case 0x392940u: goto label_392940;
        case 0x392944u: goto label_392944;
        case 0x392948u: goto label_392948;
        case 0x39294cu: goto label_39294c;
        case 0x392950u: goto label_392950;
        case 0x392954u: goto label_392954;
        case 0x392958u: goto label_392958;
        case 0x39295cu: goto label_39295c;
        case 0x392960u: goto label_392960;
        case 0x392964u: goto label_392964;
        default: break;
    }

    ctx->pc = 0x3928c0u;

label_3928c0:
    // 0x3928c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3928c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3928c4:
    // 0x3928c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3928c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3928c8:
    // 0x3928c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3928c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3928cc:
    // 0x3928cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3928ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3928d0:
    // 0x3928d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3928d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3928d4:
    // 0x3928d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3928d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3928d8:
    // 0x3928d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3928d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3928dc:
    // 0x3928dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3928dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3928e0:
    // 0x3928e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3928e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3928e4:
    // 0x3928e4: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x3928e4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_3928e8:
    // 0x3928e8: 0xc0e4764  jal         func_391D90
label_3928ec:
    if (ctx->pc == 0x3928ECu) {
        ctx->pc = 0x3928ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3928E8u;
        // 0x3928ec: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3928F0u;
        goto label_3928f0;
    }
    ctx->pc = 0x3928E8u;
    SET_GPR_U32(ctx, 31, 0x3928F0u);
    ctx->pc = 0x3928ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3928E8u;
    // 0x3928ec: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x3928E8u, 0x3928F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3928F0u;
label_3928f0:
    // 0x3928f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3928f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3928f4:
    // 0x3928f4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x3928f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3928f8:
    // 0x3928f8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x3928f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3928fc:
    // 0x3928fc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_392900:
    if (ctx->pc == 0x392900u) {
        ctx->pc = 0x392900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3928FCu;
        // 0x392900: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392904u;
        goto label_392904;
    }
    ctx->pc = 0x3928FCu;
    {
        const bool branch_taken_0x3928fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3928FCu;
        // 0x392900: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3928fc) {
            ctx->pc = 0x39294Cu;
            goto label_39294c;
        }
    }
    ctx->pc = 0x392904u;
label_392904:
    // 0x392904: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x392904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392908:
    // 0x392908: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x392908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_39290c:
    // 0x39290c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x39290cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_392910:
    // 0x392910: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x392910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392914:
    // 0x392914: 0x2c430004  sltiu       $v1, $v0, 0x4
    ctx->pc = 0x392914u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_392918:
    // 0x392918: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_39291c:
    if (ctx->pc == 0x39291Cu) {
        ctx->pc = 0x39291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392918u;
        // 0x39291c: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x392920u;
        goto label_392920;
    }
    ctx->pc = 0x392918u;
    {
        const bool branch_taken_0x392918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x39291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392918u;
        // 0x39291c: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x392918) {
            ctx->pc = 0x39294Cu;
            goto label_39294c;
        }
    }
    ctx->pc = 0x392920u;
label_392920:
    // 0x392920: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_392924:
    if (ctx->pc == 0x392924u) {
        ctx->pc = 0x392924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392920u;
        // 0x392924: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392928u;
        goto label_392928;
    }
    ctx->pc = 0x392920u;
    {
        const bool branch_taken_0x392920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x392920) {
            ctx->pc = 0x392924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392920u;
            // 0x392924: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392950u;
            goto label_392950;
        }
    }
    ctx->pc = 0x392928u;
label_392928:
    // 0x392928: 0x8e080038  lw          $t0, 0x38($s0)
    ctx->pc = 0x392928u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_39292c:
    // 0x39292c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39292cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_392930:
    // 0x392930: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x392930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_392934:
    // 0x392934: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x392934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_392938:
    // 0x392938: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x392938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_39293c:
    // 0x39293c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x39293cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_392940:
    // 0x392940: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x392940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_392944:
    // 0x392944: 0x60f809  jalr        $v1
label_392948:
    if (ctx->pc == 0x392948u) {
        ctx->pc = 0x392948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392944u;
        // 0x392948: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39294Cu;
        goto label_39294c;
    }
    ctx->pc = 0x392944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39294Cu);
        ctx->pc = 0x392948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392944u;
        // 0x392948: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392944u, 0x39294Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39294Cu;
label_39294c:
    // 0x39294c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39294cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_392950:
    // 0x392950: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x392950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_392954:
    // 0x392954: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x392954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_392958:
    // 0x392958: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x392958u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39295c:
    // 0x39295c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39295cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392960:
    // 0x392960: 0x3e00008  jr          $ra
label_392964:
    if (ctx->pc == 0x392964u) {
        ctx->pc = 0x392964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392960u;
        // 0x392964: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392968u;
        goto label_fallthrough_0x392960;
    }
    ctx->pc = 0x392960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392960u;
        // 0x392964: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x392960:
    ctx->pc = 0x392968u;
}
