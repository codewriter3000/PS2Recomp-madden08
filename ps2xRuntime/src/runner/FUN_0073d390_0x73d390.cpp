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

// Function: FUN_0073d390
// Address: 0x73d390 - 0x73d3f0
void FUN_0073d390_0x73d390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073d390_0x73d390");
#endif

    switch (ctx->pc) {
        case 0x73d3b8u: goto label_73d3b8;
        case 0x73d3d0u: goto label_73d3d0;
        default: break;
    }

    ctx->pc = 0x73d390u;

    // 0x73d390: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x73d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x73d394: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x73d394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x73d398: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x73d398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x73d39c: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x73d39cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x73d3a0: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x73d3a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x73d3a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x73d3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x73d3a8: 0x2610a3f0  addiu       $s0, $s0, -0x5C10
    ctx->pc = 0x73d3a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943728));
    // 0x73d3ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x73d3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x73d3b0: 0xc12688e  jal         func_49A238
    ctx->pc = 0x73D3B0u;
    SET_GPR_U32(ctx, 31, 0x73D3B8u);
    ctx->pc = 0x73D3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D3B0u;
    // 0x73d3b4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x73D3B0u, 0x73D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D3B8u;
label_73d3b8:
    // 0x73d3b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x73d3b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d3bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x73d3bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d3c0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x73d3c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d3c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73d3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d3c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x73D3C8u;
    SET_GPR_U32(ctx, 31, 0x73D3D0u);
    ctx->pc = 0x73D3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D3C8u;
    // 0x73d3cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x73D3C8u, 0x73D3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D3D0u;
label_73d3d0:
    // 0x73d3d0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x73d3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73d3d4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x73d3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x73d3d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x73d3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73d3dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x73d3dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x73d3e0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x73d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x73d3e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x73d3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73d3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x73D3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D3E8u;
        // 0x73d3ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73D3F0u;
}
