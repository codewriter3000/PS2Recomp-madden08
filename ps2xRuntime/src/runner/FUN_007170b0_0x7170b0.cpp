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

// Function: FUN_007170b0
// Address: 0x7170b0 - 0x717128
void FUN_007170b0_0x7170b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007170b0_0x7170b0");
#endif

    switch (ctx->pc) {
        case 0x7170e4u: goto label_7170e4;
        case 0x7170e8u: goto label_7170e8;
        case 0x7170fcu: goto label_7170fc;
        case 0x717110u: goto label_717110;
        default: break;
    }

    ctx->pc = 0x7170b0u;

    // 0x7170b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7170b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7170b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7170b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7170b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7170b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7170bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7170bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7170c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7170c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7170c4: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7170C4u;
    {
        const bool branch_taken_0x7170c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7170C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7170C4u;
        // 0x7170c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7170c4) {
            ctx->pc = 0x717110u;
            goto label_717110;
        }
    }
    ctx->pc = 0x7170CCu;
    // 0x7170cc: 0x8f82cbf4  lw          $v0, -0x340C($gp)
    ctx->pc = 0x7170ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
    // 0x7170d0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x7170d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7170d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7170d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7170d8: 0x90450078  lbu         $a1, 0x78($v0)
    ctx->pc = 0x7170d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x7170dc: 0xc1d2590  jal         func_749640
    ctx->pc = 0x7170DCu;
    SET_GPR_U32(ctx, 31, 0x7170E4u);
    ctx->pc = 0x7170E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7170DCu;
    // 0x7170e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x7170DCu, 0x7170E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7170E4u;
label_7170e4:
    // 0x7170e4: 0x0  nop
    ctx->pc = 0x7170e4u;
    // NOP
label_7170e8:
    // 0x7170e8: 0x8f84cbf4  lw          $a0, -0x340C($gp)
    ctx->pc = 0x7170e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
    // 0x7170ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7170ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7170f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7170f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7170f4: 0xc1c5bb4  jal         func_716ED0
    ctx->pc = 0x7170F4u;
    SET_GPR_U32(ctx, 31, 0x7170FCu);
    ctx->pc = 0x7170F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7170F4u;
    // 0x7170f8: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716ED0u, 0x7170F4u, 0x7170FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7170FCu;
label_7170fc:
    // 0x7170fc: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x7170fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x717100: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x717100u;
    {
        const bool branch_taken_0x717100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717100u;
        // 0x717104: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717100) {
            ctx->pc = 0x7170E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7170e8;
        }
    }
    ctx->pc = 0x717108u;
    // 0x717108: 0xc1c5ca4  jal         func_717290
    ctx->pc = 0x717108u;
    SET_GPR_U32(ctx, 31, 0x717110u);
    ctx->pc = 0x71710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717108u;
    // 0x71710c: 0x8f84cbf4  lw          $a0, -0x340C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717290u, 0x717108u, 0x717110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717110u;
label_717110:
    // 0x717110: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x717110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x717114: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x717114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x717118: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x717118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71711c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71711cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x717120: 0x3e00008  jr          $ra
    ctx->pc = 0x717120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717120u;
        // 0x717124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717128u;
}
