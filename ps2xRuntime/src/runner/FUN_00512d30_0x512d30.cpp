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

// Function: FUN_00512d30
// Address: 0x512d30 - 0x512d68
void FUN_00512d30_0x512d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00512d30_0x512d30");
#endif

    ctx->pc = 0x512d30u;

    // 0x512d30: 0x90820318  lbu         $v0, 0x318($a0)
    ctx->pc = 0x512d30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 792)));
    // 0x512d34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x512d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512d38: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x512D38u;
    {
        const bool branch_taken_0x512d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x512D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512D38u;
        // 0x512d3c: 0xc48101b0  lwc1        $f1, 0x1B0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x512d38) {
            ctx->pc = 0x512D44u;
            goto label_512d44;
        }
    }
    ctx->pc = 0x512D40u;
    // 0x512d40: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x512d40u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_512d44:
    // 0x512d44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x512d44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512d48: 0x0  nop
    ctx->pc = 0x512d48u;
    // NOP
    // 0x512d4c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x512d4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x512d50: 0x0  nop
    ctx->pc = 0x512d50u;
    // NOP
    // 0x512d54: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x512D54u;
    {
        const bool branch_taken_0x512d54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x512D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512D54u;
        // 0x512d58: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512d54) {
            ctx->pc = 0x512D60u;
            goto label_512d60;
        }
    }
    ctx->pc = 0x512D5Cu;
    // 0x512d5c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x512d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_512d60:
    // 0x512d60: 0x3e00008  jr          $ra
    ctx->pc = 0x512D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512D68u;
}
