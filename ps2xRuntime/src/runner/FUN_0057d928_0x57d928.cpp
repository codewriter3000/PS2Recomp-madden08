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

// Function: FUN_0057d928
// Address: 0x57d928 - 0x57d9a0
void FUN_0057d928_0x57d928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057d928_0x57d928");
#endif

    switch (ctx->pc) {
        case 0x57d968u: goto label_57d968;
        case 0x57d974u: goto label_57d974;
        default: break;
    }

    ctx->pc = 0x57d928u;

    // 0x57d928: 0x24030150  addiu       $v1, $zero, 0x150
    ctx->pc = 0x57d928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x57d92c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57d92cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57d930: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x57d930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x57d934: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57d934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57d938: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57d938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57d93c: 0x2442d3b0  addiu       $v0, $v0, -0x2C50
    ctx->pc = 0x57d93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955952));
    // 0x57d940: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57d940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57d944: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57d944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57d948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57d948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57d94c: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x57d94cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x57d950: 0x8e42014c  lw          $v0, 0x14C($s2)
    ctx->pc = 0x57d950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x57d954: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x57D954u;
    {
        const bool branch_taken_0x57d954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D954u;
        // 0x57d958: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d954) {
            ctx->pc = 0x57D98Cu;
            goto label_57d98c;
        }
    }
    ctx->pc = 0x57D95Cu;
    // 0x57d95c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x57D95Cu;
    {
        const bool branch_taken_0x57d95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D95Cu;
        // 0x57d960: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d95c) {
            ctx->pc = 0x57D984u;
            goto label_57d984;
        }
    }
    ctx->pc = 0x57D964u;
    // 0x57d964: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x57d964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_57d968:
    // 0x57d968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57d968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d96c: 0xc15f572  jal         func_57D5C8
    ctx->pc = 0x57D96Cu;
    SET_GPR_U32(ctx, 31, 0x57D974u);
    ctx->pc = 0x57D970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D96Cu;
    // 0x57d970: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D5C8u, 0x57D96Cu, 0x57D974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D974u;
label_57d974:
    // 0x57d974: 0x8e42014c  lw          $v0, 0x14C($s2)
    ctx->pc = 0x57d974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x57d978: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x57d978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x57d97c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57D97Cu;
    {
        const bool branch_taken_0x57d97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D97Cu;
        // 0x57d980: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d97c) {
            ctx->pc = 0x57D968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57d968;
        }
    }
    ctx->pc = 0x57D984u;
label_57d984:
    // 0x57d984: 0xae40014c  sw          $zero, 0x14C($s2)
    ctx->pc = 0x57d984u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 332), GPR_U32(ctx, 0));
    // 0x57d988: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57d988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_57d98c:
    // 0x57d98c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57d98cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57d990: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57d990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57d994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57d994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57d998: 0x3e00008  jr          $ra
    ctx->pc = 0x57D998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D998u;
        // 0x57d99c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D9A0u;
}
