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

// Function: FUN_007e9e88
// Address: 0x7e9e88 - 0x7e9ee8
void FUN_007e9e88_0x7e9e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e9e88_0x7e9e88");
#endif

    switch (ctx->pc) {
        case 0x7e9eacu: goto label_7e9eac;
        case 0x7e9ebcu: goto label_7e9ebc;
        case 0x7e9ed0u: goto label_7e9ed0;
        default: break;
    }

    ctx->pc = 0x7e9e88u;

    // 0x7e9e88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e9e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e9e8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e9e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e9e90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e9e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e9e94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e9e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9e98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e9e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e9e9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e9e9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e9ea4: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7E9EA4u;
    SET_GPR_U32(ctx, 31, 0x7E9EACu);
    ctx->pc = 0x7E9EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9EA4u;
    // 0x7e9ea8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7E9EA4u, 0x7E9EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9EACu;
label_7e9eac:
    // 0x7e9eac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E9EACu;
    {
        const bool branch_taken_0x7e9eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9EACu;
        // 0x7e9eb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9eac) {
            ctx->pc = 0x7E9ED0u;
            goto label_7e9ed0;
        }
    }
    ctx->pc = 0x7E9EB4u;
    // 0x7e9eb4: 0xc1fa942  jal         func_7EA508
    ctx->pc = 0x7E9EB4u;
    SET_GPR_U32(ctx, 31, 0x7E9EBCu);
    ctx->pc = 0x7E9EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9EB4u;
    // 0x7e9eb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA508u, 0x7E9EB4u, 0x7E9EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9EBCu;
label_7e9ebc:
    // 0x7e9ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e9ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9ec0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e9ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9ec4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7e9ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9ec8: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7E9EC8u;
    SET_GPR_U32(ctx, 31, 0x7E9ED0u);
    ctx->pc = 0x7E9ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9EC8u;
    // 0x7e9ecc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7E9EC8u, 0x7E9ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9ED0u;
label_7e9ed0:
    // 0x7e9ed0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e9ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e9ed4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e9ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e9ed8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e9ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e9edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e9edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e9ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9EE0u;
        // 0x7e9ee4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9EE8u;
}
