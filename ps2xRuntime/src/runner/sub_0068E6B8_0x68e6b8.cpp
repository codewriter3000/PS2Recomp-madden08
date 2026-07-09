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

// Function: sub_0068E6B8
// Address: 0x68e6b8 - 0x68e718
void sub_0068E6B8_0x68e6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E6B8_0x68e6b8");
#endif

    switch (ctx->pc) {
        case 0x68e6d8u: goto label_68e6d8;
        case 0x68e6e8u: goto label_68e6e8;
        case 0x68e6fcu: goto label_68e6fc;
        default: break;
    }

    ctx->pc = 0x68e6b8u;

    // 0x68e6b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68e6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68e6bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68e6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68e6c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x68e6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x68e6c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68e6c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e6c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68e6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68e6cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e6d0: 0xc1a009e  jal         func_680278
    ctx->pc = 0x68E6D0u;
    SET_GPR_U32(ctx, 31, 0x68E6D8u);
    ctx->pc = 0x68E6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E6D0u;
    // 0x68e6d4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680278u, 0x68E6D0u, 0x68E6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E6D8u;
label_68e6d8:
    // 0x68e6d8: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x68e6d8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x68e6dc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x68e6dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x68e6e0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x68E6E0u;
    SET_GPR_U32(ctx, 31, 0x68E6E8u);
    ctx->pc = 0x68E6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E6E0u;
    // 0x68e6e4: 0x263186c8  addiu       $s1, $s1, -0x7938 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x68E6E0u, 0x68E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E6E8u;
label_68e6e8:
    // 0x68e6e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68e6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e6ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68e6ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e6f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x68e6f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e6f4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E6F4u;
    SET_GPR_U32(ctx, 31, 0x68E6FCu);
    ctx->pc = 0x68E6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E6F4u;
    // 0x68e6f8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E6F4u, 0x68E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E6FCu;
label_68e6fc:
    // 0x68e6fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68e6fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68e700: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68e700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e704: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x68e704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e70c: 0x3e00008  jr          $ra
    ctx->pc = 0x68E70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E70Cu;
        // 0x68e710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E714u;
    // 0x68e714: 0x0  nop
    ctx->pc = 0x68e714u;
    // NOP
}
