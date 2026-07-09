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

// Function: FUN_003958e0
// Address: 0x3958e0 - 0x395978
void FUN_003958e0_0x3958e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003958e0_0x3958e0");
#endif

    switch (ctx->pc) {
        case 0x3958e0u: goto label_3958e0;
        case 0x3958e4u: goto label_3958e4;
        case 0x3958e8u: goto label_3958e8;
        case 0x3958ecu: goto label_3958ec;
        case 0x3958f0u: goto label_3958f0;
        case 0x3958f4u: goto label_3958f4;
        case 0x3958f8u: goto label_3958f8;
        case 0x3958fcu: goto label_3958fc;
        case 0x395900u: goto label_395900;
        case 0x395904u: goto label_395904;
        case 0x395908u: goto label_395908;
        case 0x39590cu: goto label_39590c;
        case 0x395910u: goto label_395910;
        case 0x395914u: goto label_395914;
        case 0x395918u: goto label_395918;
        case 0x39591cu: goto label_39591c;
        case 0x395920u: goto label_395920;
        case 0x395924u: goto label_395924;
        case 0x395928u: goto label_395928;
        case 0x39592cu: goto label_39592c;
        case 0x395930u: goto label_395930;
        case 0x395934u: goto label_395934;
        case 0x395938u: goto label_395938;
        case 0x39593cu: goto label_39593c;
        case 0x395940u: goto label_395940;
        case 0x395944u: goto label_395944;
        case 0x395948u: goto label_395948;
        case 0x39594cu: goto label_39594c;
        case 0x395950u: goto label_395950;
        case 0x395954u: goto label_395954;
        case 0x395958u: goto label_395958;
        case 0x39595cu: goto label_39595c;
        case 0x395960u: goto label_395960;
        case 0x395964u: goto label_395964;
        case 0x395968u: goto label_395968;
        case 0x39596cu: goto label_39596c;
        case 0x395970u: goto label_395970;
        case 0x395974u: goto label_395974;
        default: break;
    }

    ctx->pc = 0x3958e0u;

label_3958e0:
    // 0x3958e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3958e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3958e4:
    // 0x3958e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3958e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3958e8:
    // 0x3958e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3958e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3958ec:
    // 0x3958ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3958ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3958f0:
    // 0x3958f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3958f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3958f4:
    // 0x3958f4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3958f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3958f8:
    // 0x3958f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3958f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3958fc:
    // 0x3958fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3958fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395900:
    // 0x395900: 0xc115ad6  jal         func_456B58
label_395904:
    if (ctx->pc == 0x395904u) {
        ctx->pc = 0x395904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395900u;
        // 0x395904: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395908u;
        goto label_395908;
    }
    ctx->pc = 0x395900u;
    SET_GPR_U32(ctx, 31, 0x395908u);
    ctx->pc = 0x395904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395900u;
    // 0x395904: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x395900u, 0x395908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395908u;
label_395908:
    // 0x395908: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x395908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39590c:
    // 0x39590c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x39590cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_395910:
    // 0x395910: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x395910u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_395914:
    // 0x395914: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x395914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_395918:
    // 0x395918: 0x40f809  jalr        $v0
label_39591c:
    if (ctx->pc == 0x39591Cu) {
        ctx->pc = 0x39591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395918u;
        // 0x39591c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395920u;
        goto label_395920;
    }
    ctx->pc = 0x395918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x395920u);
        ctx->pc = 0x39591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395918u;
        // 0x39591c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395918u, 0x395920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395920u;
label_395920:
    // 0x395920: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
label_395924:
    if (ctx->pc == 0x395924u) {
        ctx->pc = 0x395924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395920u;
        // 0x395924: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395928u;
        goto label_395928;
    }
    ctx->pc = 0x395920u;
    {
        const bool branch_taken_0x395920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x395920) {
            ctx->pc = 0x395924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x395920u;
            // 0x395924: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x395960u;
            goto label_395960;
        }
    }
    ctx->pc = 0x395928u;
label_395928:
    // 0x395928: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x395928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_39592c:
    // 0x39592c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x39592cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_395930:
    // 0x395930: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x395930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_395934:
    // 0x395934: 0x40f809  jalr        $v0
label_395938:
    if (ctx->pc == 0x395938u) {
        ctx->pc = 0x395938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395934u;
        // 0x395938: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39593Cu;
        goto label_39593c;
    }
    ctx->pc = 0x395934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39593Cu);
        ctx->pc = 0x395938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395934u;
        // 0x395938: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395934u, 0x39593Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39593Cu;
label_39593c:
    // 0x39593c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x39593cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395940:
    // 0x395940: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x395940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_395944:
    // 0x395944: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x395944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_395948:
    // 0x395948: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x395948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_39594c:
    // 0x39594c: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x39594cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_395950:
    // 0x395950: 0x8d030014  lw          $v1, 0x14($t0)
    ctx->pc = 0x395950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_395954:
    // 0x395954: 0x60f809  jalr        $v1
label_395958:
    if (ctx->pc == 0x395958u) {
        ctx->pc = 0x395958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395954u;
        // 0x395958: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39595Cu;
        goto label_39595c;
    }
    ctx->pc = 0x395954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39595Cu);
        ctx->pc = 0x395958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395954u;
        // 0x395958: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395954u, 0x39595Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39595Cu;
label_39595c:
    // 0x39595c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39595cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_395960:
    // 0x395960: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x395960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_395964:
    // 0x395964: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x395964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395968:
    // 0x395968: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x395968u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39596c:
    // 0x39596c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39596cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395970:
    // 0x395970: 0x3e00008  jr          $ra
label_395974:
    if (ctx->pc == 0x395974u) {
        ctx->pc = 0x395974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395970u;
        // 0x395974: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395978u;
        goto label_fallthrough_0x395970;
    }
    ctx->pc = 0x395970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395970u;
        // 0x395974: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395970:
    ctx->pc = 0x395978u;
}
