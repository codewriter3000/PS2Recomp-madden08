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

// Function: FUN_00670538
// Address: 0x670538 - 0x670584
void FUN_00670538_0x670538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00670538_0x670538");
#endif

    switch (ctx->pc) {
        case 0x67055cu: goto label_67055c;
        case 0x67056cu: goto label_67056c;
        default: break;
    }

    ctx->pc = 0x670538u;

    // 0x670538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x670538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67053c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67053cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x670540: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x670540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x670544: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x670544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670548: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x670548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x67054c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x67054cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670554: 0xc19c0c6  jal         func_670318
    ctx->pc = 0x670554u;
    SET_GPR_U32(ctx, 31, 0x67055Cu);
    ctx->pc = 0x670558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670554u;
    // 0x670558: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670318u, 0x670554u, 0x67055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67055Cu;
label_67055c:
    // 0x67055c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x67055cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670560: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x670560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670564: 0xc19b680  jal         func_66DA00
    ctx->pc = 0x670564u;
    SET_GPR_U32(ctx, 31, 0x67056Cu);
    ctx->pc = 0x670568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670564u;
    // 0x670568: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA00u, 0x670564u, 0x67056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67056Cu;
label_67056c:
    // 0x67056c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67056cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x670570: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x670570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x670574: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x670574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x670578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67057c: 0x3e00008  jr          $ra
    ctx->pc = 0x67057Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67057Cu;
        // 0x670580: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67057Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670584u;
}
