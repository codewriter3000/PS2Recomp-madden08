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

// Function: FUN_005201f8
// Address: 0x5201f8 - 0x520320
void FUN_005201f8_0x5201f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005201f8_0x5201f8");
#endif

    switch (ctx->pc) {
        case 0x5202b0u: goto label_5202b0;
        case 0x5202c0u: goto label_5202c0;
        case 0x5202d0u: goto label_5202d0;
        default: break;
    }

    ctx->pc = 0x5201f8u;

    // 0x5201f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5201f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5201fc: 0x3c013bc3  lui         $at, 0x3BC3
    ctx->pc = 0x5201fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15299 << 16));
    // 0x520200: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x520200u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x520204: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x520204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x520208: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x520208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52020c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x52020cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x520210: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520214: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x520214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x520218: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x520218u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52021c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x52021cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x520220: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x520220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x520224: 0x3c0147db  lui         $at, 0x47DB
    ctx->pc = 0x520224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18395 << 16));
    // 0x520228: 0x3421b7d3  ori         $at, $at, 0xB7D3
    ctx->pc = 0x520228u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47059);
    // 0x52022c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52022cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x520230: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x520230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x520234: 0xc604005c  lwc1        $f4, 0x5C($s0)
    ctx->pc = 0x520234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x520238: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x520238u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x52023c: 0x46042042  mul.s       $f1, $f4, $f4
    ctx->pc = 0x52023cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x520240: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x520240u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x520244: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x520244u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x520248: 0x46010500  add.s       $f20, $f0, $f1
    ctx->pc = 0x520248u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x52024c: 0x4602a502  mul.s       $f20, $f20, $f2
    ctx->pc = 0x52024cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x520250: 0x4605a034  c.lt.s      $f20, $f5
    ctx->pc = 0x520250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x520254: 0x0  nop
    ctx->pc = 0x520254u;
    // NOP
    // 0x520258: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x520258u;
    {
        const bool branch_taken_0x520258 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520258u;
        // 0x52025c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520258) {
            ctx->pc = 0x520264u;
            goto label_520264;
        }
    }
    ctx->pc = 0x520260u;
    // 0x520260: 0x46002d06  mov.s       $f20, $f5
    ctx->pc = 0x520260u;
    ctx->f[20] = FPU_MOV_S(ctx->f[5]);
label_520264:
    // 0x520264: 0x0  nop
    ctx->pc = 0x520264u;
    // NOP
    // 0x520268: 0x0  nop
    ctx->pc = 0x520268u;
    // NOP
    // 0x52026c: 0x46140504  c1          0x140504
    ctx->pc = 0x52026cu;
    ctx->f[20] = FPU_SQRT_S(ctx->f[0]);
    // 0x520270: 0x3c0143a7  lui         $at, 0x43A7
    ctx->pc = 0x520270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17319 << 16));
    // 0x520274: 0x3421b3ad  ori         $at, $at, 0xB3AD
    ctx->pc = 0x520274u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45997);
    // 0x520278: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x520278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52027c: 0x0  nop
    ctx->pc = 0x52027cu;
    // NOP
    // 0x520280: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x520280u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x520284: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x520284u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x520288: 0x46142834  c.lt.s      $f5, $f20
    ctx->pc = 0x520288u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52028c: 0x0  nop
    ctx->pc = 0x52028cu;
    // NOP
    // 0x520290: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x520290u;
    {
        const bool branch_taken_0x520290 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x520294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520290u;
        // 0x520294: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520290) {
            ctx->pc = 0x5202ECu;
            goto label_5202ec;
        }
    }
    ctx->pc = 0x520298u;
    // 0x520298: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x520298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x52029c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x52029cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5202a0: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x5202a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x5202a4: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x5202a4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x5202a8: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x5202A8u;
    SET_GPR_U32(ctx, 31, 0x5202B0u);
    ctx->pc = 0x5202ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5202A8u;
    // 0x5202ac: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x5202A8u, 0x5202B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5202B0u;
label_5202b0:
    // 0x5202b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5202b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5202b4: 0x26050054  addiu       $a1, $s0, 0x54
    ctx->pc = 0x5202b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x5202b8: 0xc1fce10  jal         func_7F3840
    ctx->pc = 0x5202B8u;
    SET_GPR_U32(ctx, 31, 0x5202C0u);
    ctx->pc = 0x5202BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5202B8u;
    // 0x5202bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3840u, 0x5202B8u, 0x5202C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5202C0u;
label_5202c0:
    // 0x5202c0: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x5202c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x5202c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5202c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5202c8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5202C8u;
    SET_GPR_U32(ctx, 31, 0x5202D0u);
    ctx->pc = 0x5202CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5202C8u;
    // 0x5202cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5202C8u, 0x5202D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5202D0u;
label_5202d0:
    // 0x5202d0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5202d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5202d4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5202d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5202d8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5202d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5202dc: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5202DCu;
    {
        const bool branch_taken_0x5202dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5202E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5202DCu;
        // 0x5202e0: 0xe6410004  swc1        $f1, 0x4($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5202dc) {
            ctx->pc = 0x520304u;
            goto label_520304;
        }
    }
    ctx->pc = 0x5202E4u;
    // 0x5202e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5202E4u;
    {
        const bool branch_taken_0x5202e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5202E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5202E4u;
        // 0x5202e8: 0xe6340000  swc1        $f20, 0x0($s1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5202e4) {
            ctx->pc = 0x520304u;
            goto label_520304;
        }
    }
    ctx->pc = 0x5202ECu;
label_5202ec:
    // 0x5202ec: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5202ECu;
    {
        const bool branch_taken_0x5202ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5202ec) {
            ctx->pc = 0x5202F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5202ECu;
            // 0x5202f0: 0xe6250000  swc1        $f5, 0x0($s1) (Delay Slot)
            { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5202F4u;
            goto label_5202f4;
        }
    }
    ctx->pc = 0x5202F4u;
label_5202f4:
    // 0x5202f4: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x5202f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5202f8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5202f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5202fc: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x5202fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x520300: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x520300u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_520304:
    // 0x520304: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x520304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x520308: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x520308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52030c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x52030cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x520310: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x520310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520314: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x520314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x520318: 0x3e00008  jr          $ra
    ctx->pc = 0x520318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520318u;
        // 0x52031c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520320u;
}
