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

// Function: FUN_00399a28
// Address: 0x399a28 - 0x399aa4
void FUN_00399a28_0x399a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399a28_0x399a28");
#endif

    switch (ctx->pc) {
        case 0x399a44u: goto label_399a44;
        case 0x399a6cu: goto label_399a6c;
        case 0x399a74u: goto label_399a74;
        case 0x399a84u: goto label_399a84;
        case 0x399a94u: goto label_399a94;
        default: break;
    }

    ctx->pc = 0x399a28u;

    // 0x399a28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x399a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x399a2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399a30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x399a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x399a34: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x399A34u;
    {
        const bool branch_taken_0x399a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A34u;
        // 0x399a38: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399a34) {
            ctx->pc = 0x399A8Cu;
            goto label_399a8c;
        }
    }
    ctx->pc = 0x399A3Cu;
    // 0x399a3c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x399A3Cu;
    SET_GPR_U32(ctx, 31, 0x399A44u);
    ctx->pc = 0x399A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399A3Cu;
    // 0x399a40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399A3Cu, 0x399A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A44u;
label_399a44:
    // 0x399a44: 0x8f903740  lw          $s0, 0x3740($gp)
    ctx->pc = 0x399a44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    // 0x399a48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x399a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399a4c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x399a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x399a50: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x399a50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x399a54: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x399a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x399a58: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x399a58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x399a5c: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x399a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x399a60: 0x260a0010  addiu       $t2, $s0, 0x10
    ctx->pc = 0x399a60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x399a64: 0xc0e0df8  jal         func_3837E0
    ctx->pc = 0x399A64u;
    SET_GPR_U32(ctx, 31, 0x399A6Cu);
    ctx->pc = 0x399A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399A64u;
    // 0x399a68: 0x260b0014  addiu       $t3, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3837E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3837E0u, 0x399A64u, 0x399A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A6Cu;
label_399a6c:
    // 0x399a6c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x399A6Cu;
    SET_GPR_U32(ctx, 31, 0x399A74u);
    ctx->pc = 0x399A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399A6Cu;
    // 0x399a70: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x399A6Cu, 0x399A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A74u;
label_399a74:
    // 0x399a74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x399a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x399a78: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x399a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x399a7c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x399A7Cu;
    SET_GPR_U32(ctx, 31, 0x399A84u);
    ctx->pc = 0x399A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399A7Cu;
    // 0x399a80: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x399A7Cu, 0x399A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A84u;
label_399a84:
    // 0x399a84: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x399a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x399a88: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x399a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_399a8c:
    // 0x399a8c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399A8Cu;
    SET_GPR_U32(ctx, 31, 0x399A94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399A8Cu, 0x399A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A94u;
label_399a94:
    // 0x399a94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x399a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x399a98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x399a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x399a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x399A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A9Cu;
        // 0x399aa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399AA4u;
}
