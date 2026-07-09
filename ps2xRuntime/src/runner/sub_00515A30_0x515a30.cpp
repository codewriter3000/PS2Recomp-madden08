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

// Function: sub_00515A30
// Address: 0x515a30 - 0x515b00
void sub_00515A30_0x515a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00515A30_0x515a30");
#endif

    ctx->pc = 0x515a30u;

    // 0x515a30: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x515a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515a34: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x515a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x515a38: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x515a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x515a3c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x515a3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x515a40: 0x1464002c  bne         $v1, $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x515A40u;
    {
        const bool branch_taken_0x515a40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x515a40) {
            ctx->pc = 0x515AF4u;
            goto label_515af4;
        }
    }
    ctx->pc = 0x515A48u;
    // 0x515a48: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x515A48u;
    {
        const bool branch_taken_0x515a48 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x515A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515A48u;
        // 0x515a4c: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515a48) {
            ctx->pc = 0x515A64u;
            goto label_515a64;
        }
    }
    ctx->pc = 0x515A50u;
    // 0x515a50: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x515a50u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515a54: 0x0  nop
    ctx->pc = 0x515a54u;
    // NOP
    // 0x515a58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x515a58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x515a5c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x515A5Cu;
    {
        const bool branch_taken_0x515a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x515a5c) {
            ctx->pc = 0x515A7Cu;
            goto label_515a7c;
        }
    }
    ctx->pc = 0x515A64u;
label_515a64:
    // 0x515a64: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x515a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x515a68: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x515a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x515a6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x515a6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515a70: 0x0  nop
    ctx->pc = 0x515a70u;
    // NOP
    // 0x515a74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x515a74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x515a78: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x515a78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_515a7c:
    // 0x515a7c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x515a7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x515a80: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x515a80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x515a84: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x515a84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x515a88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x515a88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x515a8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x515a8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x515a90: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x515a90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x515a94: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x515a94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515a98: 0x0  nop
    ctx->pc = 0x515a98u;
    // NOP
    // 0x515a9c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x515A9Cu;
    {
        const bool branch_taken_0x515a9c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x515AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515A9Cu;
        // 0x515aa0: 0x24c40150  addiu       $a0, $a2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515a9c) {
            ctx->pc = 0x515AB0u;
            goto label_515ab0;
        }
    }
    ctx->pc = 0x515AA4u;
    // 0x515aa4: 0x90c20b30  lbu         $v0, 0xB30($a2)
    ctx->pc = 0x515aa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x515aa8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x515AA8u;
    {
        const bool branch_taken_0x515aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x515aa8) {
            ctx->pc = 0x515AF4u;
            goto label_515af4;
        }
    }
    ctx->pc = 0x515AB0u;
label_515ab0:
    // 0x515ab0: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x515ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x515ab4: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x515AB4u;
    {
        const bool branch_taken_0x515ab4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x515AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515AB4u;
        // 0x515ab8: 0x46020042  mul.s       $f1, $f0, $f2 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515ab4) {
            ctx->pc = 0x515AD0u;
            goto label_515ad0;
        }
    }
    ctx->pc = 0x515ABCu;
    // 0x515abc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x515abcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515ac0: 0x0  nop
    ctx->pc = 0x515ac0u;
    // NOP
    // 0x515ac4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x515ac4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x515ac8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x515AC8u;
    {
        const bool branch_taken_0x515ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515AC8u;
        // 0x515acc: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515ac8) {
            ctx->pc = 0x515AF0u;
            goto label_515af0;
        }
    }
    ctx->pc = 0x515AD0u;
label_515ad0:
    // 0x515ad0: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x515ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x515ad4: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x515ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x515ad8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x515ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x515adc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x515adcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515ae0: 0x0  nop
    ctx->pc = 0x515ae0u;
    // NOP
    // 0x515ae4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x515ae4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x515ae8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x515ae8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x515aec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x515aecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_515af0:
    // 0x515af0: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x515af0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
label_515af4:
    // 0x515af4: 0x3e00008  jr          $ra
    ctx->pc = 0x515AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515AFCu;
    // 0x515afc: 0x0  nop
    ctx->pc = 0x515afcu;
    // NOP
}
