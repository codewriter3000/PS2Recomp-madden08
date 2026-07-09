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

// Function: sub_002B0600
// Address: 0x2b0600 - 0x2b0658
void sub_002B0600_0x2b0600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0600_0x2b0600");
#endif

    switch (ctx->pc) {
        case 0x2b0628u: goto label_2b0628;
        case 0x2b063cu: goto label_2b063c;
        default: break;
    }

    ctx->pc = 0x2b0600u;

    // 0x2b0600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b0600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b0604: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b0604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b0608: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b0608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b060c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b060cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0610: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2b0610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2b0614: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b0614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b0618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b061c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b061cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0620: 0xc0abf84  jal         func_2AFE10
    ctx->pc = 0x2B0620u;
    SET_GPR_U32(ctx, 31, 0x2B0628u);
    ctx->pc = 0x2B0624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0620u;
    // 0x2b0624: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFE10u, 0x2B0620u, 0x2B0628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0628u;
label_2b0628:
    // 0x2b0628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b0628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b062c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b062cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0630: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2b0630u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0634: 0xc0ac138  jal         func_2B04E0
    ctx->pc = 0x2B0634u;
    SET_GPR_U32(ctx, 31, 0x2B063Cu);
    ctx->pc = 0x2B0638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0634u;
    // 0x2b0638: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B04E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B04E0u, 0x2B0634u, 0x2B063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B063Cu;
label_2b063c:
    // 0x2b063c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b063cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0640: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b0640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0644: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2b0644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b0648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b064c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B064Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B064Cu;
        // 0x2b0650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B064Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0654u;
    // 0x2b0654: 0x0  nop
    ctx->pc = 0x2b0654u;
    // NOP
}
