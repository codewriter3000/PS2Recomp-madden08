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

// Function: FUN_00683a50
// Address: 0x683a50 - 0x683aa8
void FUN_00683a50_0x683a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683a50_0x683a50");
#endif

    switch (ctx->pc) {
        case 0x683a74u: goto label_683a74;
        case 0x683a80u: goto label_683a80;
        case 0x683a98u: goto label_683a98;
        default: break;
    }

    ctx->pc = 0x683a50u;

    // 0x683a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x683a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x683a54: 0x28820011  slti        $v0, $a0, 0x11
    ctx->pc = 0x683a54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x683a58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x683a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x683a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x683a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x683a60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x683A60u;
    {
        const bool branch_taken_0x683a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683A60u;
        // 0x683a64: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683a60) {
            ctx->pc = 0x683A88u;
            goto label_683a88;
        }
    }
    ctx->pc = 0x683A68u;
    // 0x683a68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x683a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683a6c: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x683A6Cu;
    SET_GPR_U32(ctx, 31, 0x683A74u);
    ctx->pc = 0x683A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683A6Cu;
    // 0x683a70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x683A6Cu, 0x683A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683A74u;
label_683a74:
    // 0x683a74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x683a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683a78: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x683A78u;
    SET_GPR_U32(ctx, 31, 0x683A80u);
    ctx->pc = 0x683A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683A78u;
    // 0x683a7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x683A78u, 0x683A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683A80u;
label_683a80:
    // 0x683a80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x683A80u;
    {
        const bool branch_taken_0x683a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683A80u;
        // 0x683a84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683a80) {
            ctx->pc = 0x683A9Cu;
            goto label_683a9c;
        }
    }
    ctx->pc = 0x683A88u;
label_683a88:
    // 0x683a88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x683a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x683a8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x683a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683a90: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x683A90u;
    SET_GPR_U32(ctx, 31, 0x683A98u);
    ctx->pc = 0x683A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683A90u;
    // 0x683a94: 0x24a58198  addiu       $a1, $a1, -0x7E68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x683A90u, 0x683A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683A98u;
label_683a98:
    // 0x683a98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x683a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_683a9c:
    // 0x683a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x683a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x683aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x683AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683AA0u;
        // 0x683aa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683AA8u;
}
