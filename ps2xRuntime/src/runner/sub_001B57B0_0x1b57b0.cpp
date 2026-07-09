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

// Function: sub_001B57B0
// Address: 0x1b57b0 - 0x1b5808
void sub_001B57B0_0x1b57b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B57B0_0x1b57b0");
#endif

    switch (ctx->pc) {
        case 0x1b57d8u: goto label_1b57d8;
        case 0x1b57e8u: goto label_1b57e8;
        default: break;
    }

    ctx->pc = 0x1b57b0u;

    // 0x1b57b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b57b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b57b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1b57b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1b57b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b57b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b57bc: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x1b57bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b57c0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x1b57c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b57c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1b57c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1b57c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b57c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b57cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b57ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b57d0: 0xc06d58c  jal         func_1B5630
    ctx->pc = 0x1B57D0u;
    SET_GPR_U32(ctx, 31, 0x1B57D8u);
    ctx->pc = 0x1B57D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57D0u;
    // 0x1b57d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5630u, 0x1B57D0u, 0x1B57D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57D8u;
label_1b57d8:
    // 0x1b57d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b57d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b57dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b57dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b57e0: 0xc06d5b0  jal         func_1B56C0
    ctx->pc = 0x1B57E0u;
    SET_GPR_U32(ctx, 31, 0x1B57E8u);
    ctx->pc = 0x1B57E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57E0u;
    // 0x1b57e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B56C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B56C0u, 0x1B57E0u, 0x1B57E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57E8u;
label_1b57e8:
    // 0x1b57e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1b57e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b57ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1b57ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b57f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b57f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b57f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1b57f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b57f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b57f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b57fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B57FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B57FCu;
        // 0x1b5800: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B57FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5804u;
    // 0x1b5804: 0x0  nop
    ctx->pc = 0x1b5804u;
    // NOP
}
