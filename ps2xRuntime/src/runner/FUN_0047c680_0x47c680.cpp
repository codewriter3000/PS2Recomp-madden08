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

// Function: FUN_0047c680
// Address: 0x47c680 - 0x47c768
void FUN_0047c680_0x47c680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047c680_0x47c680");
#endif

    switch (ctx->pc) {
        case 0x47c6b8u: goto label_47c6b8;
        default: break;
    }

    ctx->pc = 0x47c680u;

    // 0x47c680: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x47c680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x47c684: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x47c684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x47c688: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x47c688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c68c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x47c68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x47c690: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x47c690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x47c694: 0x118040  sll         $s0, $s1, 1
    ctx->pc = 0x47c694u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x47c698: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x47c698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x47c69c: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x47c69cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x47c6a0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x47c6a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c6a4: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x47c6a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x47c6a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c6ac: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x47c6acu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x47c6b0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x47C6B0u;
    SET_GPR_U32(ctx, 31, 0x47C6B8u);
    ctx->pc = 0x47C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C6B0u;
    // 0x47c6b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x47C6B0u, 0x47C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C6B8u;
label_47c6b8:
    // 0x47c6b8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x47c6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x47c6bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47c6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47c6c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47c6c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47c6c4: 0x718823  subu        $s1, $v1, $s1
    ctx->pc = 0x47c6c4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x47c6c8: 0x708023  subu        $s0, $v1, $s0
    ctx->pc = 0x47c6c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x47c6cc: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x47c6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x47c6d0: 0x2028014  dsllv       $s0, $v0, $s0
    ctx->pc = 0x47c6d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (GPR_U32(ctx, 16) & 0x3F));
    // 0x47c6d4: 0x621814  dsllv       $v1, $v0, $v1
    ctx->pc = 0x47c6d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (GPR_U32(ctx, 3) & 0x3F));
    // 0x47c6d8: 0x0  nop
    ctx->pc = 0x47c6d8u;
    // NOP
    // 0x47c6dc: 0x0  nop
    ctx->pc = 0x47c6dcu;
    // NOP
    // 0x47c6e0: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x47c6e0u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[20];
    // 0x47c6e4: 0x2221014  dsllv       $v0, $v0, $s1
    ctx->pc = 0x47c6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 17) & 0x3F));
    // 0x47c6e8: 0x2231817  dsrav       $v1, $v1, $s1
    ctx->pc = 0x47c6e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (GPR_U32(ctx, 17) & 0x3F));
    // 0x47c6ec: 0x2221017  dsrav       $v0, $v0, $s1
    ctx->pc = 0x47c6ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 17) & 0x3F));
    // 0x47c6f0: 0x2308017  dsrav       $s0, $s0, $s1
    ctx->pc = 0x47c6f0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (GPR_U32(ctx, 17) & 0x3F));
    // 0x47c6f4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x47c6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x47c6f8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x47c6f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x47c6fc: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x47c6fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x47c700: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x47c700u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x47c704: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x47c704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x47c708: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x47c708u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x47c70c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x47c70cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47c710: 0x0  nop
    ctx->pc = 0x47c710u;
    // NOP
    // 0x47c714: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47c714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47c718: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x47c718u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47c71c: 0x0  nop
    ctx->pc = 0x47c71cu;
    // NOP
    // 0x47c720: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47c720u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47c724: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x47c724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47c728: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x47c728u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x47c72c: 0x0  nop
    ctx->pc = 0x47c72cu;
    // NOP
    // 0x47c730: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x47c730u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x47c734: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x47c734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47c738: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x47c738u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x47c73c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x47c73cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47c740: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x47c740u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x47c744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47c748: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x47c748u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x47c74c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x47c74cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x47c750: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x47c750u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x47c754: 0xe6620008  swc1        $f2, 0x8($s3)
    ctx->pc = 0x47c754u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x47c758: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x47c758u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47c75c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x47c75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47c760: 0x3e00008  jr          $ra
    ctx->pc = 0x47C760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C760u;
        // 0x47c764: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C768u;
}
