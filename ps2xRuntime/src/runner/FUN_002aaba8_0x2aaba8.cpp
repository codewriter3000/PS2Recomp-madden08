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

// Function: FUN_002aaba8
// Address: 0x2aaba8 - 0x2aac70
void FUN_002aaba8_0x2aaba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aaba8_0x2aaba8");
#endif

    switch (ctx->pc) {
        case 0x2aabecu: goto label_2aabec;
        case 0x2aabf8u: goto label_2aabf8;
        case 0x2aac1cu: goto label_2aac1c;
        case 0x2aac44u: goto label_2aac44;
        case 0x2aac54u: goto label_2aac54;
        default: break;
    }

    ctx->pc = 0x2aaba8u;

    // 0x2aaba8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2aaba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2aabac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2aabacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2aabb0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2aabb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2aabb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2aabb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aabb8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2aabb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2aabbc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2aabbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aabc0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2aabc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2aabc4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2aabc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aabc8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2aabc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aabcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aabccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aabd0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2aabd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2aabd4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2aabd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2aabd8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2aabd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2aabdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2aabdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aabe0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2aabe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2aabe4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2AABE4u;
    SET_GPR_U32(ctx, 31, 0x2AABECu);
    ctx->pc = 0x2AABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AABE4u;
    // 0x2aabe8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2AABE4u, 0x2AABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AABECu;
label_2aabec:
    // 0x2aabec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2aabecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aabf0: 0xc0aa9ec  jal         func_2AA7B0
    ctx->pc = 0x2AABF0u;
    SET_GPR_U32(ctx, 31, 0x2AABF8u);
    ctx->pc = 0x2AABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AABF0u;
    // 0x2aabf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7B0u, 0x2AABF0u, 0x2AABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AABF8u;
label_2aabf8:
    // 0x2aabf8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2aabf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aabfc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2aabfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aac00: 0x11020010  beq         $t0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2AAC00u;
    {
        const bool branch_taken_0x2aac00 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AAC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAC00u;
        // 0x2aac04: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aac00) {
            ctx->pc = 0x2AAC44u;
            goto label_2aac44;
        }
    }
    ctx->pc = 0x2AAC08u;
    // 0x2aac08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aac08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aac0c: 0x24a5f728  addiu       $a1, $a1, -0x8D8
    ctx->pc = 0x2aac0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965032));
    // 0x2aac10: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2aac10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2aac14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AAC14u;
    SET_GPR_U32(ctx, 31, 0x2AAC1Cu);
    ctx->pc = 0x2AAC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAC14u;
    // 0x2aac18: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AAC14u, 0x2AAC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAC1Cu;
label_2aac1c:
    // 0x2aac1c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2AAC1Cu;
    {
        const bool branch_taken_0x2aac1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAC1Cu;
        // 0x2aac20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aac1c) {
            ctx->pc = 0x2AAC48u;
            goto label_2aac48;
        }
    }
    ctx->pc = 0x2AAC24u;
    // 0x2aac24: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2aac24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aac28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2aac28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aac2c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x2aac2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2aac30: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x2aac30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2aac34: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2aac34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2aac38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2aac38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aac3c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2AAC3Cu;
    SET_GPR_U32(ctx, 31, 0x2AAC44u);
    ctx->pc = 0x2AAC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAC3Cu;
    // 0x2aac40: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2AAC3Cu, 0x2AAC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAC44u;
label_2aac44:
    // 0x2aac44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aac44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2aac48:
    // 0x2aac48: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2aac48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aac4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AAC4Cu;
    SET_GPR_U32(ctx, 31, 0x2AAC54u);
    ctx->pc = 0x2AAC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAC4Cu;
    // 0x2aac50: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AAC4Cu, 0x2AAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAC54u;
label_2aac54:
    // 0x2aac54: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2aac54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2aac58: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2aac58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2aac5c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2aac5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aac60: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2aac60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aac64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2aac64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aac68: 0x3e00008  jr          $ra
    ctx->pc = 0x2AAC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AAC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAC68u;
        // 0x2aac6c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AAC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AAC70u;
}
