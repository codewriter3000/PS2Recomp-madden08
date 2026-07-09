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

// Function: sub_0068FD20
// Address: 0x68fd20 - 0x68fd58
void sub_0068FD20_0x68fd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068FD20_0x68fd20");
#endif

    switch (ctx->pc) {
        case 0x68fd30u: goto label_68fd30;
        default: break;
    }

    ctx->pc = 0x68fd20u;

    // 0x68fd20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68fd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68fd24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68fd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68fd28: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x68FD28u;
    SET_GPR_U32(ctx, 31, 0x68FD30u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x68FD28u, 0x68FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FD30u;
label_68fd30:
    // 0x68fd30: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x68fd30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x68fd34: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x68fd34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x68fd38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x68fd38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x68fd3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68fd3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68fd40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x68fd40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x68fd44: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x68fd44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x68fd48: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x68fd48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x68fd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x68FD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FD4Cu;
        // 0x68fd50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68FD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68FD54u;
    // 0x68fd54: 0x0  nop
    ctx->pc = 0x68fd54u;
    // NOP
}
