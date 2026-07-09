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

// Function: FUN_006b0d50
// Address: 0x6b0d50 - 0x6b0f68
void FUN_006b0d50_0x6b0d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b0d50_0x6b0d50");
#endif

    switch (ctx->pc) {
        case 0x6b0d9cu: goto label_6b0d9c;
        case 0x6b0dc0u: goto label_6b0dc0;
        case 0x6b0dd8u: goto label_6b0dd8;
        case 0x6b0de0u: goto label_6b0de0;
        case 0x6b0decu: goto label_6b0dec;
        case 0x6b0f0cu: goto label_6b0f0c;
        case 0x6b0f20u: goto label_6b0f20;
        case 0x6b0f34u: goto label_6b0f34;
        default: break;
    }

    ctx->pc = 0x6b0d50u;

    // 0x6b0d50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6b0d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6b0d54: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x6b0d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6b0d58: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b0d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0d5c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6b0d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b0d60: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6b0d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6b0d64: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6b0d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6b0d68: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b0d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b0d6c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6b0d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6b0d70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b0d70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0d74: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6b0d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6b0d78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b0d78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0d7c: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x6b0d7cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x6b0d80: 0x3c140090  lui         $s4, 0x90
    ctx->pc = 0x6b0d80u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)144 << 16));
    // 0x6b0d84: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x6b0d84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x6b0d88: 0x3c130093  lui         $s3, 0x93
    ctx->pc = 0x6b0d88u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)147 << 16));
    // 0x6b0d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b0d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b0d90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6b0d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6b0d94: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B0D94u;
    SET_GPR_U32(ctx, 31, 0x6B0D9Cu);
    ctx->pc = 0x6B0D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0D94u;
    // 0x6b0d98: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B0D94u, 0x6B0D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0D9Cu;
label_6b0d9c:
    // 0x6b0d9c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6b0d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6b0da0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6b0da0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6b0da4: 0x8f87b880  lw          $a3, -0x4780($gp)
    ctx->pc = 0x6b0da4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0da8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b0da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0dac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b0dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0db0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6b0db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b0db4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x6b0db4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6b0db8: 0xc1bbb2a  jal         func_6EECA8
    ctx->pc = 0x6B0DB8u;
    SET_GPR_U32(ctx, 31, 0x6B0DC0u);
    ctx->pc = 0x6B0DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0DB8u;
    // 0x6b0dbc: 0x24e7005c  addiu       $a3, $a3, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EECA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EECA8u, 0x6B0DB8u, 0x6B0DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0DC0u;
label_6b0dc0:
    // 0x6b0dc0: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b0dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0dc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b0dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0dc8: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6b0dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x6b0dcc: 0x24900060  addiu       $s0, $a0, 0x60
    ctx->pc = 0x6b0dccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x6b0dd0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B0DD0u;
    SET_GPR_U32(ctx, 31, 0x6B0DD8u);
    ctx->pc = 0x6B0DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0DD0u;
    // 0x6b0dd4: 0x248415f0  addiu       $a0, $a0, 0x15F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B0DD0u, 0x6B0DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0DD8u;
label_6b0dd8:
    // 0x6b0dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b0dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0ddc: 0x0  nop
    ctx->pc = 0x6b0ddcu;
    // NOP
label_6b0de0:
    // 0x6b0de0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x6b0de0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x6b0de4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6B0DE4u;
    SET_GPR_U32(ctx, 31, 0x6B0DECu);
    ctx->pc = 0x6B0DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0DE4u;
    // 0x6b0de8: 0x26866f30  addiu       $a2, $s4, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6B0DE4u, 0x6B0DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0DECu;
label_6b0dec:
    // 0x6b0dec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6b0decu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0df0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x6b0df0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6b0df4: 0x266241f0  addiu       $v0, $s3, 0x41F0
    ctx->pc = 0x6b0df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 16880));
    // 0x6b0df8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x6b0df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b0dfc: 0x624021  addu        $t0, $v1, $v0
    ctx->pc = 0x6b0dfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b0e00: 0x2625c368  addiu       $a1, $s1, -0x3C98
    ctx->pc = 0x6b0e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951784));
    // 0x6b0e04: 0x81040002  lb          $a0, 0x2($t0)
    ctx->pc = 0x6b0e04u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x6b0e08: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x6b0e08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b0e0c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6b0e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6b0e10: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x6b0e10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6b0e14: 0xa0e20020  sb          $v0, 0x20($a3)
    ctx->pc = 0x6b0e14u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b0e18: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x6b0e18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x6b0e1c: 0xa0e30021  sb          $v1, 0x21($a3)
    ctx->pc = 0x6b0e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b0e20: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x6b0e20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x6b0e24: 0xa4e20018  sh          $v0, 0x18($a3)
    ctx->pc = 0x6b0e24u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x6b0e28: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x6b0e28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x6b0e2c: 0xa0e30025  sb          $v1, 0x25($a3)
    ctx->pc = 0x6b0e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 37), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b0e30: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x6b0e30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x6b0e34: 0xa0e20026  sb          $v0, 0x26($a3)
    ctx->pc = 0x6b0e34u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b0e38: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x6b0e38u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6b0e3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x6b0e3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b0e40: 0x0  nop
    ctx->pc = 0x6b0e40u;
    // NOP
    // 0x6b0e44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b0e44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b0e48: 0x46150042  mul.s       $f1, $f0, $f21
    ctx->pc = 0x6b0e48u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x6b0e4c: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x6b0e4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b0e50: 0x0  nop
    ctx->pc = 0x6b0e50u;
    // NOP
    // 0x6b0e54: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x6B0E54u;
    {
        const bool branch_taken_0x6b0e54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0E54u;
        // 0x6b0e58: 0xe4e10000  swc1        $f1, 0x0($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0e54) {
            ctx->pc = 0x6B0E84u;
            goto label_6b0e84;
        }
    }
    ctx->pc = 0x6B0E5Cu;
    // 0x6b0e5c: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x6b0e5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b0e60: 0x3c01bf40  lui         $at, 0xBF40
    ctx->pc = 0x6b0e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48960 << 16));
    // 0x6b0e64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b0e64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b0e68: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6B0E68u;
    {
        const bool branch_taken_0x6b0e68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6b0e68) {
            ctx->pc = 0x6B0E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B0E68u;
            // 0x6b0e6c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B0E80u;
            goto label_6b0e80;
        }
    }
    ctx->pc = 0x6B0E70u;
    // 0x6b0e70: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6b0e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6b0e74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b0e74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b0e78: 0x0  nop
    ctx->pc = 0x6b0e78u;
    // NOP
    // 0x6b0e7c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x6b0e7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_6b0e80:
    // 0x6b0e80: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x6b0e80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_6b0e84:
    // 0x6b0e84: 0x81020001  lb          $v0, 0x1($t0)
    ctx->pc = 0x6b0e84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x6b0e88: 0x3c013fd0  lui         $at, 0x3FD0
    ctx->pc = 0x6b0e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16336 << 16));
    // 0x6b0e8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b0e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b0e90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6b0e90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b0e94: 0x0  nop
    ctx->pc = 0x6b0e94u;
    // NOP
    // 0x6b0e98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b0e98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b0e9c: 0x90e30020  lbu         $v1, 0x20($a3)
    ctx->pc = 0x6b0e9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x6b0ea0: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x6b0ea0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x6b0ea4: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x6b0ea4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x6b0ea8: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x6b0ea8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x6b0eac: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6B0EACu;
    {
        const bool branch_taken_0x6b0eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B0EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0EACu;
        // 0x6b0eb0: 0xe4e10004  swc1        $f1, 0x4($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0eac) {
            ctx->pc = 0x6B0EF0u;
            goto label_6b0ef0;
        }
    }
    ctx->pc = 0x6B0EB4u;
    // 0x6b0eb4: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x6b0eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x6b0eb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B0EB8u;
    {
        const bool branch_taken_0x6b0eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0EB8u;
        // 0x6b0ebc: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0eb8) {
            ctx->pc = 0x6B0ED8u;
            goto label_6b0ed8;
        }
    }
    ctx->pc = 0x6B0EC0u;
    // 0x6b0ec0: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6b0ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b0ec4: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6b0ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b0ec8: 0xb0e2000f  sdl         $v0, 0xF($a3)
    ctx->pc = 0x6b0ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0ecc: 0xb4e20008  sdr         $v0, 0x8($a3)
    ctx->pc = 0x6b0eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0ed0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B0ED0u;
    {
        const bool branch_taken_0x6b0ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0ED0u;
        // 0x6b0ed4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0ed0) {
            ctx->pc = 0x6B0EF4u;
            goto label_6b0ef4;
        }
    }
    ctx->pc = 0x6B0ED8u;
label_6b0ed8:
    // 0x6b0ed8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B0ED8u;
    {
        const bool branch_taken_0x6b0ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b0ed8) {
            ctx->pc = 0x6B0EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B0ED8u;
            // 0x6b0edc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B0EF4u;
            goto label_6b0ef4;
        }
    }
    ctx->pc = 0x6B0EE0u;
    // 0x6b0ee0: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x6b0ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b0ee4: 0xe4e1000c  swc1        $f1, 0xC($a3)
    ctx->pc = 0x6b0ee4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x6b0ee8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x6b0ee8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x6b0eec: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x6b0eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
label_6b0ef0:
    // 0x6b0ef0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6b0ef0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6b0ef4:
    // 0x6b0ef4: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x6b0ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b0ef8: 0x5440ffb9  bnel        $v0, $zero, . + 4 + (-0x47 << 2)
    ctx->pc = 0x6B0EF8u;
    {
        const bool branch_taken_0x6b0ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b0ef8) {
            ctx->pc = 0x6B0EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B0EF8u;
            // 0x6b0efc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B0DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b0de0;
        }
    }
    ctx->pc = 0x6B0F00u;
    // 0x6b0f00: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b0f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0f04: 0xc1bbea4  jal         func_6EFA90
    ctx->pc = 0x6B0F04u;
    SET_GPR_U32(ctx, 31, 0x6B0F0Cu);
    ctx->pc = 0x6B0F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0F04u;
    // 0x6b0f08: 0x2484005c  addiu       $a0, $a0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFA90u, 0x6B0F04u, 0x6B0F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0F0Cu;
label_6b0f0c:
    // 0x6b0f0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b0f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0f10: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B0F10u;
    {
        const bool branch_taken_0x6b0f10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0F10u;
        // 0x6b0f14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0f10) {
            ctx->pc = 0x6B0F40u;
            goto label_6b0f40;
        }
    }
    ctx->pc = 0x6B0F18u;
    // 0x6b0f18: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B0F18u;
    SET_GPR_U32(ctx, 31, 0x6B0F20u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B0F18u, 0x6B0F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0F20u;
label_6b0f20:
    // 0x6b0f20: 0x8f85b880  lw          $a1, -0x4780($gp)
    ctx->pc = 0x6b0f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0f24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b0f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0f28: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6b0f28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b0f2c: 0xc1afb04  jal         func_6BEC10
    ctx->pc = 0x6B0F2Cu;
    SET_GPR_U32(ctx, 31, 0x6B0F34u);
    ctx->pc = 0x6B0F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0F2Cu;
    // 0x6b0f30: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEC10u, 0x6B0F2Cu, 0x6B0F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0F34u;
label_6b0f34:
    // 0x6b0f34: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b0f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0f38: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x6b0f38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x6b0f3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6b0f3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6b0f40:
    // 0x6b0f40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6b0f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b0f44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6b0f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b0f48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6b0f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b0f4c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6b0f4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b0f50: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6b0f50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b0f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b0f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b0f58: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x6b0f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6b0f5c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x6b0f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6b0f60: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0F60u;
        // 0x6b0f64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B0F68u;
}
