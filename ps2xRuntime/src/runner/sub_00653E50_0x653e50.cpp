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

// Function: sub_00653E50
// Address: 0x653e50 - 0x653eb0
void sub_00653E50_0x653e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00653E50_0x653e50");
#endif

    switch (ctx->pc) {
        case 0x653e74u: goto label_653e74;
        case 0x653e84u: goto label_653e84;
        case 0x653e94u: goto label_653e94;
        default: break;
    }

    ctx->pc = 0x653e50u;

    // 0x653e50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x653e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x653e54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x653e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x653e58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x653e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x653e5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x653e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653e60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x653e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x653e64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x653e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x653e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x653e6c: 0xc194f70  jal         func_653DC0
    ctx->pc = 0x653E6Cu;
    SET_GPR_U32(ctx, 31, 0x653E74u);
    ctx->pc = 0x653E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653E6Cu;
    // 0x653e70: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653DC0u, 0x653E6Cu, 0x653E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653E74u;
label_653e74:
    // 0x653e74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x653e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653e78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x653e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653e7c: 0xc194f7c  jal         func_653DF0
    ctx->pc = 0x653E7Cu;
    SET_GPR_U32(ctx, 31, 0x653E84u);
    ctx->pc = 0x653E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653E7Cu;
    // 0x653e80: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653DF0u, 0x653E7Cu, 0x653E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653E84u;
label_653e84:
    // 0x653e84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x653e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653e88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x653e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653e8c: 0xc194f88  jal         func_653E20
    ctx->pc = 0x653E8Cu;
    SET_GPR_U32(ctx, 31, 0x653E94u);
    ctx->pc = 0x653E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653E8Cu;
    // 0x653e90: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653E20u, 0x653E8Cu, 0x653E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653E94u;
label_653e94:
    // 0x653e94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x653e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x653e98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x653e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x653e9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x653e9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x653ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x653ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x653ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x653EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653EA4u;
        // 0x653ea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653EACu;
    // 0x653eac: 0x0  nop
    ctx->pc = 0x653eacu;
    // NOP
}
