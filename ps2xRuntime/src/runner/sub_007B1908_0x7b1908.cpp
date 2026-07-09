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

// Function: sub_007B1908
// Address: 0x7b1908 - 0x7b1968
void sub_007B1908_0x7b1908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B1908_0x7b1908");
#endif

    switch (ctx->pc) {
        case 0x7b1928u: goto label_7b1928;
        default: break;
    }

    ctx->pc = 0x7b1908u;

    // 0x7b1908: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7b1908u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7b190c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x7b190cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7b1910: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7B1910u;
    {
        const bool branch_taken_0x7b1910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b1910) {
            ctx->pc = 0x7B195Cu;
            goto label_7b195c;
        }
    }
    ctx->pc = 0x7B1918u;
    // 0x7b1918: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7b1918u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7b191c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b191cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b1920: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7b1920u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7b1924: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x7b1924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7b1928:
    // 0x7b1928: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x7b1928u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b192c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x7B192Cu;
    {
        const bool branch_taken_0x7b192c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b192c) {
            ctx->pc = 0x7B1944u;
            goto label_7b1944;
        }
    }
    ctx->pc = 0x7B1934u;
    // 0x7b1934: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x7b1934u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7b1938: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x7b1938u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x7b193c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B193Cu;
    {
        const bool branch_taken_0x7b193c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B193Cu;
        // 0x7b1940: 0xe4800010  swc1        $f0, 0x10($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b193c) {
            ctx->pc = 0x7B194Cu;
            goto label_7b194c;
        }
    }
    ctx->pc = 0x7B1944u;
label_7b1944:
    // 0x7b1944: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b1944u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1948: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x7b1948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
label_7b194c:
    // 0x7b194c: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x7b194cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x7b1950: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7b1950u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7b1954: 0x5443fff4  bnel        $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x7B1954u;
    {
        const bool branch_taken_0x7b1954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b1954) {
            ctx->pc = 0x7B1958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1954u;
            // 0x7b1958: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1928;
        }
    }
    ctx->pc = 0x7B195Cu;
label_7b195c:
    // 0x7b195c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B195Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B195Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1964u;
    // 0x7b1964: 0x0  nop
    ctx->pc = 0x7b1964u;
    // NOP
}
