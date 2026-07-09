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

// Function: sub_007433E0
// Address: 0x7433e0 - 0x743460
void sub_007433E0_0x7433e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007433E0_0x7433e0");
#endif

    switch (ctx->pc) {
        case 0x743410u: goto label_743410;
        case 0x743420u: goto label_743420;
        case 0x743430u: goto label_743430;
        case 0x74343cu: goto label_74343c;
        case 0x743448u: goto label_743448;
        default: break;
    }

    ctx->pc = 0x7433e0u;

    // 0x7433e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7433e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7433e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7433e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7433e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7433e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7433ec: 0x2442b070  addiu       $v0, $v0, -0x4F90
    ctx->pc = 0x7433ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946928));
    // 0x7433f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7433f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7433f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7433f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7433f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7433f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7433fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7433fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743400: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x743400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x743404: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x743404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
    // 0x743408: 0xc1d0cc4  jal         func_743310
    ctx->pc = 0x743408u;
    SET_GPR_U32(ctx, 31, 0x743410u);
    ctx->pc = 0x74340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743408u;
    // 0x74340c: 0x24a53f28  addiu       $a1, $a1, 0x3F28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743310u, 0x743408u, 0x743410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743410u;
label_743410:
    // 0x743410: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x743410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x743414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x743414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743418: 0xc1d0ca0  jal         func_743280
    ctx->pc = 0x743418u;
    SET_GPR_U32(ctx, 31, 0x743420u);
    ctx->pc = 0x74341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743418u;
    // 0x74341c: 0x24a53dc0  addiu       $a1, $a1, 0x3DC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743280u, 0x743418u, 0x743420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743420u;
label_743420:
    // 0x743420: 0x26040dcc  addiu       $a0, $s0, 0xDCC
    ctx->pc = 0x743420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3532));
    // 0x743424: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x743424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x743428: 0xc1d13c2  jal         func_744F08
    ctx->pc = 0x743428u;
    SET_GPR_U32(ctx, 31, 0x743430u);
    ctx->pc = 0x74342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743428u;
    // 0x74342c: 0xaf80cd88  sw          $zero, -0x3278($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954376), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744F08u, 0x743428u, 0x743430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743430u;
label_743430:
    // 0x743430: 0x260404c0  addiu       $a0, $s0, 0x4C0
    ctx->pc = 0x743430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    // 0x743434: 0xc1d12d8  jal         func_744B60
    ctx->pc = 0x743434u;
    SET_GPR_U32(ctx, 31, 0x74343Cu);
    ctx->pc = 0x743438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743434u;
    // 0x743438: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744B60u, 0x743434u, 0x74343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74343Cu;
label_74343c:
    // 0x74343c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74343cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743440: 0xc1d08ec  jal         func_7423B0
    ctx->pc = 0x743440u;
    SET_GPR_U32(ctx, 31, 0x743448u);
    ctx->pc = 0x743444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743440u;
    // 0x743444: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7423B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7423B0u, 0x743440u, 0x743448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743448u;
label_743448:
    // 0x743448: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x743448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74344c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x74344cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x743450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x743454: 0x3e00008  jr          $ra
    ctx->pc = 0x743454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743454u;
        // 0x743458: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74345Cu;
    // 0x74345c: 0x0  nop
    ctx->pc = 0x74345cu;
    // NOP
}
