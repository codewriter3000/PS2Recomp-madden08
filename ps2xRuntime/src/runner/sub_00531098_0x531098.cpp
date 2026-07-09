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

// Function: sub_00531098
// Address: 0x531098 - 0x5310e8
void sub_00531098_0x531098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00531098_0x531098");
#endif

    switch (ctx->pc) {
        case 0x5310bcu: goto label_5310bc;
        default: break;
    }

    ctx->pc = 0x531098u;

    // 0x531098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x531098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53109c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53109cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5310a0: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x5310a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5310a4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5310a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5310a8: 0x0  nop
    ctx->pc = 0x5310a8u;
    // NOP
    // 0x5310ac: 0x0  nop
    ctx->pc = 0x5310acu;
    // NOP
    // 0x5310b0: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x5310b0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x5310b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5310B4u;
    SET_GPR_U32(ctx, 31, 0x5310BCu);
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5310B4u, 0x5310BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5310BCu;
label_5310bc:
    // 0x5310bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5310bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5310c0: 0x0  nop
    ctx->pc = 0x5310c0u;
    // NOP
    // 0x5310c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5310c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5310c8: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5310c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5310cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5310ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5310d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5310d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5310d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5310d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5310d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5310d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5310dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5310DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5310E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5310DCu;
        // 0x5310e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5310DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5310E4u;
    // 0x5310e4: 0x0  nop
    ctx->pc = 0x5310e4u;
    // NOP
}
