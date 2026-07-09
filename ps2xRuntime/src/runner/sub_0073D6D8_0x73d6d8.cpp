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

// Function: sub_0073D6D8
// Address: 0x73d6d8 - 0x73d740
void sub_0073D6D8_0x73d6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073D6D8_0x73d6d8");
#endif

    switch (ctx->pc) {
        case 0x73d6f4u: goto label_73d6f4;
        case 0x73d700u: goto label_73d700;
        case 0x73d710u: goto label_73d710;
        case 0x73d720u: goto label_73d720;
        default: break;
    }

    ctx->pc = 0x73d6d8u;

    // 0x73d6d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x73d6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x73d6dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x73d6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x73d6e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x73d6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x73d6e4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x73d6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x73d6e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73d6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73d6ec: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x73D6ECu;
    SET_GPR_U32(ctx, 31, 0x73D6F4u);
    ctx->pc = 0x73D6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D6ECu;
    // 0x73d6f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x73D6ECu, 0x73D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D6F4u;
label_73d6f4:
    // 0x73d6f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73d6f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d6f8: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x73D6F8u;
    SET_GPR_U32(ctx, 31, 0x73D700u);
    ctx->pc = 0x73D6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D6F8u;
    // 0x73d6fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x73D6F8u, 0x73D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D700u;
label_73d700:
    // 0x73d700: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73d700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73d704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d708: 0xc1cb8da  jal         func_72E368
    ctx->pc = 0x73D708u;
    SET_GPR_U32(ctx, 31, 0x73D710u);
    ctx->pc = 0x73D70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D708u;
    // 0x73d70c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E368u, 0x73D708u, 0x73D710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D710u;
label_73d710:
    // 0x73d710: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x73d710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d714: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x73d714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d718: 0xc1cb8da  jal         func_72E368
    ctx->pc = 0x73D718u;
    SET_GPR_U32(ctx, 31, 0x73D720u);
    ctx->pc = 0x73D71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D718u;
    // 0x73d71c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E368u, 0x73D718u, 0x73D720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D720u;
label_73d720:
    // 0x73d720: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x73d720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x73d724: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x73d724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73d728: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x73d728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x73d72c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x73d72cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73d730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73d730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73d734: 0x3e00008  jr          $ra
    ctx->pc = 0x73D734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D734u;
        // 0x73d738: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73D73Cu;
    // 0x73d73c: 0x0  nop
    ctx->pc = 0x73d73cu;
    // NOP
}
