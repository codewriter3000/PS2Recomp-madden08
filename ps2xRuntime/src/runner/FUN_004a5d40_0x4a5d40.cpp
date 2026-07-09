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

// Function: FUN_004a5d40
// Address: 0x4a5d40 - 0x4a5d90
void FUN_004a5d40_0x4a5d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a5d40_0x4a5d40");
#endif

    switch (ctx->pc) {
        case 0x4a5d60u: goto label_4a5d60;
        case 0x4a5d68u: goto label_4a5d68;
        case 0x4a5d70u: goto label_4a5d70;
        case 0x4a5d80u: goto label_4a5d80;
        default: break;
    }

    ctx->pc = 0x4a5d40u;

    // 0x4a5d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a5d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a5d44: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4a5d44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4a5d48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a5d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a5d4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a5d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a5d50: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A5D50u;
    {
        const bool branch_taken_0x4a5d50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5D50u;
        // 0x4a5d54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5d50) {
            ctx->pc = 0x4A5D78u;
            goto label_4a5d78;
        }
    }
    ctx->pc = 0x4A5D58u;
    // 0x4a5d58: 0xc12a118  jal         func_4A8460
    ctx->pc = 0x4A5D58u;
    SET_GPR_U32(ctx, 31, 0x4A5D60u);
    ctx->pc = 0x4A8460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8460u, 0x4A5D58u, 0x4A5D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5D60u;
label_4a5d60:
    // 0x4a5d60: 0xc16ee6a  jal         func_5BB9A8
    ctx->pc = 0x4A5D60u;
    SET_GPR_U32(ctx, 31, 0x4A5D68u);
    ctx->pc = 0x4A5D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5D60u;
    // 0x4a5d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BB9A8u, 0x4A5D60u, 0x4A5D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5D68u;
label_4a5d68:
    // 0x4a5d68: 0xc129268  jal         func_4A49A0
    ctx->pc = 0x4A5D68u;
    SET_GPR_U32(ctx, 31, 0x4A5D70u);
    ctx->pc = 0x4A49A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A49A0u, 0x4A5D68u, 0x4A5D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5D70u;
label_4a5d70:
    // 0x4a5d70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A5D70u;
    {
        const bool branch_taken_0x4a5d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5D70u;
        // 0x4a5d74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5d70) {
            ctx->pc = 0x4A5D84u;
            goto label_4a5d84;
        }
    }
    ctx->pc = 0x4A5D78u;
label_4a5d78:
    // 0x4a5d78: 0xc12928c  jal         func_4A4A30
    ctx->pc = 0x4A5D78u;
    SET_GPR_U32(ctx, 31, 0x4A5D80u);
    ctx->pc = 0x4A4A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4A30u, 0x4A5D78u, 0x4A5D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5D80u;
label_4a5d80:
    // 0x4a5d80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a5d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4a5d84:
    // 0x4a5d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a5d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a5d88: 0x3e00008  jr          $ra
    ctx->pc = 0x4A5D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5D88u;
        // 0x4a5d8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A5D90u;
}
