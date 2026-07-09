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

// Function: FUN_00762918
// Address: 0x762918 - 0x7629c0
void FUN_00762918_0x762918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00762918_0x762918");
#endif

    ctx->pc = 0x762918u;

    // 0x762918: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x762918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76291c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76291cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x762920: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x762920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x762924: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x762924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x762928: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x762928u;
    {
        const bool branch_taken_0x762928 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x76292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762928u;
        // 0x76292c: 0x46010041  sub.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x762928) {
            ctx->pc = 0x762944u;
            goto label_762944;
        }
    }
    ctx->pc = 0x762930u;
    // 0x762930: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x762930u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762934: 0x0  nop
    ctx->pc = 0x762934u;
    // NOP
    // 0x762938: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762938u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x76293c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x76293Cu;
    {
        const bool branch_taken_0x76293c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x762940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76293Cu;
        // 0x762940: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76293c) {
            ctx->pc = 0x762964u;
            goto label_762964;
        }
    }
    ctx->pc = 0x762944u;
label_762944:
    // 0x762944: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x762944u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x762948: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x762948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x76294c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x76294cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762950: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762950u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762954: 0x0  nop
    ctx->pc = 0x762954u;
    // NOP
    // 0x762958: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762958u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x76295c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x76295cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x762960: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x762960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_762964:
    // 0x762964: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x762964u;
    {
        const bool branch_taken_0x762964 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x762968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762964u;
        // 0x762968: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x762964) {
            ctx->pc = 0x762980u;
            goto label_762980;
        }
    }
    ctx->pc = 0x76296Cu;
    // 0x76296c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x76296cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762970: 0x0  nop
    ctx->pc = 0x762970u;
    // NOP
    // 0x762974: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762974u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762978: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x762978u;
    {
        const bool branch_taken_0x762978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x762978) {
            ctx->pc = 0x76299Cu;
            goto label_76299c;
        }
    }
    ctx->pc = 0x762980u;
label_762980:
    // 0x762980: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x762980u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x762984: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x762984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x762988: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x76298c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x76298cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762990: 0x0  nop
    ctx->pc = 0x762990u;
    // NOP
    // 0x762994: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762994u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762998: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x762998u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_76299c:
    // 0x76299c: 0x0  nop
    ctx->pc = 0x76299cu;
    // NOP
    // 0x7629a0: 0x0  nop
    ctx->pc = 0x7629a0u;
    // NOP
    // 0x7629a4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x7629a4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x7629a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7629a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7629ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7629acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7629b0: 0x0  nop
    ctx->pc = 0x7629b0u;
    // NOP
    // 0x7629b4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7629b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7629b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7629B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7629BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7629B8u;
        // 0x7629bc: 0x46011002  mul.s       $f0, $f2, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7629B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7629C0u;
}
