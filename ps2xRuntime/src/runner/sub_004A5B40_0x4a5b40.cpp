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

// Function: sub_004A5B40
// Address: 0x4a5b40 - 0x4a5b98
void sub_004A5B40_0x4a5b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A5B40_0x4a5b40");
#endif

    switch (ctx->pc) {
        case 0x4a5b50u: goto label_4a5b50;
        case 0x4a5b58u: goto label_4a5b58;
        case 0x4a5b68u: goto label_4a5b68;
        case 0x4a5b84u: goto label_4a5b84;
        default: break;
    }

    ctx->pc = 0x4a5b40u;

    // 0x4a5b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a5b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a5b44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a5b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a5b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a5b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a5b4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a5b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a5b50:
    // 0x4a5b50: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A5B50u;
    SET_GPR_U32(ctx, 31, 0x4A5B58u);
    ctx->pc = 0x4A5B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5B50u;
    // 0x4a5b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A5B50u, 0x4A5B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5B58u;
label_4a5b58:
    // 0x4a5b58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A5B58u;
    {
        const bool branch_taken_0x4a5b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5B58u;
        // 0x4a5b5c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5b58) {
            ctx->pc = 0x4A5B6Cu;
            goto label_4a5b6c;
        }
    }
    ctx->pc = 0x4A5B60u;
    // 0x4a5b60: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x4A5B60u;
    SET_GPR_U32(ctx, 31, 0x4A5B68u);
    ctx->pc = 0x4A5B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5B60u;
    // 0x4a5b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x4A5B60u, 0x4A5B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5B68u;
label_4a5b68:
    // 0x4a5b68: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4a5b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4a5b6c:
    // 0x4a5b6c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4a5b6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a5b70: 0x2e030010  sltiu       $v1, $s0, 0x10
    ctx->pc = 0x4a5b70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a5b74: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x4A5B74u;
    {
        const bool branch_taken_0x4a5b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a5b74) {
            ctx->pc = 0x4A5B50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a5b50;
        }
    }
    ctx->pc = 0x4A5B7Cu;
    // 0x4a5b7c: 0xc14eab0  jal         func_53AAC0
    ctx->pc = 0x4A5B7Cu;
    SET_GPR_U32(ctx, 31, 0x4A5B84u);
    ctx->pc = 0x53AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AAC0u, 0x4A5B7Cu, 0x4A5B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5B84u;
label_4a5b84:
    // 0x4a5b84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a5b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a5b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a5b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a5b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A5B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A5B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5B8Cu;
        // 0x4a5b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A5B94u;
    // 0x4a5b94: 0x0  nop
    ctx->pc = 0x4a5b94u;
    // NOP
}
