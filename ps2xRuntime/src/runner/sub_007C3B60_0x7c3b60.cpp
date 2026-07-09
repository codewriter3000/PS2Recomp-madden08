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

// Function: sub_007C3B60
// Address: 0x7c3b60 - 0x7c3b90
void sub_007C3B60_0x7c3b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C3B60_0x7c3b60");
#endif

    switch (ctx->pc) {
        case 0x7c3b70u: goto label_7c3b70;
        default: break;
    }

    ctx->pc = 0x7c3b60u;

    // 0x7c3b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c3b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c3b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c3b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c3b68: 0xc20c9e0  jal         func_832780
    ctx->pc = 0x7C3B68u;
    SET_GPR_U32(ctx, 31, 0x7C3B70u);
    ctx->pc = 0x832780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832780u, 0x7C3B68u, 0x7C3B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3B70u;
label_7c3b70:
    // 0x7c3b70: 0xc78180a8  lwc1        $f1, -0x7F58($gp)
    ctx->pc = 0x7c3b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c3b74: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7c3b74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7c3b78: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7c3b78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7c3b7c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7c3b7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7c3b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c3b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c3b84: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3B84u;
        // 0x7c3b88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3B8Cu;
    // 0x7c3b8c: 0x0  nop
    ctx->pc = 0x7c3b8cu;
    // NOP
}
