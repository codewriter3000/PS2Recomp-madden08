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

// Function: FUN_0043da48
// Address: 0x43da48 - 0x43da78
void FUN_0043da48_0x43da48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043da48_0x43da48");
#endif

    switch (ctx->pc) {
        case 0x43da64u: goto label_43da64;
        default: break;
    }

    ctx->pc = 0x43da48u;

    // 0x43da48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43da48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43da4c: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43da4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43da50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43da50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43da54: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x43da54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43da58: 0xc44c0028  lwc1        $f12, 0x28($v0)
    ctx->pc = 0x43da58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x43da5c: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x43DA5Cu;
    SET_GPR_U32(ctx, 31, 0x43DA64u);
    ctx->pc = 0x43DA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DA5Cu;
    // 0x43da60: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x43DA5Cu, 0x43DA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DA64u;
label_43da64:
    // 0x43da64: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x43da64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x43da68: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x43da68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x43da6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43da6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43da70: 0x3e00008  jr          $ra
    ctx->pc = 0x43DA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DA70u;
        // 0x43da74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DA78u;
}
