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

// Function: sub_005C01A0
// Address: 0x5c01a0 - 0x5c01e8
void sub_005C01A0_0x5c01a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C01A0_0x5c01a0");
#endif

    switch (ctx->pc) {
        case 0x5c01b8u: goto label_5c01b8;
        default: break;
    }

    ctx->pc = 0x5c01a0u;

    // 0x5c01a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c01a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c01a4: 0x8f8298d8  lw          $v0, -0x6728($gp)
    ctx->pc = 0x5c01a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c01a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c01a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c01ac: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x5c01acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5c01b0: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5C01B0u;
    SET_GPR_U32(ctx, 31, 0x5C01B8u);
    ctx->pc = 0x5C01B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C01B0u;
    // 0x5c01b4: 0xc4540000  lwc1        $f20, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5C01B0u, 0x5C01B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C01B8u;
label_5c01b8:
    // 0x5c01b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5c01b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5c01bc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5c01bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5c01c0: 0x246357f8  addiu       $v1, $v1, 0x57F8
    ctx->pc = 0x5c01c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22520));
    // 0x5c01c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5c01c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5c01c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c01c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c01cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c01ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c01d0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c01d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c01d4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5c01d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5c01d8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5c01d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5c01dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C01DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C01E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C01DCu;
        // 0x5c01e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C01DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C01E4u;
    // 0x5c01e4: 0x0  nop
    ctx->pc = 0x5c01e4u;
    // NOP
}
