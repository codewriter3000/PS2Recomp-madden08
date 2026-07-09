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

// Function: FUN_004cac50
// Address: 0x4cac50 - 0x4cade0
void FUN_004cac50_0x4cac50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cac50_0x4cac50");
#endif

    switch (ctx->pc) {
        case 0x4cacb8u: goto label_4cacb8;
        case 0x4cacf8u: goto label_4cacf8;
        case 0x4cad04u: goto label_4cad04;
        case 0x4cad28u: goto label_4cad28;
        default: break;
    }

    ctx->pc = 0x4cac50u;

    // 0x4cac50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4cac50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cac54: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4cac54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4cac58: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4cac58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4cac5c: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x4cac5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x4cac60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4cac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4cac64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4cac64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cac68: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4cac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4cac6c: 0x249101b0  addiu       $s1, $a0, 0x1B0
    ctx->pc = 0x4cac6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x4cac70: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x4cac70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x4cac74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4cac74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cac78: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4cac78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4cac7c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x4cac7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4cac80: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4cac80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4cac84: 0x34e7aaaa  ori         $a3, $a3, 0xAAAA
    ctx->pc = 0x4cac84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)43690);
    // 0x4cac88: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4cac88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4cac8c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4cac8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4cac90: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4cac90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4cac94: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4cac94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4cac98: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4cac98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4cac9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cac9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4caca0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4caca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4caca4: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x4caca4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4caca8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4caca8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4cacac: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x4cacacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4cacb0: 0xc18bdce  jal         func_62F738
    ctx->pc = 0x4CACB0u;
    SET_GPR_U32(ctx, 31, 0x4CACB8u);
    ctx->pc = 0x4CACB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CACB0u;
    // 0x4cacb4: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F738u, 0x4CACB0u, 0x4CACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CACB8u;
label_4cacb8:
    // 0x4cacb8: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4CACB8u;
    {
        const bool branch_taken_0x4cacb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CACB8u;
        // 0x4cacbc: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cacb8) {
            ctx->pc = 0x4CADC0u;
            goto label_4cadc0;
        }
    }
    ctx->pc = 0x4CACC0u;
    // 0x4cacc0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4cacc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cacc4: 0x0  nop
    ctx->pc = 0x4cacc4u;
    // NOP
    // 0x4cacc8: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
    ctx->pc = 0x4CACC8u;
    {
        const bool branch_taken_0x4cacc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CACC8u;
        // 0x4caccc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cacc8) {
            ctx->pc = 0x4CADC0u;
            goto label_4cadc0;
        }
    }
    ctx->pc = 0x4CACD0u;
    // 0x4cacd0: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x4cacd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cacd4: 0x244201b0  addiu       $v0, $v0, 0x1B0
    ctx->pc = 0x4cacd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4cacd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4cacd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cacdc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4cacdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4cace0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4cace0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cace4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4cace4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cace8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4cace8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4cacec: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x4cacecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cacf0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CACF0u;
    SET_GPR_U32(ctx, 31, 0x4CACF8u);
    ctx->pc = 0x4CACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CACF0u;
    // 0x4cacf4: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CACF0u, 0x4CACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CACF8u;
label_4cacf8:
    // 0x4cacf8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4cacf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4cacfc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CACFCu;
    SET_GPR_U32(ctx, 31, 0x4CAD04u);
    ctx->pc = 0x4CAD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CACFCu;
    // 0x4cad00: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CACFCu, 0x4CAD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAD04u;
label_4cad04:
    // 0x4cad04: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4cad04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cad08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cad08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cad0c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4cad0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4cad10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cad10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cad14: 0x0  nop
    ctx->pc = 0x4cad14u;
    // NOP
    // 0x4cad18: 0x0  nop
    ctx->pc = 0x4cad18u;
    // NOP
    // 0x4cad1c: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x4cad1cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[1];
    // 0x4cad20: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CAD20u;
    SET_GPR_U32(ctx, 31, 0x4CAD28u);
    ctx->pc = 0x4CAD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAD20u;
    // 0x4cad24: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CAD20u, 0x4CAD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAD28u;
label_4cad28:
    // 0x4cad28: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x4cad28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x4cad2c: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4cad2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4cad30: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cad30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cad34: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x4CAD34u;
    {
        const bool branch_taken_0x4cad34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAD34u;
        // 0x4cad38: 0x4615a529  min.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cad34) {
            ctx->pc = 0x4CADC0u;
            goto label_4cadc0;
        }
    }
    ctx->pc = 0x4CAD3Cu;
    // 0x4cad3c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4cad3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4cad40: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4cad40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4cad44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4cad44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4cad48: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x4cad48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    // 0x4cad4c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4cad4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cad50: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4cad50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cad54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4cad54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4cad58: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4cad58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4cad5c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4cad5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4cad60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CAD60u;
    {
        const bool branch_taken_0x4cad60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cad60) {
            ctx->pc = 0x4CAD7Cu;
            goto label_4cad7c;
        }
    }
    ctx->pc = 0x4CAD68u;
    // 0x4cad68: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x4cad68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x4cad6c: 0x3421aaa8  ori         $at, $at, 0xAAA8
    ctx->pc = 0x4cad6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43688);
    // 0x4cad70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cad70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cad74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CAD74u;
    {
        const bool branch_taken_0x4cad74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CAD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAD74u;
        // 0x4cad78: 0x4600a002  mul.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cad74) {
            ctx->pc = 0x4CAD94u;
            goto label_4cad94;
        }
    }
    ctx->pc = 0x4CAD7Cu;
label_4cad7c:
    // 0x4cad7c: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x4cad7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x4cad80: 0x3421aaa8  ori         $at, $at, 0xAAA8
    ctx->pc = 0x4cad80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43688);
    // 0x4cad84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cad84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cad88: 0x0  nop
    ctx->pc = 0x4cad88u;
    // NOP
    // 0x4cad8c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4cad8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4cad90: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4cad90u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_4cad94:
    // 0x4cad94: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4cad94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4cad98: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4cad98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4cad9c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4cad9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4cada0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x4cada0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4cada4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4cada4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4cada8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4cada8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4cadac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4cadacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4cadb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cadb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cadb4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4cadb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cadb8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x4cadb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x4cadbc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4cadbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_4cadc0:
    // 0x4cadc0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4cadc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4cadc4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4cadc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cadc8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4cadc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cadcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4cadccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cadd0: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x4cadd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4cadd4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4cadd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4cadd8: 0x3e00008  jr          $ra
    ctx->pc = 0x4CADD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CADD8u;
        // 0x4caddc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CADD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CADE0u;
}
