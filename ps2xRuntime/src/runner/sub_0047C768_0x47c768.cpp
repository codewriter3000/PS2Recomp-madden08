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

// Function: sub_0047C768
// Address: 0x47c768 - 0x47c878
void sub_0047C768_0x47c768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047C768_0x47c768");
#endif

    switch (ctx->pc) {
        case 0x47c798u: goto label_47c798;
        default: break;
    }

    ctx->pc = 0x47c768u;

    // 0x47c768: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x47c768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x47c76c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47c76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47c770: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x47c770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c774: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47c774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47c778: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x47c778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x47c77c: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x47c77cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x47c780: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x47c780u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c784: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x47c784u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x47c788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c78c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x47c78cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x47c790: 0xc1d2586  jal         func_749618
    ctx->pc = 0x47C790u;
    SET_GPR_U32(ctx, 31, 0x47C798u);
    ctx->pc = 0x47C794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C790u;
    // 0x47c794: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x47C790u, 0x47C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C798u;
label_47c798:
    // 0x47c798: 0x112840  sll         $a1, $s1, 1
    ctx->pc = 0x47c798u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x47c79c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x47c79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x47c7a0: 0xb12021  addu        $a0, $a1, $s1
    ctx->pc = 0x47c7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x47c7a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47c7a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47c7a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47c7a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47c7ac: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x47c7acu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x47c7b0: 0x708023  subu        $s0, $v1, $s0
    ctx->pc = 0x47c7b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x47c7b4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x47c7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x47c7b8: 0x2028014  dsllv       $s0, $v0, $s0
    ctx->pc = 0x47c7b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (GPR_U32(ctx, 16) & 0x3F));
    // 0x47c7bc: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x47c7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x47c7c0: 0x822014  dsllv       $a0, $v0, $a0
    ctx->pc = 0x47c7c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
    // 0x47c7c4: 0xa22814  dsllv       $a1, $v0, $a1
    ctx->pc = 0x47c7c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x47c7c8: 0x0  nop
    ctx->pc = 0x47c7c8u;
    // NOP
    // 0x47c7cc: 0x0  nop
    ctx->pc = 0x47c7ccu;
    // NOP
    // 0x47c7d0: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x47c7d0u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[20];
    // 0x47c7d4: 0x621014  dsllv       $v0, $v0, $v1
    ctx->pc = 0x47c7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 3) & 0x3F));
    // 0x47c7d8: 0x708017  dsrav       $s0, $s0, $v1
    ctx->pc = 0x47c7d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x47c7dc: 0x621017  dsrav       $v0, $v0, $v1
    ctx->pc = 0x47c7dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x47c7e0: 0x642017  dsrav       $a0, $a0, $v1
    ctx->pc = 0x47c7e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x47c7e4: 0x652817  dsrav       $a1, $a1, $v1
    ctx->pc = 0x47c7e4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x47c7e8: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x47c7e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x47c7ec: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x47c7ecu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x47c7f0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x47c7f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x47c7f4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x47c7f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x47c7f8: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x47c7f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x47c7fc: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x47c7fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x47c800: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x47c800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x47c804: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x47c804u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x47c808: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x47c808u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47c80c: 0x0  nop
    ctx->pc = 0x47c80cu;
    // NOP
    // 0x47c810: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47c810u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47c814: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x47c814u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x47c818: 0x0  nop
    ctx->pc = 0x47c818u;
    // NOP
    // 0x47c81c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x47c81cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x47c820: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47c820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47c824: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x47c824u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x47c828: 0x0  nop
    ctx->pc = 0x47c828u;
    // NOP
    // 0x47c82c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x47c82cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x47c830: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47c830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47c834: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47c834u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47c838: 0x0  nop
    ctx->pc = 0x47c838u;
    // NOP
    // 0x47c83c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47c83cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47c840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47c844: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x47c844u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x47c848: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x47c848u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x47c84c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x47c84cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x47c850: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x47c850u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x47c854: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x47c854u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x47c858: 0xe6420004  swc1        $f2, 0x4($s2)
    ctx->pc = 0x47c858u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x47c85c: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x47c85cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x47c860: 0xe6430008  swc1        $f3, 0x8($s2)
    ctx->pc = 0x47c860u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x47c864: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x47c864u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47c868: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x47c868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47c86c: 0x3e00008  jr          $ra
    ctx->pc = 0x47C86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C86Cu;
        // 0x47c870: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C874u;
    // 0x47c874: 0x0  nop
    ctx->pc = 0x47c874u;
    // NOP
}
