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

// Function: sub_003C4908
// Address: 0x3c4908 - 0x3c4998
void sub_003C4908_0x3c4908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C4908_0x3c4908");
#endif

    switch (ctx->pc) {
        case 0x3c4908u: goto label_3c4908;
        case 0x3c490cu: goto label_3c490c;
        case 0x3c4910u: goto label_3c4910;
        case 0x3c4914u: goto label_3c4914;
        case 0x3c4918u: goto label_3c4918;
        case 0x3c491cu: goto label_3c491c;
        case 0x3c4920u: goto label_3c4920;
        case 0x3c4924u: goto label_3c4924;
        case 0x3c4928u: goto label_3c4928;
        case 0x3c492cu: goto label_3c492c;
        case 0x3c4930u: goto label_3c4930;
        case 0x3c4934u: goto label_3c4934;
        case 0x3c4938u: goto label_3c4938;
        case 0x3c493cu: goto label_3c493c;
        case 0x3c4940u: goto label_3c4940;
        case 0x3c4944u: goto label_3c4944;
        case 0x3c4948u: goto label_3c4948;
        case 0x3c494cu: goto label_3c494c;
        case 0x3c4950u: goto label_3c4950;
        case 0x3c4954u: goto label_3c4954;
        case 0x3c4958u: goto label_3c4958;
        case 0x3c495cu: goto label_3c495c;
        case 0x3c4960u: goto label_3c4960;
        case 0x3c4964u: goto label_3c4964;
        case 0x3c4968u: goto label_3c4968;
        case 0x3c496cu: goto label_3c496c;
        case 0x3c4970u: goto label_3c4970;
        case 0x3c4974u: goto label_3c4974;
        case 0x3c4978u: goto label_3c4978;
        case 0x3c497cu: goto label_3c497c;
        case 0x3c4980u: goto label_3c4980;
        case 0x3c4984u: goto label_3c4984;
        case 0x3c4988u: goto label_3c4988;
        case 0x3c498cu: goto label_3c498c;
        case 0x3c4990u: goto label_3c4990;
        case 0x3c4994u: goto label_3c4994;
        default: break;
    }

    ctx->pc = 0x3c4908u;

label_3c4908:
    // 0x3c4908: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c490c:
    // 0x3c490c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c490cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c4910:
    // 0x3c4910: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c4914:
    // 0x3c4914: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c4914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c4918:
    // 0x3c4918: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c4918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c491c:
    // 0x3c491c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c491cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c4920:
    // 0x3c4920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4924:
    // 0x3c4924: 0xc0f0ae0  jal         func_3C2B80
label_3c4928:
    if (ctx->pc == 0x3C4928u) {
        ctx->pc = 0x3C4928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4924u;
        // 0x3c4928: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C492Cu;
        goto label_3c492c;
    }
    ctx->pc = 0x3C4924u;
    SET_GPR_U32(ctx, 31, 0x3C492Cu);
    ctx->pc = 0x3C4928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4924u;
    // 0x3c4928: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C4924u, 0x3C492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C492Cu;
label_3c492c:
    // 0x3c492c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c492cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4930:
    // 0x3c4930: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c4930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c4934:
    // 0x3c4934: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c4934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c4938:
    // 0x3c4938: 0xa0f809  jalr        $a1
label_3c493c:
    if (ctx->pc == 0x3C493Cu) {
        ctx->pc = 0x3C493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4938u;
        // 0x3c493c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4940u;
        goto label_3c4940;
    }
    ctx->pc = 0x3C4938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4940u);
        ctx->pc = 0x3C493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4938u;
        // 0x3c493c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4938u, 0x3C4940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4940u;
label_3c4940:
    // 0x3c4940: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4944:
    // 0x3c4944: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c4944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c4948:
    // 0x3c4948: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c4948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c494c:
    // 0x3c494c: 0xa0f809  jalr        $a1
label_3c4950:
    if (ctx->pc == 0x3C4950u) {
        ctx->pc = 0x3C4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C494Cu;
        // 0x3c4950: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4954u;
        goto label_3c4954;
    }
    ctx->pc = 0x3C494Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4954u);
        ctx->pc = 0x3C4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C494Cu;
        // 0x3c4950: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C494Cu, 0x3C4954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4954u;
label_3c4954:
    // 0x3c4954: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3c4954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3c4958:
    // 0x3c4958: 0xc116efa  jal         func_45BBE8
label_3c495c:
    if (ctx->pc == 0x3C495Cu) {
        ctx->pc = 0x3C495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4958u;
        // 0x3c495c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4960u;
        goto label_3c4960;
    }
    ctx->pc = 0x3C4958u;
    SET_GPR_U32(ctx, 31, 0x3C4960u);
    ctx->pc = 0x3C495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4958u;
    // 0x3c495c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C4958u, 0x3C4960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4960u;
label_3c4960:
    // 0x3c4960: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4964:
    // 0x3c4964: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c4964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c4968:
    // 0x3c4968: 0x2646001c  addiu       $a2, $s2, 0x1C
    ctx->pc = 0x3c4968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_3c496c:
    // 0x3c496c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c496cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c4970:
    // 0x3c4970: 0x8c670024  lw          $a3, 0x24($v1)
    ctx->pc = 0x3c4970u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c4974:
    // 0x3c4974: 0xe0f809  jalr        $a3
label_3c4978:
    if (ctx->pc == 0x3C4978u) {
        ctx->pc = 0x3C4978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4974u;
        // 0x3c4978: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C497Cu;
        goto label_3c497c;
    }
    ctx->pc = 0x3C4974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3C497Cu);
        ctx->pc = 0x3C4978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4974u;
        // 0x3c4978: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4974u, 0x3C497Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C497Cu;
label_3c497c:
    // 0x3c497c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c497cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c4980:
    // 0x3c4980: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c4980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4984:
    // 0x3c4984: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c4984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4988:
    // 0x3c4988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c498c:
    // 0x3c498c: 0x3e00008  jr          $ra
label_3c4990:
    if (ctx->pc == 0x3C4990u) {
        ctx->pc = 0x3C4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C498Cu;
        // 0x3c4990: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4994u;
        goto label_3c4994;
    }
    ctx->pc = 0x3C498Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C498Cu;
        // 0x3c4990: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C498Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4994u;
label_3c4994:
    // 0x3c4994: 0x0  nop
    ctx->pc = 0x3c4994u;
    // NOP
}
