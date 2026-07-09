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

// Function: sub_007C0E48
// Address: 0x7c0e48 - 0x7c0ea0
void sub_007C0E48_0x7c0e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0E48_0x7c0e48");
#endif

    switch (ctx->pc) {
        case 0x7c0e60u: goto label_7c0e60;
        case 0x7c0e6cu: goto label_7c0e6c;
        case 0x7c0e78u: goto label_7c0e78;
        case 0x7c0e84u: goto label_7c0e84;
        default: break;
    }

    ctx->pc = 0x7c0e48u;

    // 0x7c0e48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c0e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c0e4c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x7c0e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7c0e50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c0e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c0e54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0e58: 0xc208058  jal         func_820160
    ctx->pc = 0x7C0E58u;
    SET_GPR_U32(ctx, 31, 0x7C0E60u);
    ctx->pc = 0x7C0E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0E58u;
    // 0x7c0e5c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820160u, 0x7C0E58u, 0x7C0E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0E60u;
label_7c0e60:
    // 0x7c0e60: 0x8f851c50  lw          $a1, 0x1C50($gp)
    ctx->pc = 0x7c0e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7248)));
    // 0x7c0e64: 0xc207d28  jal         func_81F4A0
    ctx->pc = 0x7C0E64u;
    SET_GPR_U32(ctx, 31, 0x7C0E6Cu);
    ctx->pc = 0x7C0E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0E64u;
    // 0x7c0e68: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4A0u, 0x7C0E64u, 0x7C0E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0E6Cu;
label_7c0e6c:
    // 0x7c0e6c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x7c0e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7c0e70: 0xc20808c  jal         func_820230
    ctx->pc = 0x7C0E70u;
    SET_GPR_U32(ctx, 31, 0x7C0E78u);
    ctx->pc = 0x7C0E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0E70u;
    // 0x7c0e74: 0xaf901c50  sw          $s0, 0x1C50($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7248), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820230u, 0x7C0E70u, 0x7C0E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0E78u;
label_7c0e78:
    // 0x7c0e78: 0x8f851c54  lw          $a1, 0x1C54($gp)
    ctx->pc = 0x7c0e78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7252)));
    // 0x7c0e7c: 0xc207d34  jal         func_81F4D0
    ctx->pc = 0x7C0E7Cu;
    SET_GPR_U32(ctx, 31, 0x7C0E84u);
    ctx->pc = 0x7C0E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0E7Cu;
    // 0x7c0e80: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4D0u, 0x7C0E7Cu, 0x7C0E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0E84u;
label_7c0e84:
    // 0x7c0e84: 0xaf901c54  sw          $s0, 0x1C54($gp)
    ctx->pc = 0x7c0e84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7252), GPR_U32(ctx, 16));
    // 0x7c0e88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c0e88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0e8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c0e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c0e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0e94: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0E94u;
        // 0x7c0e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0E9Cu;
    // 0x7c0e9c: 0x0  nop
    ctx->pc = 0x7c0e9cu;
    // NOP
}
