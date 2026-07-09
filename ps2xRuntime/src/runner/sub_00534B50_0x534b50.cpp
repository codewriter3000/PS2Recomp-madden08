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

// Function: sub_00534B50
// Address: 0x534b50 - 0x534b90
void sub_00534B50_0x534b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00534B50_0x534b50");
#endif

    switch (ctx->pc) {
        case 0x534b68u: goto label_534b68;
        case 0x534b70u: goto label_534b70;
        case 0x534b80u: goto label_534b80;
        default: break;
    }

    ctx->pc = 0x534b50u;

    // 0x534b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x534b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x534b54: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x534b54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x534b58: 0xa0202748  sb          $zero, 0x2748($at)
    ctx->pc = 0x534b58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912748u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912748u, _value); } while (0);
    // 0x534b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x534b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x534b60: 0xc14d2c4  jal         func_534B10
    ctx->pc = 0x534B60u;
    SET_GPR_U32(ctx, 31, 0x534B68u);
    ctx->pc = 0x534B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534B60u;
    // 0x534b64: 0xaf804fdc  sw          $zero, 0x4FDC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20444), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B10u, 0x534B60u, 0x534B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534B68u;
label_534b68:
    // 0x534b68: 0xc14d156  jal         func_534558
    ctx->pc = 0x534B68u;
    SET_GPR_U32(ctx, 31, 0x534B70u);
    ctx->pc = 0x534558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534558u, 0x534B68u, 0x534B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534B70u;
label_534b70:
    // 0x534b70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x534b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x534b74: 0x8ca52744  lw          $a1, 0x2744($a1)
    ctx->pc = 0x534b74u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912744u));
    // 0x534b78: 0xc11b678  jal         func_46D9E0
    ctx->pc = 0x534B78u;
    SET_GPR_U32(ctx, 31, 0x534B80u);
    ctx->pc = 0x534B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534B78u;
    // 0x534b7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D9E0u, 0x534B78u, 0x534B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534B80u;
label_534b80:
    // 0x534b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x534b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x534b84: 0x3e00008  jr          $ra
    ctx->pc = 0x534B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534B84u;
        // 0x534b88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534B8Cu;
    // 0x534b8c: 0x0  nop
    ctx->pc = 0x534b8cu;
    // NOP
}
