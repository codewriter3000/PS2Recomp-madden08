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

// Function: FUN_004b7cd0
// Address: 0x4b7cd0 - 0x4b7f04
void FUN_004b7cd0_0x4b7cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b7cd0_0x4b7cd0");
#endif

    switch (ctx->pc) {
        case 0x4b7d10u: goto label_4b7d10;
        case 0x4b7d74u: goto label_4b7d74;
        case 0x4b7d84u: goto label_4b7d84;
        case 0x4b7dc0u: goto label_4b7dc0;
        case 0x4b7e20u: goto label_4b7e20;
        case 0x4b7ec8u: goto label_4b7ec8;
        default: break;
    }

    ctx->pc = 0x4b7cd0u;

    // 0x4b7cd0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4b7cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4b7cd4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4b7cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4b7cd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4b7cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4b7cdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b7cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7ce0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x4b7ce0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4b7ce4: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4b7ce4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4b7ce8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4b7ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4b7cec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4b7cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4b7cf0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4b7cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4b7cf4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b7cf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b7cf8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4b7cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4b7cfc: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x4b7cfcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4b7d00: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4b7d00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4b7d04: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x4b7d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x4b7d08: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B7D08u;
    SET_GPR_U32(ctx, 31, 0x4B7D10u);
    ctx->pc = 0x4B7D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7D08u;
    // 0x4b7d0c: 0xae230150  sw          $v1, 0x150($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B7D08u, 0x4B7D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7D10u;
label_4b7d10:
    // 0x4b7d10: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B7D10u;
    {
        const bool branch_taken_0x4b7d10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B7D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7D10u;
        // 0x4b7d14: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7d10) {
            ctx->pc = 0x4B7D20u;
            goto label_4b7d20;
        }
    }
    ctx->pc = 0x4B7D18u;
    // 0x4b7d18: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4b7d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4b7d1c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b7d1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4b7d20:
    // 0x4b7d20: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x4b7d20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x4b7d24: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B7D24u;
    {
        const bool branch_taken_0x4b7d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b7d24) {
            ctx->pc = 0x4B7D3Cu;
            goto label_4b7d3c;
        }
    }
    ctx->pc = 0x4B7D2Cu;
    // 0x4b7d2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7d30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b7d30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b7d34: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4B7D34u;
    {
        const bool branch_taken_0x4b7d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7D34u;
        // 0x4b7d38: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7d34) {
            ctx->pc = 0x4B7D5Cu;
            goto label_4b7d5c;
        }
    }
    ctx->pc = 0x4B7D3Cu;
label_4b7d3c:
    // 0x4b7d3c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4b7d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4b7d40: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4b7d40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4b7d44: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b7d44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b7d48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4b7d48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b7d4c: 0x0  nop
    ctx->pc = 0x4b7d4cu;
    // NOP
    // 0x4b7d50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4b7d50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4b7d54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4b7d54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4b7d58: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4b7d58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_4b7d5c:
    // 0x4b7d5c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4b7d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4b7d60: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4b7d60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4b7d64: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4B7D64u;
    {
        const bool branch_taken_0x4b7d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7D64u;
        // 0x4b7d68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7d64) {
            ctx->pc = 0x4B7DFCu;
            goto label_4b7dfc;
        }
    }
    ctx->pc = 0x4B7D6Cu;
    // 0x4b7d6c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4B7D6Cu;
    SET_GPR_U32(ctx, 31, 0x4B7D74u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4B7D6Cu, 0x4B7D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7D74u;
label_4b7d74:
    // 0x4b7d74: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x4B7D74u;
    {
        const bool branch_taken_0x4b7d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b7d74) {
            ctx->pc = 0x4B7D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7D74u;
            // 0x4b7d78: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7E00u;
            goto label_4b7e00;
        }
    }
    ctx->pc = 0x4B7D7Cu;
    // 0x4b7d7c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4B7D7Cu;
    SET_GPR_U32(ctx, 31, 0x4B7D84u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4B7D7Cu, 0x4B7D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7D84u;
label_4b7d84:
    // 0x4b7d84: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4b7d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4b7d88: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4b7d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b7d8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4b7d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4b7d90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4b7d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4b7d94: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4b7d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4b7d98: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4b7d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4b7d9c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4b7d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b7da0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b7da0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b7da4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b7da4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b7da8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4b7da8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b7dac: 0x0  nop
    ctx->pc = 0x4b7dacu;
    // NOP
    // 0x4b7db0: 0x45030013  bc1tl       . + 4 + (0x13 << 2)
    ctx->pc = 0x4B7DB0u;
    {
        const bool branch_taken_0x4b7db0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b7db0) {
            ctx->pc = 0x4B7DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7DB0u;
            // 0x4b7db4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7E00u;
            goto label_4b7e00;
        }
    }
    ctx->pc = 0x4B7DB8u;
    // 0x4b7db8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4B7DB8u;
    SET_GPR_U32(ctx, 31, 0x4B7DC0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4B7DB8u, 0x4B7DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7DC0u;
label_4b7dc0:
    // 0x4b7dc0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4b7dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4b7dc4: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x4b7dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b7dc8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4b7dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4b7dcc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4b7dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4b7dd0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4b7dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4b7dd4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4b7dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4b7dd8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4b7dd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4b7ddc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b7ddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b7de0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4b7de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b7de4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4b7de4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4b7de8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4b7de8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4b7dec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b7decu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b7df0: 0x0  nop
    ctx->pc = 0x4b7df0u;
    // NOP
    // 0x4b7df4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4B7DF4u;
    {
        const bool branch_taken_0x4b7df4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b7df4) {
            ctx->pc = 0x4B7E00u;
            goto label_4b7e00;
        }
    }
    ctx->pc = 0x4B7DFCu;
label_4b7dfc:
    // 0x4b7dfc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4b7dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b7e00:
    // 0x4b7e00: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B7E00u;
    {
        const bool branch_taken_0x4b7e00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7E00u;
        // 0x4b7e04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7e00) {
            ctx->pc = 0x4B7E10u;
            goto label_4b7e10;
        }
    }
    ctx->pc = 0x4B7E08u;
    // 0x4b7e08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B7E08u;
    {
        const bool branch_taken_0x4b7e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7E08u;
        // 0x4b7e0c: 0xa2420009  sb          $v0, 0x9($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7e08) {
            ctx->pc = 0x4B7E14u;
            goto label_4b7e14;
        }
    }
    ctx->pc = 0x4B7E10u;
label_4b7e10:
    // 0x4b7e10: 0xa2400009  sb          $zero, 0x9($s2)
    ctx->pc = 0x4b7e10u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 0));
label_4b7e14:
    // 0x4b7e14: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4b7e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4b7e18: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B7E18u;
    SET_GPR_U32(ctx, 31, 0x4B7E20u);
    ctx->pc = 0x4B7E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7E18u;
    // 0x4b7e1c: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B7E18u, 0x4B7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7E20u;
label_4b7e20:
    // 0x4b7e20: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4b7e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4b7e24: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4b7e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4b7e28: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4b7e28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b7e2c: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4B7E2Cu;
    {
        const bool branch_taken_0x4b7e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b7e2c) {
            ctx->pc = 0x4B7E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7E2Cu;
            // 0x4b7e30: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7E70u;
            goto label_4b7e70;
        }
    }
    ctx->pc = 0x4B7E34u;
    // 0x4b7e34: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4b7e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b7e38: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x4b7e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x4b7e3c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b7e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b7e40: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B7E40u;
    {
        const bool branch_taken_0x4b7e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B7E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7E40u;
        // 0x4b7e44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7e40) {
            ctx->pc = 0x4B7E50u;
            goto label_4b7e50;
        }
    }
    ctx->pc = 0x4B7E48u;
    // 0x4b7e48: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4B7E48u;
    {
        const bool branch_taken_0x4b7e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7E48u;
        // 0x4b7e4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7e48) {
            ctx->pc = 0x4B7EE8u;
            goto label_4b7ee8;
        }
    }
    ctx->pc = 0x4B7E50u;
label_4b7e50:
    // 0x4b7e50: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4b7e50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b7e54: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4b7e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b7e58: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x4b7e58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x4b7e5c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4b7e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b7e60: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x4b7e60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x4b7e64: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4b7e64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4b7e68: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4B7E68u;
    {
        const bool branch_taken_0x4b7e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7E68u;
        // 0x4b7e6c: 0xa2400008  sb          $zero, 0x8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7e68) {
            ctx->pc = 0x4B7ED0u;
            goto label_4b7ed0;
        }
    }
    ctx->pc = 0x4B7E70u;
label_4b7e70:
    // 0x4b7e70: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B7E70u;
    {
        const bool branch_taken_0x4b7e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B7E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7E70u;
        // 0x4b7e74: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7e70) {
            ctx->pc = 0x4B7E7Cu;
            goto label_4b7e7c;
        }
    }
    ctx->pc = 0x4B7E78u;
    // 0x4b7e78: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4b7e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4b7e7c:
    // 0x4b7e7c: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4b7e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b7e80: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4b7e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b7e84: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x4b7e84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x4b7e88: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4b7e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b7e8c: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4b7e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4b7e90: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4b7e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b7e94: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4b7e94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4b7e98: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4b7e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b7e9c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4b7e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4b7ea0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4b7ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4b7ea4: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x4b7ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4b7ea8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b7ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b7eac: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4b7eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4b7eb0: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4b7eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b7eb4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4b7eb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7eb8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7ebc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7ebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b7ec0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B7EC0u;
    SET_GPR_U32(ctx, 31, 0x4B7EC8u);
    ctx->pc = 0x4B7EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7EC0u;
    // 0x4b7ec4: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B7EC0u, 0x4B7EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7EC8u;
label_4b7ec8:
    // 0x4b7ec8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b7ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b7ecc: 0xa2430008  sb          $v1, 0x8($s2)
    ctx->pc = 0x4b7eccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 3));
label_4b7ed0:
    // 0x4b7ed0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4b7ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b7ed4: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x4b7ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x4b7ed8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b7ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b7edc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b7edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7ee0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x4b7ee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4b7ee4: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x4b7ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
label_4b7ee8:
    // 0x4b7ee8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4b7ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b7eec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4b7eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b7ef0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4b7ef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b7ef4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4b7ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b7ef8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4b7ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b7efc: 0x3e00008  jr          $ra
    ctx->pc = 0x4B7EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7EFCu;
        // 0x4b7f00: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B7F04u;
}
