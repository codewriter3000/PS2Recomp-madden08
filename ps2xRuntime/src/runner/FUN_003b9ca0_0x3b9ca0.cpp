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

// Function: FUN_003b9ca0
// Address: 0x3b9ca0 - 0x3b9d00
void FUN_003b9ca0_0x3b9ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9ca0_0x3b9ca0");
#endif

    switch (ctx->pc) {
        case 0x3b9cbcu: goto label_3b9cbc;
        case 0x3b9cccu: goto label_3b9ccc;
        case 0x3b9cd8u: goto label_3b9cd8;
        case 0x3b9ce0u: goto label_3b9ce0;
        case 0x3b9cf0u: goto label_3b9cf0;
        default: break;
    }

    ctx->pc = 0x3b9ca0u;

    // 0x3b9ca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9ca4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9ca8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b9cac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3B9CACu;
    {
        const bool branch_taken_0x3b9cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CACu;
        // 0x3b9cb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9cac) {
            ctx->pc = 0x3B9CE8u;
            goto label_3b9ce8;
        }
    }
    ctx->pc = 0x3B9CB4u;
    // 0x3b9cb4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9CB4u;
    SET_GPR_U32(ctx, 31, 0x3B9CBCu);
    ctx->pc = 0x3B9CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9CB4u;
    // 0x3b9cb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9CB4u, 0x3B9CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9CBCu;
label_3b9cbc:
    // 0x3b9cbc: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b9cc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9cc4: 0xc0ef062  jal         func_3BC188
    ctx->pc = 0x3B9CC4u;
    SET_GPR_U32(ctx, 31, 0x3B9CCCu);
    ctx->pc = 0x3B9CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9CC4u;
    // 0x3b9cc8: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9CC4u, 0x3B9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9CCCu;
label_3b9ccc:
    // 0x3b9ccc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3b9cd0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3B9CD0u;
    SET_GPR_U32(ctx, 31, 0x3B9CD8u);
    ctx->pc = 0x3B9CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9CD0u;
    // 0x3b9cd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9CD0u, 0x3B9CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9CD8u;
label_3b9cd8:
    // 0x3b9cd8: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B9CD8u;
    SET_GPR_U32(ctx, 31, 0x3B9CE0u);
    ctx->pc = 0x3B9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9CD8u;
    // 0x3b9cdc: 0x8c440258  lw          $a0, 0x258($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B9CD8u, 0x3B9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9CE0u;
label_3b9ce0:
    // 0x3b9ce0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9CE0u;
    {
        const bool branch_taken_0x3b9ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CE0u;
        // 0x3b9ce4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9ce0) {
            ctx->pc = 0x3B9CF4u;
            goto label_3b9cf4;
        }
    }
    ctx->pc = 0x3B9CE8u;
label_3b9ce8:
    // 0x3b9ce8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9CE8u;
    SET_GPR_U32(ctx, 31, 0x3B9CF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9CE8u, 0x3B9CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9CF0u;
label_3b9cf0:
    // 0x3b9cf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9cf4:
    // 0x3b9cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9CF8u;
        // 0x3b9cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9D00u;
}
