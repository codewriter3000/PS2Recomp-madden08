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

// Function: FUN_003a2d18
// Address: 0x3a2d18 - 0x3a2dbc
void FUN_003a2d18_0x3a2d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2d18_0x3a2d18");
#endif

    switch (ctx->pc) {
        case 0x3a2d3cu: goto label_3a2d3c;
        case 0x3a2d54u: goto label_3a2d54;
        case 0x3a2d64u: goto label_3a2d64;
        case 0x3a2d70u: goto label_3a2d70;
        case 0x3a2d78u: goto label_3a2d78;
        case 0x3a2d8cu: goto label_3a2d8c;
        default: break;
    }

    ctx->pc = 0x3a2d18u;

    // 0x3a2d18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3a2d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3a2d1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2d20: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3a2d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3a2d24: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3a2d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3a2d28: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3a2d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3a2d2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A2D2Cu;
    {
        const bool branch_taken_0x3a2d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D2Cu;
        // 0x3a2d30: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2d2c) {
            ctx->pc = 0x3A2D44u;
            goto label_3a2d44;
        }
    }
    ctx->pc = 0x3A2D34u;
    // 0x3a2d34: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2D34u;
    SET_GPR_U32(ctx, 31, 0x3A2D3Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2D34u, 0x3A2D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D3Cu;
label_3a2d3c:
    // 0x3a2d3c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3A2D3Cu;
    {
        const bool branch_taken_0x3a2d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D3Cu;
        // 0x3a2d40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2d3c) {
            ctx->pc = 0x3A2DA8u;
            goto label_3a2da8;
        }
    }
    ctx->pc = 0x3A2D44u;
label_3a2d44:
    // 0x3a2d44: 0x8f923fc8  lw          $s2, 0x3FC8($gp)
    ctx->pc = 0x3a2d44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
    // 0x3a2d48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a2d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2d4c: 0xc0e468a  jal         func_391A28
    ctx->pc = 0x3A2D4Cu;
    SET_GPR_U32(ctx, 31, 0x3A2D54u);
    ctx->pc = 0x3A2D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2D4Cu;
    // 0x3a2d50: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391A28u, 0x3A2D4Cu, 0x3A2D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D54u;
label_3a2d54:
    // 0x3a2d54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a2d54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2d58: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a2d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a2d5c: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x3A2D5Cu;
    SET_GPR_U32(ctx, 31, 0x3A2D64u);
    ctx->pc = 0x3A2D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2D5Cu;
    // 0x3a2d60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A2D5Cu, 0x3A2D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D64u;
label_3a2d64:
    // 0x3a2d64: 0x1a20000e  blez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x3A2D64u;
    {
        const bool branch_taken_0x3a2d64 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x3A2D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D64u;
        // 0x3a2d68: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2d64) {
            ctx->pc = 0x3A2DA0u;
            goto label_3a2da0;
        }
    }
    ctx->pc = 0x3A2D6Cu;
    // 0x3a2d6c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3a2d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3a2d70:
    // 0x3a2d70: 0xc0e4690  jal         func_391A40
    ctx->pc = 0x3A2D70u;
    SET_GPR_U32(ctx, 31, 0x3A2D78u);
    ctx->pc = 0x3A2D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2D70u;
    // 0x3a2d74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391A40u, 0x3A2D70u, 0x3A2D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D78u;
label_3a2d78:
    // 0x3a2d78: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3a2d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x3a2d7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2d80: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a2d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a2d84: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A2D84u;
    SET_GPR_U32(ctx, 31, 0x3A2D8Cu);
    ctx->pc = 0x3A2D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2D84u;
    // 0x3a2d88: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A2D84u, 0x3A2D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D8Cu;
label_3a2d8c:
    // 0x3a2d8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a2d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3a2d90: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x3a2d90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3a2d94: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x3A2D94u;
    {
        const bool branch_taken_0x3a2d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a2d94) {
            ctx->pc = 0x3A2D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A2D94u;
            // 0x3a2d98: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A2D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a2d70;
        }
    }
    ctx->pc = 0x3A2D9Cu;
    // 0x3a2d9c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3a2d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2da0:
    // 0x3a2da0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a2da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a2da4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3a2da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a2da8:
    // 0x3a2da8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3a2da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3a2dac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3a2dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a2db0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3a2db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a2db4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2DB4u;
        // 0x3a2db8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2DBCu;
}
