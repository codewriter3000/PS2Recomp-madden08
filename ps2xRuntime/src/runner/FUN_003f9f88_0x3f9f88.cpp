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

// Function: FUN_003f9f88
// Address: 0x3f9f88 - 0x3fa008
void FUN_003f9f88_0x3f9f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f9f88_0x3f9f88");
#endif

    switch (ctx->pc) {
        case 0x3f9fbcu: goto label_3f9fbc;
        case 0x3f9ff0u: goto label_3f9ff0;
        default: break;
    }

    ctx->pc = 0x3f9f88u;

    // 0x3f9f88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f9f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f9f8c: 0x3c066269  lui         $a2, 0x6269
    ctx->pc = 0x3f9f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25193 << 16));
    // 0x3f9f90: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f9f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f9f94: 0x34c66e64  ori         $a2, $a2, 0x6E64
    ctx->pc = 0x3f9f94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
    // 0x3f9f98: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f9f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f9f9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f9f9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9fa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f9fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9fa4: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3f9fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3f9fa8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f9fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f9fac: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9fb0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x3f9fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x3f9fb4: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9FB4u;
    SET_GPR_U32(ctx, 31, 0x3F9FBCu);
    ctx->pc = 0x3F9FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9FB4u;
    // 0x3f9fb8: 0x34a56470  ori         $a1, $a1, 0x6470 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9FB4u, 0x3F9FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9FBCu;
label_3f9fbc:
    // 0x3f9fbc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3f9fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f9fc0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x3f9fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f9fc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f9fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9fc8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3f9fc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9fcc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3f9fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3f9fd0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9fd4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3f9fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3f9fd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9fdc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f9fdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9fe0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f9fe0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9fe4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9fe4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9fe8: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9FE8u;
    SET_GPR_U32(ctx, 31, 0x3F9FF0u);
    ctx->pc = 0x3F9FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9FE8u;
    // 0x3f9fec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9FE8u, 0x3F9FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9FF0u;
label_3f9ff0:
    // 0x3f9ff0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3f9ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9ff4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f9ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f9ff8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f9ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f9ffc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f9ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fa000: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA000u;
        // 0x3fa004: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA008u;
}
