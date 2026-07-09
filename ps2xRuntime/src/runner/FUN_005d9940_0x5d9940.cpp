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

// Function: FUN_005d9940
// Address: 0x5d9940 - 0x5d99b0
void FUN_005d9940_0x5d9940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d9940_0x5d9940");
#endif

    ctx->pc = 0x5d9940u;

    // 0x5d9940: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x5d9940u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5d9944: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x5d9944u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5d9948: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x5d9948u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x5d994c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D994Cu;
    {
        const bool branch_taken_0x5d994c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D9950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D994Cu;
        // 0x5d9950: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d994c) {
            ctx->pc = 0x5D995Cu;
            goto label_5d995c;
        }
    }
    ctx->pc = 0x5D9954u;
    // 0x5d9954: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5D9954u;
    {
        const bool branch_taken_0x5d9954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9954u;
        // 0x5d9958: 0xe4ec0000  swc1        $f12, 0x0($a3) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9954) {
            ctx->pc = 0x5D99A8u;
            goto label_5d99a8;
        }
    }
    ctx->pc = 0x5D995Cu;
label_5d995c:
    // 0x5d995c: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x5d995cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d9960: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x5d9960u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d9964: 0x0  nop
    ctx->pc = 0x5d9964u;
    // NOP
    // 0x5d9968: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x5D9968u;
    {
        const bool branch_taken_0x5d9968 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d9968) {
            ctx->pc = 0x5D996Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D9968u;
            // 0x5d996c: 0xc5000000  lwc1        $f0, 0x0($t0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D998Cu;
            goto label_5d998c;
        }
    }
    ctx->pc = 0x5D9970u;
    // 0x5d9970: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x5d9970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x5d9974: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d9974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d9978: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x5d9978u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5d997c: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x5d997cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d9980: 0xe4ec0000  swc1        $f12, 0x0($a3)
    ctx->pc = 0x5d9980u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x5d9984: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D9984u;
    {
        const bool branch_taken_0x5d9984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9984u;
        // 0x5d9988: 0xa4a40000  sh          $a0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9984) {
            ctx->pc = 0x5D99A8u;
            goto label_5d99a8;
        }
    }
    ctx->pc = 0x5D998Cu;
label_5d998c:
    // 0x5d998c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x5d998cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d9990: 0x0  nop
    ctx->pc = 0x5d9990u;
    // NOP
    // 0x5d9994: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5D9994u;
    {
        const bool branch_taken_0x5d9994 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d9994) {
            ctx->pc = 0x5D99A8u;
            goto label_5d99a8;
        }
    }
    ctx->pc = 0x5D999Cu;
    // 0x5d999c: 0xe50c0000  swc1        $f12, 0x0($t0)
    ctx->pc = 0x5d999cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x5d99a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d99a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d99a4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x5d99a4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
label_5d99a8:
    // 0x5d99a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5D99A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D99ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D99A8u;
        // 0x5d99ac: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D99A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D99B0u;
}
