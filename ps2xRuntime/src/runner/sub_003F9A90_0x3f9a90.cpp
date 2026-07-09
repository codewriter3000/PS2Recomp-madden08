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

// Function: sub_003F9A90
// Address: 0x3f9a90 - 0x3f9b10
void sub_003F9A90_0x3f9a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9A90_0x3f9a90");
#endif

    switch (ctx->pc) {
        case 0x3f9ac0u: goto label_3f9ac0;
        case 0x3f9af4u: goto label_3f9af4;
        default: break;
    }

    ctx->pc = 0x3f9a90u;

    // 0x3f9a90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f9a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f9a94: 0x3c067374  lui         $a2, 0x7374
    ctx->pc = 0x3f9a94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29556 << 16));
    // 0x3f9a98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f9a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f9a9c: 0x34c66174  ori         $a2, $a2, 0x6174
    ctx->pc = 0x3f9a9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24948);
    // 0x3f9aa0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f9aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f9aa4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f9aa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9aa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f9aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9aac: 0x3c056d6e  lui         $a1, 0x6D6E
    ctx->pc = 0x3f9aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28014 << 16));
    // 0x3f9ab0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f9ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f9ab4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9ab8: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9AB8u;
    SET_GPR_U32(ctx, 31, 0x3F9AC0u);
    ctx->pc = 0x3F9ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9AB8u;
    // 0x3f9abc: 0x34a5676c  ori         $a1, $a1, 0x676C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26476);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9AB8u, 0x3F9AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9AC0u;
label_3f9ac0:
    // 0x3f9ac0: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3f9ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f9ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f9ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9ac8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f9ac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9acc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3f9accu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9ad0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f9ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f9ad4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9ad8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f9ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3f9adc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9ae0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f9ae0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9ae4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f9ae4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9ae8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9ae8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9aec: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9AECu;
    SET_GPR_U32(ctx, 31, 0x3F9AF4u);
    ctx->pc = 0x3F9AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9AECu;
    // 0x3f9af0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9AECu, 0x3F9AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9AF4u;
label_3f9af4:
    // 0x3f9af4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3f9af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9af8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f9af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f9afc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f9afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f9b00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f9b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9b04: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9B04u;
        // 0x3f9b08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9B0Cu;
    // 0x3f9b0c: 0x0  nop
    ctx->pc = 0x3f9b0cu;
    // NOP
}
