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

// Function: FUN_003fa310
// Address: 0x3fa310 - 0x3fa390
void FUN_003fa310_0x3fa310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa310_0x3fa310");
#endif

    switch (ctx->pc) {
        case 0x3fa348u: goto label_3fa348;
        case 0x3fa374u: goto label_3fa374;
        default: break;
    }

    ctx->pc = 0x3fa310u;

    // 0x3fa310: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3fa310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3fa314: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3fa314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3fa318: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3fa318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3fa31c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3fa31cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa320: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3fa320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3fa324: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3fa324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa328: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa32c: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fa32cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fa330: 0x3c067365  lui         $a2, 0x7365
    ctx->pc = 0x3fa330u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29541 << 16));
    // 0x3fa334: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3fa334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3fa338: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa33c: 0x34a56470  ori         $a1, $a1, 0x6470
    ctx->pc = 0x3fa33cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    // 0x3fa340: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FA340u;
    SET_GPR_U32(ctx, 31, 0x3FA348u);
    ctx->pc = 0x3FA344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA340u;
    // 0x3fa344: 0x34c66e64  ori         $a2, $a2, 0x6E64 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FA340u, 0x3FA348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA348u;
label_3fa348:
    // 0x3fa348: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3fa348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3fa34c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3fa34cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa350: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3fa350u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa354: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3fa354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3fa358: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa35c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3fa35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3fa360: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fa360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa364: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fa364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa368: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3fa368u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa36c: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FA36Cu;
    SET_GPR_U32(ctx, 31, 0x3FA374u);
    ctx->pc = 0x3FA370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA36Cu;
    // 0x3fa370: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FA36Cu, 0x3FA374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA374u;
label_3fa374:
    // 0x3fa374: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3fa374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa378: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3fa378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fa37c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3fa37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fa380: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3fa380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fa384: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3fa384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fa388: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA388u;
        // 0x3fa38c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA390u;
}
