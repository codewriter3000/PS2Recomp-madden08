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

// Function: sub_00692C60
// Address: 0x692c60 - 0x692c98
void sub_00692C60_0x692c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00692C60_0x692c60");
#endif

    switch (ctx->pc) {
        case 0x692c70u: goto label_692c70;
        default: break;
    }

    ctx->pc = 0x692c60u;

    // 0x692c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x692c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x692c64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692c68: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x692C68u;
    SET_GPR_U32(ctx, 31, 0x692C70u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x692C68u, 0x692C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692C70u;
label_692c70:
    // 0x692c70: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x692c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x692c74: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x692c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x692c78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x692c78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x692c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x692c80: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x692c80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x692c84: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x692c84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x692c88: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x692c88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x692c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x692C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692C8Cu;
        // 0x692c90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692C94u;
    // 0x692c94: 0x0  nop
    ctx->pc = 0x692c94u;
    // NOP
}
