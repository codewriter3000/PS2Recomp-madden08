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

// Function: sub_003F9B90
// Address: 0x3f9b90 - 0x3f9bf8
void sub_003F9B90_0x3f9b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9B90_0x3f9b90");
#endif

    switch (ctx->pc) {
        case 0x3f9bb8u: goto label_3f9bb8;
        case 0x3f9be4u: goto label_3f9be4;
        default: break;
    }

    ctx->pc = 0x3f9b90u;

    // 0x3f9b90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f9b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f9b94: 0x3c057475  lui         $a1, 0x7475
    ctx->pc = 0x3f9b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29813 << 16));
    // 0x3f9b98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f9b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f9b9c: 0x3c066465  lui         $a2, 0x6465
    ctx->pc = 0x3f9b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25701 << 16));
    // 0x3f9ba0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f9ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9ba4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f9ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f9ba8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9bac: 0x34a56e6c  ori         $a1, $a1, 0x6E6C
    ctx->pc = 0x3f9bacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28268);
    // 0x3f9bb0: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9BB0u;
    SET_GPR_U32(ctx, 31, 0x3F9BB8u);
    ctx->pc = 0x3F9BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9BB0u;
    // 0x3f9bb4: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9BB0u, 0x3F9BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9BB8u;
label_3f9bb8:
    // 0x3f9bb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f9bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9bbc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3f9bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3f9bc0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3f9bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3f9bc4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9bc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9bcc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f9bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9bd0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f9bd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9bd4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f9bd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9bd8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9bd8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9bdc: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9BDCu;
    SET_GPR_U32(ctx, 31, 0x3F9BE4u);
    ctx->pc = 0x3F9BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9BDCu;
    // 0x3f9be0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9BDCu, 0x3F9BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9BE4u;
label_3f9be4:
    // 0x3f9be4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f9be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9be8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f9be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9bec: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9BECu;
        // 0x3f9bf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9BF4u;
    // 0x3f9bf4: 0x0  nop
    ctx->pc = 0x3f9bf4u;
    // NOP
}
