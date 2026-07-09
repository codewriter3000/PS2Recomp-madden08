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

// Function: FUN_00511c00
// Address: 0x511c00 - 0x511d90
void FUN_00511c00_0x511c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00511c00_0x511c00");
#endif

    ctx->pc = 0x511c00u;

    // 0x511c00: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x511c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x511c04: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x511c04u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x511c08: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x511c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x511c0c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x511c0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x511c10: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x511c10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x511c14: 0xc48001cc  lwc1        $f0, 0x1CC($a0)
    ctx->pc = 0x511c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x511c18: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x511c18u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x511c1c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x511c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x511c20: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x511c20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x511c24: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x511c24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x511c28: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x511c28u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x511c2c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x511c2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x511c30: 0x0  nop
    ctx->pc = 0x511c30u;
    // NOP
    // 0x511c34: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x511C34u;
    {
        const bool branch_taken_0x511c34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x511C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511C34u;
        // 0x511c38: 0x24820b98  addiu       $v0, $a0, 0xB98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511c34) {
            ctx->pc = 0x511C5Cu;
            goto label_511c5c;
        }
    }
    ctx->pc = 0x511C3Cu;
    // 0x511c3c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x511c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x511c40: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x511c40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x511c44: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x511c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x511c48: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x511c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x511c4c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x511c4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x511c50: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x511c50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x511c54: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x511C54u;
    {
        const bool branch_taken_0x511c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x511c54) {
            ctx->pc = 0x511C74u;
            goto label_511c74;
        }
    }
    ctx->pc = 0x511C5Cu;
label_511c5c:
    // 0x511c5c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x511c5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x511c60: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x511c60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x511c64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x511c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x511c68: 0x3c013f0c  lui         $at, 0x3F0C
    ctx->pc = 0x511c68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16140 << 16));
    // 0x511c6c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x511c6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x511c70: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x511c70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_511c74:
    // 0x511c74: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x511c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x511c78: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x511c78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x511c7c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x511c7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x511c80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x511c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x511c84: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x511c84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x511c88: 0xe4a40010  swc1        $f4, 0x10($a1)
    ctx->pc = 0x511c88u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x511c8c: 0xe4a50014  swc1        $f5, 0x14($a1)
    ctx->pc = 0x511c8cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x511c90: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x511c90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x511c94: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x511c94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x511c98: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x511c98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x511c9c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x511C9Cu;
    {
        const bool branch_taken_0x511c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x511c9c) {
            ctx->pc = 0x511CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511C9Cu;
            // 0x511ca0: 0x24830150  addiu       $v1, $a0, 0x150 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511CE8u;
            goto label_511ce8;
        }
    }
    ctx->pc = 0x511CA4u;
    // 0x511ca4: 0x2462ff81  addiu       $v0, $v1, -0x7F
    ctx->pc = 0x511ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967169));
    // 0x511ca8: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x511ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x511cac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x511cacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x511cb0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x511cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x511cb4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x511cb4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x511cb8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x511cb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x511cbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x511cbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x511cc0: 0x0  nop
    ctx->pc = 0x511cc0u;
    // NOP
    // 0x511cc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x511cc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x511cc8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x511cc8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x511ccc: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x511cccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x511cd0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x511cd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x511cd4: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x511cd4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x511cd8: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x511cd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x511cdc: 0xe4a10010  swc1        $f1, 0x10($a1)
    ctx->pc = 0x511cdcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x511ce0: 0xe4a00014  swc1        $f0, 0x14($a1)
    ctx->pc = 0x511ce0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x511ce4: 0x24830150  addiu       $v1, $a0, 0x150
    ctx->pc = 0x511ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
label_511ce8:
    // 0x511ce8: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x511ce8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x511cec: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x511CECu;
    {
        const bool branch_taken_0x511cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x511cec) {
            ctx->pc = 0x511D88u;
            goto label_511d88;
        }
    }
    ctx->pc = 0x511CF4u;
    // 0x511cf4: 0xc4840150  lwc1        $f4, 0x150($a0)
    ctx->pc = 0x511cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x511cf8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x511cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x511cfc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x511cfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x511d00: 0x0  nop
    ctx->pc = 0x511d00u;
    // NOP
    // 0x511d04: 0x46032036  c.le.s      $f4, $f3
    ctx->pc = 0x511d04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x511d08: 0x0  nop
    ctx->pc = 0x511d08u;
    // NOP
    // 0x511d0c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x511D0Cu;
    {
        const bool branch_taken_0x511d0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x511D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511D0Cu;
        // 0x511d10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511d0c) {
            ctx->pc = 0x511D18u;
            goto label_511d18;
        }
    }
    ctx->pc = 0x511D14u;
    // 0x511d14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x511d14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_511d18:
    // 0x511d18: 0xa0620010  sb          $v0, 0x10($v1)
    ctx->pc = 0x511d18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x511d1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x511d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x511d20: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x511D20u;
    {
        const bool branch_taken_0x511d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x511d20) {
            ctx->pc = 0x511D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511D20u;
            // 0x511d24: 0x46032101  sub.s       $f4, $f4, $f3 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x511D5Cu;
            goto label_511d5c;
        }
    }
    ctx->pc = 0x511D28u;
    // 0x511d28: 0x46041901  sub.s       $f4, $f3, $f4
    ctx->pc = 0x511d28u;
    ctx->f[4] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x511d2c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x511d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x511d30: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x511d30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x511d34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x511d34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x511d38: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x511d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x511d3c: 0xc4a20014  lwc1        $f2, 0x14($a1)
    ctx->pc = 0x511d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x511d40: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x511d40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x511d44: 0x460420c0  add.s       $f3, $f4, $f4
    ctx->pc = 0x511d44u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
    // 0x511d48: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x511d48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x511d4c: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x511d4cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x511d50: 0xe4a10010  swc1        $f1, 0x10($a1)
    ctx->pc = 0x511d50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x511d54: 0x3e00008  jr          $ra
    ctx->pc = 0x511D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x511D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511D54u;
        // 0x511d58: 0xe4a20014  swc1        $f2, 0x14($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511D5Cu;
label_511d5c:
    // 0x511d5c: 0x3c013f38  lui         $at, 0x3F38
    ctx->pc = 0x511d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16184 << 16));
    // 0x511d60: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x511d60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x511d64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x511d64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x511d68: 0xc4a20010  lwc1        $f2, 0x10($a1)
    ctx->pc = 0x511d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x511d6c: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x511d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x511d70: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x511d70u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x511d74: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x511d74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x511d78: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x511d78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x511d7c: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x511d7cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x511d80: 0xe4a00014  swc1        $f0, 0x14($a1)
    ctx->pc = 0x511d80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x511d84: 0xe4a20010  swc1        $f2, 0x10($a1)
    ctx->pc = 0x511d84u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
label_511d88:
    // 0x511d88: 0x3e00008  jr          $ra
    ctx->pc = 0x511D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511D90u;
}
