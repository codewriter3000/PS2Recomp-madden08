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

// Function: FUN_007b0928
// Address: 0x7b0928 - 0x7b0988
void FUN_007b0928_0x7b0928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0928_0x7b0928");
#endif

    switch (ctx->pc) {
        case 0x7b0950u: goto label_7b0950;
        case 0x7b0958u: goto label_7b0958;
        case 0x7b0970u: goto label_7b0970;
        default: break;
    }

    ctx->pc = 0x7b0928u;

    // 0x7b0928: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x7b0928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x7b092c: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x7b092cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x7b0930: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x7b0930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x7b0934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b0934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0938: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x7b0938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x7b093c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7b093cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0940: 0xffbf01c0  sd          $ra, 0x1C0($sp)
    ctx->pc = 0x7b0940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 31));
    // 0x7b0944: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b0944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0948: 0xc1f4c8a  jal         func_7D3228
    ctx->pc = 0x7B0948u;
    SET_GPR_U32(ctx, 31, 0x7B0950u);
    ctx->pc = 0x7B094Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0948u;
    // 0x7b094c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3228u, 0x7B0948u, 0x7B0950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0950u;
label_7b0950:
    // 0x7b0950: 0xc1f12d4  jal         func_7C4B50
    ctx->pc = 0x7B0950u;
    SET_GPR_U32(ctx, 31, 0x7B0958u);
    ctx->pc = 0x7B0954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0950u;
    // 0x7b0954: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B50u, 0x7B0950u, 0x7B0958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0958u;
label_7b0958:
    // 0x7b0958: 0x8e280034  lw          $t0, 0x34($s1)
    ctx->pc = 0x7b0958u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x7b095c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b095cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0960: 0x8e270030  lw          $a3, 0x30($s1)
    ctx->pc = 0x7b0960u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x7b0964: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b0964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0968: 0xc1ec1fe  jal         func_7B07F8
    ctx->pc = 0x7B0968u;
    SET_GPR_U32(ctx, 31, 0x7B0970u);
    ctx->pc = 0x7B096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0968u;
    // 0x7b096c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B07F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B07F8u, 0x7B0968u, 0x7B0970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0970u;
label_7b0970:
    // 0x7b0970: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x7b0970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x7b0974: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x7b0974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x7b0978: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x7b0978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x7b097c: 0xdfbf01c0  ld          $ra, 0x1C0($sp)
    ctx->pc = 0x7b097cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x7b0980: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0980u;
        // 0x7b0984: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0988u;
}
