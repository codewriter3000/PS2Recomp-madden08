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

// Function: sub_00722C48
// Address: 0x722c48 - 0x722c90
void sub_00722C48_0x722c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00722C48_0x722c48");
#endif

    switch (ctx->pc) {
        case 0x722c58u: goto label_722c58;
        case 0x722c60u: goto label_722c60;
        default: break;
    }

    ctx->pc = 0x722c48u;

    // 0x722c48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x722c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x722c4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x722c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x722c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x722c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x722c54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x722c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_722c58:
    // 0x722c58: 0xc1c8b06  jal         func_722C18
    ctx->pc = 0x722C58u;
    SET_GPR_U32(ctx, 31, 0x722C60u);
    ctx->pc = 0x722C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722C58u;
    // 0x722c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C18u, 0x722C58u, 0x722C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722C60u;
label_722c60:
    // 0x722c60: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x722C60u;
    {
        const bool branch_taken_0x722c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x722C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722C60u;
        // 0x722c64: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722c60) {
            ctx->pc = 0x722C70u;
            goto label_722c70;
        }
    }
    ctx->pc = 0x722C68u;
    // 0x722c68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x722C68u;
    {
        const bool branch_taken_0x722c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x722C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722C68u;
        // 0x722c6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722c68) {
            ctx->pc = 0x722C7Cu;
            goto label_722c7c;
        }
    }
    ctx->pc = 0x722C70u;
label_722c70:
    // 0x722c70: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x722c70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x722c74: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x722C74u;
    {
        const bool branch_taken_0x722c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x722C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722C74u;
        // 0x722c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722c74) {
            ctx->pc = 0x722C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722c58;
        }
    }
    ctx->pc = 0x722C7Cu;
label_722c7c:
    // 0x722c7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x722c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x722c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x722c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722c84: 0x3e00008  jr          $ra
    ctx->pc = 0x722C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722C84u;
        // 0x722c88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722C8Cu;
    // 0x722c8c: 0x0  nop
    ctx->pc = 0x722c8cu;
    // NOP
}
