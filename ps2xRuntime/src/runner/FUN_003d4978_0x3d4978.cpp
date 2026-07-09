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

// Function: FUN_003d4978
// Address: 0x3d4978 - 0x3d49f0
void FUN_003d4978_0x3d4978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4978_0x3d4978");
#endif

    switch (ctx->pc) {
        case 0x3d49acu: goto label_3d49ac;
        case 0x3d49dcu: goto label_3d49dc;
        default: break;
    }

    ctx->pc = 0x3d4978u;

    // 0x3d4978: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d4978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d497c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d497cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d4980: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d4980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d4984: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d4984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4988: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x3d4988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x3d498c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d498cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4990: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3d4990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3d4994: 0x3c066374  lui         $a2, 0x6374
    ctx->pc = 0x3d4994u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25460 << 16));
    // 0x3d4998: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d4998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d499c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d499cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d49a0: 0x34a57574  ori         $a1, $a1, 0x7574
    ctx->pc = 0x3d49a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30068);
    // 0x3d49a4: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D49A4u;
    SET_GPR_U32(ctx, 31, 0x3D49ACu);
    ctx->pc = 0x3D49A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D49A4u;
    // 0x3d49a8: 0x34c6726c  ori         $a2, $a2, 0x726C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29292);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D49A4u, 0x3D49ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D49ACu;
label_3d49ac:
    // 0x3d49ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3d49acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d49b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d49b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d49b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3d49b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d49b8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3d49b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3d49bc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3d49bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3d49c0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d49c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d49c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d49c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d49c8: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x3d49c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3d49cc: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x3d49ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d49d0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d49d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d49d4: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D49D4u;
    SET_GPR_U32(ctx, 31, 0x3D49DCu);
    ctx->pc = 0x3D49D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D49D4u;
    // 0x3d49d8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D49D4u, 0x3D49DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D49DCu;
label_3d49dc:
    // 0x3d49dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d49dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d49e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d49e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d49e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d49e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d49e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3D49E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D49ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D49E8u;
        // 0x3d49ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D49E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D49F0u;
}
