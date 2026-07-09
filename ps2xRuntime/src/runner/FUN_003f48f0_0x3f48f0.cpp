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

// Function: FUN_003f48f0
// Address: 0x3f48f0 - 0x3f4970
void FUN_003f48f0_0x3f48f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f48f0_0x3f48f0");
#endif

    switch (ctx->pc) {
        case 0x3f4914u: goto label_3f4914;
        case 0x3f4920u: goto label_3f4920;
        case 0x3f4934u: goto label_3f4934;
        case 0x3f4948u: goto label_3f4948;
        case 0x3f4954u: goto label_3f4954;
        default: break;
    }

    ctx->pc = 0x3f48f0u;

    // 0x3f48f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3f48f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3f48f4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3f48f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3f48f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3f48f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3f48fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f48fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4900: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3f4900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3f4904: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f4904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4908: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f4908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f490c: 0xc0fd90c  jal         func_3F6430
    ctx->pc = 0x3F490Cu;
    SET_GPR_U32(ctx, 31, 0x3F4914u);
    ctx->pc = 0x3F4910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F490Cu;
    // 0x3f4910: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6430u, 0x3F490Cu, 0x3F4914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4914u;
label_3f4914:
    // 0x3f4914: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f4914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4918: 0xc0fd94a  jal         func_3F6528
    ctx->pc = 0x3F4918u;
    SET_GPR_U32(ctx, 31, 0x3F4920u);
    ctx->pc = 0x3F491Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4918u;
    // 0x3f491c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6528u, 0x3F4918u, 0x3F4920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4920u;
label_3f4920:
    // 0x3f4920: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3f4920u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f4924: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f4924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f4928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f492c: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F492Cu;
    SET_GPR_U32(ctx, 31, 0x3F4934u);
    ctx->pc = 0x3F4930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F492Cu;
    // 0x3f4930: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F492Cu, 0x3F4934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4934u;
label_3f4934:
    // 0x3f4934: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x3f4934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f4938: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f4938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f493c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f493cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4940: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F4940u;
    SET_GPR_U32(ctx, 31, 0x3F4948u);
    ctx->pc = 0x3F4944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4940u;
    // 0x3f4944: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F4940u, 0x3F4948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4948u;
label_3f4948:
    // 0x3f4948: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f4948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f494c: 0xc0fd936  jal         func_3F64D8
    ctx->pc = 0x3F494Cu;
    SET_GPR_U32(ctx, 31, 0x3F4954u);
    ctx->pc = 0x3F4950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F494Cu;
    // 0x3f4950: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F64D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F64D8u, 0x3F494Cu, 0x3F4954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4954u;
label_3f4954:
    // 0x3f4954: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3f4954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f4958: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3f4958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3f495c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3f495cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f4960: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3f4960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f4964: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f4964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f4968: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4968u;
        // 0x3f496c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4970u;
}
