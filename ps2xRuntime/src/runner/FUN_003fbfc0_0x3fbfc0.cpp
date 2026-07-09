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

// Function: FUN_003fbfc0
// Address: 0x3fbfc0 - 0x3fc030
void FUN_003fbfc0_0x3fbfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fbfc0_0x3fbfc0");
#endif

    switch (ctx->pc) {
        case 0x3fbff0u: goto label_3fbff0;
        case 0x3fc01cu: goto label_3fc01c;
        default: break;
    }

    ctx->pc = 0x3fbfc0u;

    // 0x3fbfc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3fbfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3fbfc4: 0x3c066469  lui         $a2, 0x6469
    ctx->pc = 0x3fbfc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25705 << 16));
    // 0x3fbfc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3fbfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3fbfcc: 0x34c67363  ori         $a2, $a2, 0x7363
    ctx->pc = 0x3fbfccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29539);
    // 0x3fbfd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3fbfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3fbfd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3fbfd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbfd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fbfd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbfdc: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3fbfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x3fbfe0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3fbfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3fbfe4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fbfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fbfe8: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FBFE8u;
    SET_GPR_U32(ctx, 31, 0x3FBFF0u);
    ctx->pc = 0x3FBFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBFE8u;
    // 0x3fbfec: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FBFE8u, 0x3FBFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBFF0u;
label_3fbff0:
    // 0x3fbff0: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x3fbff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3fbff4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3fbff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbff8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3fbff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3fbffc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fbffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fc000: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3fc000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3fc004: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fc004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fc008: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3fc008u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc00c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3fc00cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc010: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3fc010u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc014: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FC014u;
    SET_GPR_U32(ctx, 31, 0x3FC01Cu);
    ctx->pc = 0x3FC018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC014u;
    // 0x3fc018: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FC014u, 0x3FC01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC01Cu;
label_3fc01c:
    // 0x3fc01c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3fc01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fc020: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3fc020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fc024: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3fc024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fc028: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC028u;
        // 0x3fc02c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC030u;
}
