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

// Function: sub_0051B118
// Address: 0x51b118 - 0x51b170
void sub_0051B118_0x51b118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051B118_0x51b118");
#endif

    switch (ctx->pc) {
        case 0x51b134u: goto label_51b134;
        case 0x51b13cu: goto label_51b13c;
        default: break;
    }

    ctx->pc = 0x51b118u;

    // 0x51b118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51b118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51b11c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51b11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51b120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51b120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51b124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x51b124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51b128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51b12c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x51B12Cu;
    SET_GPR_U32(ctx, 31, 0x51B134u);
    ctx->pc = 0x51B130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B12Cu;
    // 0x51b130: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x51B12Cu, 0x51B134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B134u;
label_51b134:
    // 0x51b134: 0xc166d84  jal         func_59B610
    ctx->pc = 0x51B134u;
    SET_GPR_U32(ctx, 31, 0x51B13Cu);
    ctx->pc = 0x51B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B134u;
    // 0x51b138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B610u, 0x51B134u, 0x51B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B13Cu;
label_51b13c:
    // 0x51b13c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x51b13cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x51b140: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x51b140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x51b144: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b148: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x51b148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x51b14c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51b14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51b150: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x51b150u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x51b154: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x51b154u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x51b158: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x51b158u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x51b15c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51b15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51b160: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51b160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51b164: 0x3e00008  jr          $ra
    ctx->pc = 0x51B164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B164u;
        // 0x51b168: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51B164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51B16Cu;
    // 0x51b16c: 0x0  nop
    ctx->pc = 0x51b16cu;
    // NOP
}
