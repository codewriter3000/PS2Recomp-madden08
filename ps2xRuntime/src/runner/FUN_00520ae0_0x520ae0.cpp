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

// Function: FUN_00520ae0
// Address: 0x520ae0 - 0x520b2c
void FUN_00520ae0_0x520ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520ae0_0x520ae0");
#endif

    switch (ctx->pc) {
        case 0x520af8u: goto label_520af8;
        default: break;
    }

    ctx->pc = 0x520ae0u;

    // 0x520ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x520ae4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520ae8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520aec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520af0: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x520AF0u;
    SET_GPR_U32(ctx, 31, 0x520AF8u);
    ctx->pc = 0x520AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520AF0u;
    // 0x520af4: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x520AF0u, 0x520AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520AF8u;
label_520af8:
    // 0x520af8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x520af8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x520afc: 0x0  nop
    ctx->pc = 0x520afcu;
    // NOP
    // 0x520b00: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x520b00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x520b04: 0x0  nop
    ctx->pc = 0x520b04u;
    // NOP
    // 0x520b08: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x520B08u;
    {
        const bool branch_taken_0x520b08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x520b08) {
            ctx->pc = 0x520B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520B08u;
            // 0x520b0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520B20u;
            goto label_520b20;
        }
    }
    ctx->pc = 0x520B10u;
    // 0x520b10: 0xe6010054  swc1        $f1, 0x54($s0)
    ctx->pc = 0x520b10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x520b14: 0xe601005c  swc1        $f1, 0x5C($s0)
    ctx->pc = 0x520b14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
    // 0x520b18: 0xe6010058  swc1        $f1, 0x58($s0)
    ctx->pc = 0x520b18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x520b1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_520b20:
    // 0x520b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520b24: 0x3e00008  jr          $ra
    ctx->pc = 0x520B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520B24u;
        // 0x520b28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520B2Cu;
}
