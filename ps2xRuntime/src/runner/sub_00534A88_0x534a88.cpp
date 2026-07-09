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

// Function: sub_00534A88
// Address: 0x534a88 - 0x534ad0
void sub_00534A88_0x534a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00534A88_0x534a88");
#endif

    switch (ctx->pc) {
        case 0x534aacu: goto label_534aac;
        default: break;
    }

    ctx->pc = 0x534a88u;

    // 0x534a88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x534a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x534a8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x534a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x534a90: 0x90422748  lbu         $v0, 0x2748($v0)
    ctx->pc = 0x534a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912748u));
    // 0x534a94: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x534A94u;
    {
        const bool branch_taken_0x534a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534A94u;
        // 0x534a98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534a94) {
            ctx->pc = 0x534AC0u;
            goto label_534ac0;
        }
    }
    ctx->pc = 0x534A9Cu;
    // 0x534a9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x534a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x534aa0: 0x8c842744  lw          $a0, 0x2744($a0)
    ctx->pc = 0x534aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912744u));
    // 0x534aa4: 0xc14d11a  jal         func_534468
    ctx->pc = 0x534AA4u;
    SET_GPR_U32(ctx, 31, 0x534AACu);
    ctx->pc = 0x534AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534AA4u;
    // 0x534aa8: 0x8f854fdc  lw          $a1, 0x4FDC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534468u, 0x534AA4u, 0x534AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534AACu;
label_534aac:
    // 0x534aac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x534aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x534ab0: 0x8c42274c  lw          $v0, 0x274C($v0)
    ctx->pc = 0x534ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91274Cu));
    // 0x534ab4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x534ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x534ab8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x534ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x534abc: 0xac22274c  sw          $v0, 0x274C($at)
    ctx->pc = 0x534abcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91274Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91274Cu, _value); } while (0);
label_534ac0:
    // 0x534ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x534ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x534ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x534AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534AC4u;
        // 0x534ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534ACCu;
    // 0x534acc: 0x0  nop
    ctx->pc = 0x534accu;
    // NOP
}
