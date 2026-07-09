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

// Function: FUN_00453e38
// Address: 0x453e38 - 0x453e98
void FUN_00453e38_0x453e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00453e38_0x453e38");
#endif

    switch (ctx->pc) {
        case 0x453e60u: goto label_453e60;
        case 0x453e70u: goto label_453e70;
        case 0x453e88u: goto label_453e88;
        default: break;
    }

    ctx->pc = 0x453e38u;

    // 0x453e38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x453e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x453e3c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x453e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x453e40: 0x8c63eba8  lw          $v1, -0x1458($v1)
    ctx->pc = 0x453e40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x453e44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x453e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x453e48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x453e4c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x453e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x453e50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x453E50u;
    {
        const bool branch_taken_0x453e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x453E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453E50u;
        // 0x453e54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453e50) {
            ctx->pc = 0x453E68u;
            goto label_453e68;
        }
    }
    ctx->pc = 0x453E58u;
    // 0x453e58: 0xc16a7c4  jal         func_5A9F10
    ctx->pc = 0x453E58u;
    SET_GPR_U32(ctx, 31, 0x453E60u);
    ctx->pc = 0x453E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453E58u;
    // 0x453e5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9F10u, 0x453E58u, 0x453E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453E60u;
label_453e60:
    // 0x453e60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x453E60u;
    {
        const bool branch_taken_0x453e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x453E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453E60u;
        // 0x453e64: 0x3c056175  lui         $a1, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453e60) {
            ctx->pc = 0x453E74u;
            goto label_453e74;
        }
    }
    ctx->pc = 0x453E68u;
label_453e68:
    // 0x453e68: 0xc16a7c4  jal         func_5A9F10
    ctx->pc = 0x453E68u;
    SET_GPR_U32(ctx, 31, 0x453E70u);
    ctx->pc = 0x453E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453E68u;
    // 0x453e6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9F10u, 0x453E68u, 0x453E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453E70u;
label_453e70:
    // 0x453e70: 0x3c056175  lui         $a1, 0x6175
    ctx->pc = 0x453e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24949 << 16));
label_453e74:
    // 0x453e74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x453e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453e78: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x453e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453e7c: 0x34a56469  ori         $a1, $a1, 0x6469
    ctx->pc = 0x453e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25705);
    // 0x453e80: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x453E80u;
    SET_GPR_U32(ctx, 31, 0x453E88u);
    ctx->pc = 0x453E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453E80u;
    // 0x453e84: 0x24070034  addiu       $a3, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x453E80u, 0x453E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453E88u;
label_453e88:
    // 0x453e88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x453e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453e90: 0x3e00008  jr          $ra
    ctx->pc = 0x453E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453E90u;
        // 0x453e94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453E98u;
}
