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

// Function: FUN_005919f0
// Address: 0x5919f0 - 0x591a78
void FUN_005919f0_0x5919f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005919f0_0x5919f0");
#endif

    switch (ctx->pc) {
        case 0x591a20u: goto label_591a20;
        case 0x591a48u: goto label_591a48;
        default: break;
    }

    ctx->pc = 0x5919f0u;

    // 0x5919f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5919f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5919f4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5919f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5919f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5919f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5919fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5919fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x591a00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x591a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591a04: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x591a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x591a08: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x591a08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591a0c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x591a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x591a10: 0x24534a90  addiu       $s3, $v0, 0x4A90
    ctx->pc = 0x591a10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x591a14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x591a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x591a18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x591A18u;
    {
        const bool branch_taken_0x591a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591A18u;
        // 0x591a1c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591a18) {
            ctx->pc = 0x591A24u;
            goto label_591a24;
        }
    }
    ctx->pc = 0x591A20u;
label_591a20:
    // 0x591a20: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x591a20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_591a24:
    // 0x591a24: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x591a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x591a28: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x591A28u;
    {
        const bool branch_taken_0x591a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591A28u;
        // 0x591a2c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591a28) {
            ctx->pc = 0x591A58u;
            goto label_591a58;
        }
    }
    ctx->pc = 0x591A30u;
    // 0x591a30: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x591a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x591a34: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x591a34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x591a38: 0x1200fff9  beqz        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x591A38u;
    {
        const bool branch_taken_0x591a38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x591A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591A38u;
        // 0x591a3c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591a38) {
            ctx->pc = 0x591A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591a20;
        }
    }
    ctx->pc = 0x591A40u;
    // 0x591a40: 0xc14df20  jal         func_537C80
    ctx->pc = 0x591A40u;
    SET_GPR_U32(ctx, 31, 0x591A48u);
    ctx->pc = 0x591A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591A40u;
    // 0x591a44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x591A40u, 0x591A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591A48u;
label_591a48:
    // 0x591a48: 0x8e0300c4  lw          $v1, 0xC4($s0)
    ctx->pc = 0x591a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x591a4c: 0x1462fff4  bne         $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x591A4Cu;
    {
        const bool branch_taken_0x591a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x591A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591A4Cu;
        // 0x591a50: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591a4c) {
            ctx->pc = 0x591A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591a20;
        }
    }
    ctx->pc = 0x591A54u;
    // 0x591a54: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x591a54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_591a58:
    // 0x591a58: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x591a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591a5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x591a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x591a60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x591a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x591a64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x591a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x591a68: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x591a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x591a6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x591a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x591a70: 0x3e00008  jr          $ra
    ctx->pc = 0x591A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591A70u;
        // 0x591a74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591A78u;
}
