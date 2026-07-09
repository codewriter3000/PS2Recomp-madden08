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

// Function: sub_007C3AD8
// Address: 0x7c3ad8 - 0x7c3b08
void sub_007C3AD8_0x7c3ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C3AD8_0x7c3ad8");
#endif

    switch (ctx->pc) {
        case 0x7c3ae8u: goto label_7c3ae8;
        default: break;
    }

    ctx->pc = 0x7c3ad8u;

    // 0x7c3ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c3ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c3adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c3adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c3ae0: 0xc20cbae  jal         func_832EB8
    ctx->pc = 0x7C3AE0u;
    SET_GPR_U32(ctx, 31, 0x7C3AE8u);
    ctx->pc = 0x832EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832EB8u, 0x7C3AE0u, 0x7C3AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3AE8u;
label_7c3ae8:
    // 0x7c3ae8: 0xc78180a0  lwc1        $f1, -0x7F60($gp)
    ctx->pc = 0x7c3ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c3aec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7c3aecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7c3af0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7c3af0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7c3af4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7c3af4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7c3af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c3af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c3afc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3AFCu;
        // 0x7c3b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3B04u;
    // 0x7c3b04: 0x0  nop
    ctx->pc = 0x7c3b04u;
    // NOP
}
