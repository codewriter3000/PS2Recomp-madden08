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

// Function: FUN_002b7ca0
// Address: 0x2b7ca0 - 0x2b7cf0
void FUN_002b7ca0_0x2b7ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7ca0_0x2b7ca0");
#endif

    switch (ctx->pc) {
        case 0x2b7cc0u: goto label_2b7cc0;
        case 0x2b7cd4u: goto label_2b7cd4;
        default: break;
    }

    ctx->pc = 0x2b7ca0u;

    // 0x2b7ca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b7ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b7ca4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b7ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b7ca8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2b7ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2b7cac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b7cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7cb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b7cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b7cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b7cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b7cb8: 0xc0aded4  jal         func_2B7B50
    ctx->pc = 0x2B7CB8u;
    SET_GPR_U32(ctx, 31, 0x2B7CC0u);
    ctx->pc = 0x2B7CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7CB8u;
    // 0x2b7cbc: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7B50u, 0x2B7CB8u, 0x2B7CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7CC0u;
label_2b7cc0:
    // 0x2b7cc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b7cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7cc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b7cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7cc8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b7cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7ccc: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2B7CCCu;
    SET_GPR_U32(ctx, 31, 0x2B7CD4u);
    ctx->pc = 0x2B7CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7CCCu;
    // 0x2b7cd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2B7CCCu, 0x2B7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7CD4u;
label_2b7cd4:
    // 0x2b7cd4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2b7cd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7cd8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b7cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b7cdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b7cdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b7ce0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2b7ce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b7ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7CE8u;
        // 0x2b7cec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7CF0u;
}
