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

// Function: FUN_003c6cb8
// Address: 0x3c6cb8 - 0x3c6d18
void FUN_003c6cb8_0x3c6cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6cb8_0x3c6cb8");
#endif

    switch (ctx->pc) {
        case 0x3c6cd4u: goto label_3c6cd4;
        case 0x3c6ce8u: goto label_3c6ce8;
        case 0x3c6cf0u: goto label_3c6cf0;
        case 0x3c6d00u: goto label_3c6d00;
        case 0x3c6d08u: goto label_3c6d08;
        default: break;
    }

    ctx->pc = 0x3c6cb8u;

    // 0x3c6cb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c6cbc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6cc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c6cc4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3C6CC4u;
    {
        const bool branch_taken_0x3c6cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6CC4u;
        // 0x3c6cc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6cc4) {
            ctx->pc = 0x3C6D00u;
            goto label_3c6d00;
        }
    }
    ctx->pc = 0x3C6CCCu;
    // 0x3c6ccc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C6CCCu;
    SET_GPR_U32(ctx, 31, 0x3C6CD4u);
    ctx->pc = 0x3C6CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6CCCu;
    // 0x3c6cd0: 0x8f904c48  lw          $s0, 0x4C48($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19528)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C6CCCu, 0x3C6CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6CD4u;
label_3c6cd4:
    // 0x3c6cd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6cd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6cd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c6cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6cdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c6cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6ce0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C6CE0u;
    SET_GPR_U32(ctx, 31, 0x3C6CE8u);
    ctx->pc = 0x3C6CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6CE0u;
    // 0x3c6ce4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C6CE0u, 0x3C6CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6CE8u;
label_3c6ce8:
    // 0x3c6ce8: 0xc0f2418  jal         func_3C9060
    ctx->pc = 0x3C6CE8u;
    SET_GPR_U32(ctx, 31, 0x3C6CF0u);
    ctx->pc = 0x3C6CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6CE8u;
    // 0x3c6cec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9060u, 0x3C6CE8u, 0x3C6CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6CF0u;
label_3c6cf0:
    // 0x3c6cf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6cf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c6cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6cf8: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3C6CF8u;
    SET_GPR_U32(ctx, 31, 0x3C6D00u);
    ctx->pc = 0x3C6CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6CF8u;
    // 0x3c6cfc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C6CF8u, 0x3C6D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6D00u;
label_3c6d00:
    // 0x3c6d00: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6D00u;
    SET_GPR_U32(ctx, 31, 0x3C6D08u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6D00u, 0x3C6D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6D08u;
label_3c6d08:
    // 0x3c6d08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c6d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6d10: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D10u;
        // 0x3c6d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6D18u;
}
