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

// Function: sub_007F4B70
// Address: 0x7f4b70 - 0x7f4bc0
void sub_007F4B70_0x7f4b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F4B70_0x7f4b70");
#endif

    switch (ctx->pc) {
        case 0x7f4b90u: goto label_7f4b90;
        default: break;
    }

    ctx->pc = 0x7f4b70u;

    // 0x7f4b70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f4b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f4b74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f4b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f4b78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f4b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4b7c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7f4b7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7f4b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4b84: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7f4b84u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7f4b88: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x7F4B88u;
    SET_GPR_U32(ctx, 31, 0x7F4B90u);
    ctx->pc = 0x7F4B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4B88u;
    // 0x7f4b8c: 0x3c040010  lui         $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x7F4B88u, 0x7F4B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4B90u;
label_7f4b90:
    // 0x7f4b90: 0xc60100e4  lwc1        $f1, 0xE4($s0)
    ctx->pc = 0x7f4b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f4b94: 0xc60200ec  lwc1        $f2, 0xEC($s0)
    ctx->pc = 0x7f4b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f4b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4b9c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x7f4b9cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x7f4ba0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7f4ba0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x7f4ba4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x7f4ba4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7f4ba8: 0xe61400f4  swc1        $f20, 0xF4($s0)
    ctx->pc = 0x7f4ba8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 244), bits); }
    // 0x7f4bac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f4bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f4bb0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7f4bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f4bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4BB4u;
        // 0x7f4bb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4BBCu;
    // 0x7f4bbc: 0x0  nop
    ctx->pc = 0x7f4bbcu;
    // NOP
}
