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

// Function: sub_007C3B28
// Address: 0x7c3b28 - 0x7c3b60
void sub_007C3B28_0x7c3b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C3B28_0x7c3b28");
#endif

    switch (ctx->pc) {
        case 0x7c3b38u: goto label_7c3b38;
        default: break;
    }

    ctx->pc = 0x7c3b28u;

    // 0x7c3b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c3b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c3b2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c3b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c3b30: 0xc20cbee  jal         func_832FB8
    ctx->pc = 0x7C3B30u;
    SET_GPR_U32(ctx, 31, 0x7C3B38u);
    ctx->pc = 0x832FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832FB8u, 0x7C3B30u, 0x7C3B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3B38u;
label_7c3b38:
    // 0x7c3b38: 0xc78180a4  lwc1        $f1, -0x7F5C($gp)
    ctx->pc = 0x7c3b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c3b3c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7c3b3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7c3b40: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7c3b40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7c3b44: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7c3b44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7c3b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c3b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c3b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3B4Cu;
        // 0x7c3b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3B54u;
    // 0x7c3b54: 0x0  nop
    ctx->pc = 0x7c3b54u;
    // NOP
    // 0x7c3b58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7c3b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7c3b5c: 0x0  nop
    ctx->pc = 0x7c3b5cu;
    // NOP
}
