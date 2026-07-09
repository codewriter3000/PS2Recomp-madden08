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

// Function: FUN_008192c8
// Address: 0x8192c8 - 0x819348
void FUN_008192c8_0x8192c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008192c8_0x8192c8");
#endif

    switch (ctx->pc) {
        case 0x8192f0u: goto label_8192f0;
        case 0x819300u: goto label_819300;
        case 0x819314u: goto label_819314;
        case 0x819328u: goto label_819328;
        default: break;
    }

    ctx->pc = 0x8192c8u;

    // 0x8192c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8192c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8192cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x8192ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x8192d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8192d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8192d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8192d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8192d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8192d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8192dc: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x8192dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x8192e0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x8192e0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x8192e4: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x8192e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x8192e8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x8192E8u;
    SET_GPR_U32(ctx, 31, 0x8192F0u);
    ctx->pc = 0x8192ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8192E8u;
    // 0x8192ec: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x8192E8u, 0x8192F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8192F0u;
label_8192f0:
    // 0x8192f0: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x8192f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x8192f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8192f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8192f8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x8192F8u;
    SET_GPR_U32(ctx, 31, 0x819300u);
    ctx->pc = 0x8192FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8192F8u;
    // 0x8192fc: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x8192F8u, 0x819300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819300u;
label_819300:
    // 0x819300: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x819300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x819304: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x819304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x819308: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x819308u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x81930c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x81930Cu;
    SET_GPR_U32(ctx, 31, 0x819314u);
    ctx->pc = 0x819310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81930Cu;
    // 0x819310: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x81930Cu, 0x819314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819314u;
label_819314:
    // 0x819314: 0xc62c000c  lwc1        $f12, 0xC($s1)
    ctx->pc = 0x819314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x819318: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x819318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x81931c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x81931cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x819320: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x819320u;
    SET_GPR_U32(ctx, 31, 0x819328u);
    ctx->pc = 0x819324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819320u;
    // 0x819324: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x819320u, 0x819328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819328u;
label_819328:
    // 0x819328: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x819328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x81932c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x81932cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819330: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x819330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x819334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819338: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x819338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81933c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x81933cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x819340: 0x3e00008  jr          $ra
    ctx->pc = 0x819340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819340u;
        // 0x819344: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819348u;
}
