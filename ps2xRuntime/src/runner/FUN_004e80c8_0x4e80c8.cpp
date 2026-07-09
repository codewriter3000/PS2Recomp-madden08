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

// Function: FUN_004e80c8
// Address: 0x4e80c8 - 0x4e8190
void FUN_004e80c8_0x4e80c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e80c8_0x4e80c8");
#endif

    switch (ctx->pc) {
        case 0x4e80f8u: goto label_4e80f8;
        default: break;
    }

    ctx->pc = 0x4e80c8u;

    // 0x4e80c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e80c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e80cc: 0x248201b0  addiu       $v0, $a0, 0x1B0
    ctx->pc = 0x4e80ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x4e80d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e80d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e80d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4e80d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e80d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e80d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e80dc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4e80dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e80e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4e80e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4e80e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4e80e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e80e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e80e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e80ec: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4e80ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e80f0: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4E80F0u;
    SET_GPR_U32(ctx, 31, 0x4E80F8u);
    ctx->pc = 0x4E80F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E80F0u;
    // 0x4e80f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4E80F0u, 0x4E80F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E80F8u;
label_4e80f8:
    // 0x4e80f8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4e80f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4e80fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e80fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e8100: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4e8100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4e8104: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4e8104u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4e8108: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e8108u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e810c: 0x46010129  min.s       $f4, $f0, $f1
    ctx->pc = 0x4e810cu;
    ctx->f[4] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4e8110: 0xe6040000  swc1        $f4, 0x0($s0)
    ctx->pc = 0x4e8110u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4e8114: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x4e8114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4e8118: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x4e8118u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e811c: 0x0  nop
    ctx->pc = 0x4e811cu;
    // NOP
    // 0x4e8120: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4E8120u;
    {
        const bool branch_taken_0x4e8120 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E8124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8120u;
        // 0x4e8124: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8120) {
            ctx->pc = 0x4E8168u;
            goto label_4e8168;
        }
    }
    ctx->pc = 0x4E8128u;
    // 0x4e8128: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e8128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e812c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e812cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e8130: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8134: 0x0  nop
    ctx->pc = 0x4e8134u;
    // NOP
    // 0x4e8138: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x4e8138u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x4e813c: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x4e813cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x4e8140: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e8140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e8144: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4e8144u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4e8148: 0x46012003  div.s       $f0, $f4, $f1
    ctx->pc = 0x4e8148u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[0] = ctx->f[4] / ctx->f[1];
    // 0x4e814c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4e814cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8150: 0x0  nop
    ctx->pc = 0x4e8150u;
    // NOP
    // 0x4e8154: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E8154u;
    {
        const bool branch_taken_0x4e8154 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E8158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8154u;
        // 0x4e8158: 0x460010c6  mov.s       $f3, $f2 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8154) {
            ctx->pc = 0x4E8160u;
            goto label_4e8160;
        }
    }
    ctx->pc = 0x4E815Cu;
    // 0x4e815c: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x4e815cu;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_4e8160:
    // 0x4e8160: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E8160u;
    {
        const bool branch_taken_0x4e8160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8160u;
        // 0x4e8164: 0xe6430000  swc1        $f3, 0x0($s2) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8160) {
            ctx->pc = 0x4E8178u;
            goto label_4e8178;
        }
    }
    ctx->pc = 0x4E8168u;
label_4e8168:
    // 0x4e8168: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x4e8168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x4e816c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e816cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8170: 0x0  nop
    ctx->pc = 0x4e8170u;
    // NOP
    // 0x4e8174: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4e8174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_4e8178:
    // 0x4e8178: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e8178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e817c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e817cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e8180: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4e8180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e8184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e8184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e8188: 0x3e00008  jr          $ra
    ctx->pc = 0x4E8188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8188u;
        // 0x4e818c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E8188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E8190u;
}
