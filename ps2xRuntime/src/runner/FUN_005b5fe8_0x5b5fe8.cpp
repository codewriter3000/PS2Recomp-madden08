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

// Function: FUN_005b5fe8
// Address: 0x5b5fe8 - 0x5b60d0
void FUN_005b5fe8_0x5b5fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b5fe8_0x5b5fe8");
#endif

    switch (ctx->pc) {
        case 0x5b6020u: goto label_5b6020;
        case 0x5b603cu: goto label_5b603c;
        case 0x5b604cu: goto label_5b604c;
        case 0x5b605cu: goto label_5b605c;
        case 0x5b606cu: goto label_5b606c;
        default: break;
    }

    ctx->pc = 0x5b5fe8u;

    // 0x5b5fe8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5b5fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5b5fec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5b5fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5b5ff0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5b5ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5b5ff4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5b5ff4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b5ff8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5b5ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5b5ffc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b5ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6000: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5b6000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5b6004: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x5b6004u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5b6008: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5b6008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5b600c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5b600cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5b6010: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b6010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6018: 0xc16d7a4  jal         func_5B5E90
    ctx->pc = 0x5B6018u;
    SET_GPR_U32(ctx, 31, 0x5B6020u);
    ctx->pc = 0x5B601Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6018u;
    // 0x5b601c: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5E90u, 0x5B6018u, 0x5B6020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6020u;
label_5b6020:
    // 0x5b6020: 0x2622fffd  addiu       $v0, $s1, -0x3
    ctx->pc = 0x5b6020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
    // 0x5b6024: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5b6024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b6028: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5B6028u;
    {
        const bool branch_taken_0x5b6028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6028u;
        // 0x5b602c: 0x260a82d  daddu       $s5, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6028) {
            ctx->pc = 0x5B6064u;
            goto label_5b6064;
        }
    }
    ctx->pc = 0x5B6030u;
    // 0x5b6030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b6030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6034: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5B6034u;
    SET_GPR_U32(ctx, 31, 0x5B603Cu);
    ctx->pc = 0x5B6038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6034u;
    // 0x5b6038: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5B6034u, 0x5B603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B603Cu;
label_5b603c:
    // 0x5b603c: 0x10520009  beq         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B603Cu;
    {
        const bool branch_taken_0x5b603c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x5b603c) {
            ctx->pc = 0x5B6064u;
            goto label_5b6064;
        }
    }
    ctx->pc = 0x5B6044u;
    // 0x5b6044: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5B6044u;
    SET_GPR_U32(ctx, 31, 0x5B604Cu);
    ctx->pc = 0x5B6048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6044u;
    // 0x5b6048: 0x3a040001  xori        $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5B6044u, 0x5B604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B604Cu;
label_5b604c:
    // 0x5b604c: 0x10520005  beq         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B604Cu;
    {
        const bool branch_taken_0x5b604c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x5B6050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B604Cu;
        // 0x5b6050: 0x2e040001  sltiu       $a0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b604c) {
            ctx->pc = 0x5B6064u;
            goto label_5b6064;
        }
    }
    ctx->pc = 0x5B6054u;
    // 0x5b6054: 0xc15c6e2  jal         func_571B88
    ctx->pc = 0x5B6054u;
    SET_GPR_U32(ctx, 31, 0x5B605Cu);
    ctx->pc = 0x5B6058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6054u;
    // 0x5b6058: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B88u, 0x5B6054u, 0x5B605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B605Cu;
label_5b605c:
    // 0x5b605c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B605Cu;
    {
        const bool branch_taken_0x5b605c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B605Cu;
        // 0x5b6060: 0x24040218  addiu       $a0, $zero, 0x218 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b605c) {
            ctx->pc = 0x5B6080u;
            goto label_5b6080;
        }
    }
    ctx->pc = 0x5B6064u;
label_5b6064:
    // 0x5b6064: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6064u;
    SET_GPR_U32(ctx, 31, 0x5B606Cu);
    ctx->pc = 0x5B6068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6064u;
    // 0x5b6068: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6064u, 0x5B606Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B606Cu;
label_5b606c:
    // 0x5b606c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x5b606cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5b6070: 0x2a31818  mult        $v1, $s5, $v1
    ctx->pc = 0x5b6070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b6074: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x5b6074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x5b6078: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5B6078u;
    {
        const bool branch_taken_0x5b6078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6078u;
        // 0x5b607c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6078) {
            ctx->pc = 0x5B60ACu;
            goto label_5b60ac;
        }
    }
    ctx->pc = 0x5B6080u;
label_5b6080:
    // 0x5b6080: 0x24050648  addiu       $a1, $zero, 0x648
    ctx->pc = 0x5b6080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1608));
    // 0x5b6084: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x5b6084u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5b6088: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x5b6088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5b608c: 0x2852818  mult        $a1, $s4, $a1
    ctx->pc = 0x5b608cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5b6090: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5b6090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5b6094: 0x2a31818  mult        $v1, $s5, $v1
    ctx->pc = 0x5b6094u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b6098: 0x2442d6e8  addiu       $v0, $v0, -0x2918
    ctx->pc = 0x5b6098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956776));
    // 0x5b609c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5b609cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b60a0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x5b60a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5b60a4: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x5b60a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x5b60a8: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x5b60a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_5b60ac:
    // 0x5b60ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5b60acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b60b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5b60b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b60b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5b60b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b60b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5b60b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b60bc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5b60bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b60c0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5b60c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b60c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b60c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b60c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B60C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B60CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B60C8u;
        // 0x5b60cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B60C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B60D0u;
}
