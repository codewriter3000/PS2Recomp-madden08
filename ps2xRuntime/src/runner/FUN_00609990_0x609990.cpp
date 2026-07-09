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

// Function: FUN_00609990
// Address: 0x609990 - 0x6099c0
void FUN_00609990_0x609990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00609990_0x609990");
#endif

    switch (ctx->pc) {
        case 0x6099a0u: goto label_6099a0;
        default: break;
    }

    ctx->pc = 0x609990u;

    // 0x609990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x609990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x609994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x609994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x609998: 0xc181ad8  jal         func_606B60
    ctx->pc = 0x609998u;
    SET_GPR_U32(ctx, 31, 0x6099A0u);
    ctx->pc = 0x606B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B60u, 0x609998u, 0x6099A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6099A0u;
label_6099a0:
    // 0x6099a0: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x6099a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6099a4: 0x3c013f6a  lui         $at, 0x3F6A
    ctx->pc = 0x6099a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16234 << 16));
    // 0x6099a8: 0x3421dcc5  ori         $at, $at, 0xDCC5
    ctx->pc = 0x6099a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56517);
    // 0x6099ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6099acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6099b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6099b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6099b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x6099b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6099b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6099B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6099BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6099B8u;
        // 0x6099bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6099B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6099C0u;
}
