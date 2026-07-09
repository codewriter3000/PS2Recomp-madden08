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

// Function: sub_005598F0
// Address: 0x5598f0 - 0x559940
void sub_005598F0_0x5598f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005598F0_0x5598f0");
#endif

    switch (ctx->pc) {
        case 0x55991cu: goto label_55991c;
        case 0x559924u: goto label_559924;
        default: break;
    }

    ctx->pc = 0x5598f0u;

    // 0x5598f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5598f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5598f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5598f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5598f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5598f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5598fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5598fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x559900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x559904: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x559904u;
    {
        const bool branch_taken_0x559904 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x559908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559904u;
        // 0x559908: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559904) {
            ctx->pc = 0x559928u;
            goto label_559928;
        }
    }
    ctx->pc = 0x55990Cu;
    // 0x55990c: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x55990Cu;
    {
        const bool branch_taken_0x55990c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x55990c) {
            ctx->pc = 0x559910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55990Cu;
            // 0x559910: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55992Cu;
            goto label_55992c;
        }
    }
    ctx->pc = 0x559914u;
    // 0x559914: 0xc1565fa  jal         func_5597E8
    ctx->pc = 0x559914u;
    SET_GPR_U32(ctx, 31, 0x55991Cu);
    ctx->pc = 0x5597E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5597E8u, 0x559914u, 0x55991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55991Cu;
label_55991c:
    // 0x55991c: 0xc1564a2  jal         func_559288
    ctx->pc = 0x55991Cu;
    SET_GPR_U32(ctx, 31, 0x559924u);
    ctx->pc = 0x559920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55991Cu;
    // 0x559920: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559288u, 0x55991Cu, 0x559924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559924u;
label_559924:
    // 0x559924: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x559924u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_559928:
    // 0x559928: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x559928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_55992c:
    // 0x55992c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55992cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x559930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x559930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x559934: 0x3e00008  jr          $ra
    ctx->pc = 0x559934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x559938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559934u;
        // 0x559938: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x559934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55993Cu;
    // 0x55993c: 0x0  nop
    ctx->pc = 0x55993cu;
    // NOP
}
