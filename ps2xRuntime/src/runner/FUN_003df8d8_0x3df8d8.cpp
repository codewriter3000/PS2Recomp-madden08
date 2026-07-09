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

// Function: FUN_003df8d8
// Address: 0x3df8d8 - 0x3df958
void FUN_003df8d8_0x3df8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003df8d8_0x3df8d8");
#endif

    switch (ctx->pc) {
        case 0x3df914u: goto label_3df914;
        case 0x3df940u: goto label_3df940;
        default: break;
    }

    ctx->pc = 0x3df8d8u;

    // 0x3df8d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3df8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3df8dc: 0x3c067365  lui         $a2, 0x7365
    ctx->pc = 0x3df8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29541 << 16));
    // 0x3df8e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3df8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3df8e4: 0x34c66375  ori         $a2, $a2, 0x6375
    ctx->pc = 0x3df8e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25461);
    // 0x3df8e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3df8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3df8ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3df8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df8f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3df8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3df8f4: 0x3c110096  lui         $s1, 0x96
    ctx->pc = 0x3df8f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
    // 0x3df8f8: 0x26314a60  addiu       $s1, $s1, 0x4A60
    ctx->pc = 0x3df8f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 19040));
    // 0x3df8fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3df8fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df900: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3df900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3df904: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3df904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3df908: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3df908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df90c: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DF90Cu;
    SET_GPR_U32(ctx, 31, 0x3DF914u);
    ctx->pc = 0x3DF910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF90Cu;
    // 0x3df910: 0x34a57373  ori         $a1, $a1, 0x7373 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DF90Cu, 0x3DF914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF914u;
label_3df914:
    // 0x3df914: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x3df914u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3df918: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3df918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df91c: 0x10382b  sltu        $a3, $zero, $s0
    ctx->pc = 0x3df91cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x3df920: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3df920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3df924: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3df924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3df928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3df928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df92c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3df92cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df930: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3df930u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df934: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3df934u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df938: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DF938u;
    SET_GPR_U32(ctx, 31, 0x3DF940u);
    ctx->pc = 0x3DF93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF938u;
    // 0x3df93c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DF938u, 0x3DF940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF940u;
label_3df940:
    // 0x3df940: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3df940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3df944: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3df944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3df948: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3df948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3df94c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3df94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3df950: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF950u;
        // 0x3df954: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF958u;
}
