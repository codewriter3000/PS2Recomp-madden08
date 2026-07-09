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

// Function: sub_005B6C58
// Address: 0x5b6c58 - 0x5b6ce0
void sub_005B6C58_0x5b6c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6C58_0x5b6c58");
#endif

    switch (ctx->pc) {
        case 0x5b6c6cu: goto label_5b6c6c;
        case 0x5b6c74u: goto label_5b6c74;
        case 0x5b6c8cu: goto label_5b6c8c;
        case 0x5b6c94u: goto label_5b6c94;
        case 0x5b6cacu: goto label_5b6cac;
        case 0x5b6cb4u: goto label_5b6cb4;
        default: break;
    }

    ctx->pc = 0x5b6c58u;

    // 0x5b6c58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b6c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b6c5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b6c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b6c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6c64: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B6C64u;
    SET_GPR_U32(ctx, 31, 0x5B6C6Cu);
    ctx->pc = 0x5B6C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6C64u;
    // 0x5b6c68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B6C64u, 0x5B6C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6C6Cu;
label_5b6c6c:
    // 0x5b6c6c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6C6Cu;
    SET_GPR_U32(ctx, 31, 0x5B6C74u);
    ctx->pc = 0x5B6C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6C6Cu;
    // 0x5b6c70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6C6Cu, 0x5B6C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6C74u;
label_5b6c74:
    // 0x5b6c74: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x5b6c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5b6c78: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x5b6c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5b6c7c: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5B6C7Cu;
    {
        const bool branch_taken_0x5b6c7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b6c7c) {
            ctx->pc = 0x5B6C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B6C7Cu;
            // 0x5b6c80: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B6CC8u;
            goto label_5b6cc8;
        }
    }
    ctx->pc = 0x5B6C84u;
    // 0x5b6c84: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B6C84u;
    SET_GPR_U32(ctx, 31, 0x5B6C8Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B6C84u, 0x5B6C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6C8Cu;
label_5b6c8c:
    // 0x5b6c8c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6C8Cu;
    SET_GPR_U32(ctx, 31, 0x5B6C94u);
    ctx->pc = 0x5B6C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6C8Cu;
    // 0x5b6c90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6C8Cu, 0x5B6C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6C94u;
label_5b6c94:
    // 0x5b6c94: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x5b6c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5b6c98: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x5b6c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x5b6c9c: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5B6C9Cu;
    {
        const bool branch_taken_0x5b6c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b6c9c) {
            ctx->pc = 0x5B6CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B6C9Cu;
            // 0x5b6ca0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B6CC8u;
            goto label_5b6cc8;
        }
    }
    ctx->pc = 0x5B6CA4u;
    // 0x5b6ca4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B6CA4u;
    SET_GPR_U32(ctx, 31, 0x5B6CACu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B6CA4u, 0x5B6CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6CACu;
label_5b6cac:
    // 0x5b6cac: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6CACu;
    SET_GPR_U32(ctx, 31, 0x5B6CB4u);
    ctx->pc = 0x5B6CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6CACu;
    // 0x5b6cb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6CACu, 0x5B6CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6CB4u;
label_5b6cb4:
    // 0x5b6cb4: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x5b6cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5b6cb8: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x5b6cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x5b6cbc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B6CBCu;
    {
        const bool branch_taken_0x5b6cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B6CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6CBCu;
        // 0x5b6cc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6cbc) {
            ctx->pc = 0x5B6CCCu;
            goto label_5b6ccc;
        }
    }
    ctx->pc = 0x5B6CC4u;
    // 0x5b6cc4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5b6cc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b6cc8:
    // 0x5b6cc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b6cc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b6ccc:
    // 0x5b6ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6cd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b6cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b6cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6CD4u;
        // 0x5b6cd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6CDCu;
    // 0x5b6cdc: 0x0  nop
    ctx->pc = 0x5b6cdcu;
    // NOP
}
