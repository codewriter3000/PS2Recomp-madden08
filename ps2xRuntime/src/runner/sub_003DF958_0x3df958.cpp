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

// Function: sub_003DF958
// Address: 0x3df958 - 0x3df9e8
void sub_003DF958_0x3df958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DF958_0x3df958");
#endif

    switch (ctx->pc) {
        case 0x3df99cu: goto label_3df99c;
        case 0x3df9c8u: goto label_3df9c8;
        default: break;
    }

    ctx->pc = 0x3df958u;

    // 0x3df958: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3df958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3df95c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3df95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3df960: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3df960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3df964: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3df964u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3df968: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3df968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3df96c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3df96cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df970: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3df970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3df974: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3df974u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df978: 0x26104a70  addiu       $s0, $s0, 0x4A70
    ctx->pc = 0x3df978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19056));
    // 0x3df97c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3df97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df980: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3df980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3df984: 0x3c066b65  lui         $a2, 0x6B65
    ctx->pc = 0x3df984u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27493 << 16));
    // 0x3df988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3df988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3df98c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df990: 0x34a57373  ori         $a1, $a1, 0x7373
    ctx->pc = 0x3df990u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
    // 0x3df994: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DF994u;
    SET_GPR_U32(ctx, 31, 0x3DF99Cu);
    ctx->pc = 0x3DF998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF994u;
    // 0x3df998: 0x34c67973  ori         $a2, $a2, 0x7973 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)31091);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DF994u, 0x3DF99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF99Cu;
label_3df99c:
    // 0x3df99c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3df99cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3df9a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df9a4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3df9a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df9a8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3df9a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df9ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3df9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3df9b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3df9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df9b4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3df9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3df9b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3df9b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df9bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3df9bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df9c0: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DF9C0u;
    SET_GPR_U32(ctx, 31, 0x3DF9C8u);
    ctx->pc = 0x3DF9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF9C0u;
    // 0x3df9c4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DF9C0u, 0x3DF9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF9C8u;
label_3df9c8:
    // 0x3df9c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3df9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3df9cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3df9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3df9d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3df9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3df9d4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3df9d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3df9d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3df9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3df9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF9DCu;
        // 0x3df9e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF9E4u;
    // 0x3df9e4: 0x0  nop
    ctx->pc = 0x3df9e4u;
    // NOP
}
