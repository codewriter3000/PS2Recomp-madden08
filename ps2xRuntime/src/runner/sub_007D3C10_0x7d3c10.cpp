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

// Function: sub_007D3C10
// Address: 0x7d3c10 - 0x7d3e00
void sub_007D3C10_0x7d3c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3C10_0x7d3c10");
#endif

    switch (ctx->pc) {
        case 0x7d3c98u: goto label_7d3c98;
        case 0x7d3de8u: goto label_7d3de8;
        default: break;
    }

    ctx->pc = 0x7d3c10u;

    // 0x7d3c10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d3c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d3c14: 0x8f8259b0  lw          $v0, 0x59B0($gp)
    ctx->pc = 0x7d3c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22960)));
    // 0x7d3c18: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x7d3c18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7d3c1c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7d3c1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3c20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d3c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d3c24: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7d3c24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d3c28: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7d3c28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7d3c2c: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x7D3C2Cu;
    {
        const bool branch_taken_0x7d3c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3C2Cu;
        // 0x7d3c30: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3c2c) {
            ctx->pc = 0x7D3DD4u;
            goto label_7d3dd4;
        }
    }
    ctx->pc = 0x7D3C34u;
    // 0x7d3c34: 0x8f8259b4  lw          $v0, 0x59B4($gp)
    ctx->pc = 0x7d3c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22964)));
    // 0x7d3c38: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7d3c38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d3c3c: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x7D3C3Cu;
    {
        const bool branch_taken_0x7d3c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3C3Cu;
        // 0x7d3c40: 0x8f8459bc  lw          $a0, 0x59BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3c3c) {
            ctx->pc = 0x7D3DD4u;
            goto label_7d3dd4;
        }
    }
    ctx->pc = 0x7D3C44u;
    // 0x7d3c44: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7d3c44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3c48: 0x8f8859b8  lw          $t0, 0x59B8($gp)
    ctx->pc = 0x7d3c48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22968)));
    // 0x7d3c4c: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x7d3c4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7d3c50: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x7d3c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7d3c54: 0x8f8359c4  lw          $v1, 0x59C4($gp)
    ctx->pc = 0x7d3c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22980)));
    // 0x7d3c58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7d3c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7d3c5c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7d3c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7d3c60: 0x1100005f  beqz        $t0, . + 4 + (0x5F << 2)
    ctx->pc = 0x7D3C60u;
    {
        const bool branch_taken_0x7d3c60 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3C60u;
        // 0x7d3c64: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3c60) {
            ctx->pc = 0x7D3DE0u;
            goto label_7d3de0;
        }
    }
    ctx->pc = 0x7D3C68u;
    // 0x7d3c68: 0x94470000  lhu         $a3, 0x0($v0)
    ctx->pc = 0x7d3c68u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d3c6c: 0x10e0005c  beqz        $a3, . + 4 + (0x5C << 2)
    ctx->pc = 0x7D3C6Cu;
    {
        const bool branch_taken_0x7d3c6c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3C6Cu;
        // 0x7d3c70: 0x100602d  daddu       $t4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3c6c) {
            ctx->pc = 0x7D3DE0u;
            goto label_7d3de0;
        }
    }
    ctx->pc = 0x7D3C74u;
    // 0x7d3c74: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x7d3c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x7d3c78: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x7d3c78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7d3c7c: 0xc78480e0  lwc1        $f4, -0x7F20($gp)
    ctx->pc = 0x7d3c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7d3c80: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7d3c80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3c84: 0xc78380e4  lwc1        $f3, -0x7F1C($gp)
    ctx->pc = 0x7d3c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7d3c88: 0x278d1df8  addiu       $t5, $gp, 0x1DF8
    ctx->pc = 0x7d3c88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 28), 7672));
    // 0x7d3c8c: 0x8f8b5978  lw          $t3, 0x5978($gp)
    ctx->pc = 0x7d3c8cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22904)));
    // 0x7d3c90: 0x4600a086  mov.s       $f2, $f20
    ctx->pc = 0x7d3c90u;
    ctx->f[2] = FPU_MOV_S(ctx->f[20]);
    // 0x7d3c94: 0x30e22000  andi        $v0, $a3, 0x2000
    ctx->pc = 0x7d3c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8192);
label_7d3c98:
    // 0x7d3c98: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D3C98u;
    {
        const bool branch_taken_0x7d3c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3C98u;
        // 0x7d3c9c: 0x30e200ff  andi        $v0, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3c98) {
            ctx->pc = 0x7D3CBCu;
            goto label_7d3cbc;
        }
    }
    ctx->pc = 0x7D3CA0u;
    // 0x7d3ca0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7d3ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7d3ca4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7d3ca4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d3ca8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7d3ca8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7d3cac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7d3cacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7d3cb0: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x7d3cb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x7d3cb4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7D3CB4u;
    {
        const bool branch_taken_0x7d3cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3CB4u;
        // 0x7d3cb8: 0x46040002  mul.s       $f0, $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3cb4) {
            ctx->pc = 0x7D3D18u;
            goto label_7d3d18;
        }
    }
    ctx->pc = 0x7D3CBCu;
label_7d3cbc:
    // 0x7d3cbc: 0x30e24000  andi        $v0, $a3, 0x4000
    ctx->pc = 0x7d3cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16384);
    // 0x7d3cc0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D3CC0u;
    {
        const bool branch_taken_0x7d3cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3CC0u;
        // 0x7d3cc4: 0x30e200ff  andi        $v0, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3cc0) {
            ctx->pc = 0x7D3CE0u;
            goto label_7d3ce0;
        }
    }
    ctx->pc = 0x7D3CC8u;
    // 0x7d3cc8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7d3cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7d3ccc: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7d3cccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d3cd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7d3cd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7d3cd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7d3cd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7d3cd8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7D3CD8u;
    {
        const bool branch_taken_0x7d3cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3CD8u;
        // 0x7d3cdc: 0x46030002  mul.s       $f0, $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3cd8) {
            ctx->pc = 0x7D3D18u;
            goto label_7d3d18;
        }
    }
    ctx->pc = 0x7D3CE0u;
label_7d3ce0:
    // 0x7d3ce0: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x7d3ce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7d3ce4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7d3ce4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7d3ce8: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x7d3ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x7d3cec: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x7d3cecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x7d3cf0: 0x1652821  addu        $a1, $t3, $a1
    ctx->pc = 0x7d3cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x7d3cf4: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x7d3cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x7d3cf8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x7d3cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7d3cfc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7d3cfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d3d00: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x7d3d00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7d3d04: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7d3d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7d3d08: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D3D08u;
    {
        const bool branch_taken_0x7d3d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3D08u;
        // 0x7d3d0c: 0x30e20100  andi        $v0, $a3, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3d08) {
            ctx->pc = 0x7D3D1Cu;
            goto label_7d3d1c;
        }
    }
    ctx->pc = 0x7D3D10u;
    // 0x7d3d10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d3d10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d3d14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7d3d14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7d3d18:
    // 0x7d3d18: 0x30e20100  andi        $v0, $a3, 0x100
    ctx->pc = 0x7d3d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)256);
label_7d3d1c:
    // 0x7d3d1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D3D1Cu;
    {
        const bool branch_taken_0x7d3d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3D1Cu;
        // 0x7d3d20: 0x30e20200  andi        $v0, $a3, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3d1c) {
            ctx->pc = 0x7D3D3Cu;
            goto label_7d3d3c;
        }
    }
    ctx->pc = 0x7D3D24u;
    // 0x7d3d24: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x7d3d24u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d3d28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d3d28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d3d2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7d3d2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7d3d30: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7D3D30u;
    {
        const bool branch_taken_0x7d3d30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7d3d30) {
            ctx->pc = 0x7D3D3Cu;
            goto label_7d3d3c;
        }
    }
    ctx->pc = 0x7D3D38u;
    // 0x7d3d38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7d3d38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7d3d3c:
    // 0x7d3d3c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D3D3Cu;
    {
        const bool branch_taken_0x7d3d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d3d3c) {
            ctx->pc = 0x7D3D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3D3Cu;
            // 0x7d3d40: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3D44u;
            goto label_7d3d44;
        }
    }
    ctx->pc = 0x7D3D44u;
label_7d3d44:
    // 0x7d3d44: 0x30e20400  andi        $v0, $a3, 0x400
    ctx->pc = 0x7d3d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1024);
    // 0x7d3d48: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D3D48u;
    {
        const bool branch_taken_0x7d3d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d3d48) {
            ctx->pc = 0x7D3D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3D48u;
            // 0x7d3d4c: 0x46020028  max.s       $f0, $f0, $f2 (Delay Slot)
            ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3D50u;
            goto label_7d3d50;
        }
    }
    ctx->pc = 0x7D3D50u;
label_7d3d50:
    // 0x7d3d50: 0x30e20800  andi        $v0, $a3, 0x800
    ctx->pc = 0x7d3d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2048);
    // 0x7d3d54: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D3D54u;
    {
        const bool branch_taken_0x7d3d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d3d54) {
            ctx->pc = 0x7D3D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3D54u;
            // 0x7d3d58: 0x46020029  min.s       $f0, $f0, $f2 (Delay Slot)
            ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3D5Cu;
            goto label_7d3d5c;
        }
    }
    ctx->pc = 0x7D3D5Cu;
label_7d3d5c:
    // 0x7d3d5c: 0x30e21000  andi        $v0, $a3, 0x1000
    ctx->pc = 0x7d3d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4096);
    // 0x7d3d60: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7D3D60u;
    {
        const bool branch_taken_0x7d3d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3d60) {
            ctx->pc = 0x7D3DA4u;
            goto label_7d3da4;
        }
    }
    ctx->pc = 0x7D3D68u;
    // 0x7d3d68: 0x51200011  beql        $t1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x7D3D68u;
    {
        const bool branch_taken_0x7d3d68 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3d68) {
            ctx->pc = 0x7D3D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3D68u;
            // 0x7d3d6c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3DB0u;
            goto label_7d3db0;
        }
    }
    ctx->pc = 0x7D3D70u;
    // 0x7d3d70: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7d3d70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7d3d74: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x7d3d74u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d3d78: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7D3D78u;
    {
        const bool branch_taken_0x7d3d78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7d3d78) {
            ctx->pc = 0x7D3D90u;
            goto label_7d3d90;
        }
    }
    ctx->pc = 0x7D3D80u;
    // 0x7d3d80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d3d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d3d84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7d3d84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7d3d88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7D3D88u;
    {
        const bool branch_taken_0x7d3d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3d88) {
            ctx->pc = 0x7D3DA4u;
            goto label_7d3da4;
        }
    }
    ctx->pc = 0x7D3D90u;
label_7d3d90:
    // 0x7d3d90: 0x4601a032  c.eq.s      $f20, $f1
    ctx->pc = 0x7d3d90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d3d94: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7D3D94u;
    {
        const bool branch_taken_0x7d3d94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7d3d94) {
            ctx->pc = 0x7D3DA4u;
            goto label_7d3da4;
        }
    }
    ctx->pc = 0x7D3D9Cu;
    // 0x7d3d9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d3d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d3da0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x7d3da0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7d3da4:
    // 0x7d3da4: 0x55200002  bnel        $t1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7D3DA4u;
    {
        const bool branch_taken_0x7d3da4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d3da4) {
            ctx->pc = 0x7D3DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3DA4u;
            // 0x7d3da8: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3DB0u;
            goto label_7d3db0;
        }
    }
    ctx->pc = 0x7D3DACu;
    // 0x7d3dac: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7d3dacu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_7d3db0:
    // 0x7d3db0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x7d3db0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x7d3db4: 0x12c102b  sltu        $v0, $t1, $t4
    ctx->pc = 0x7d3db4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x7d3db8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D3DB8u;
    {
        const bool branch_taken_0x7d3db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3DB8u;
        // 0x7d3dbc: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3db8) {
            ctx->pc = 0x7D3DE0u;
            goto label_7d3de0;
        }
    }
    ctx->pc = 0x7D3DC0u;
    // 0x7d3dc0: 0x95070000  lhu         $a3, 0x0($t0)
    ctx->pc = 0x7d3dc0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7d3dc4: 0x14e0ffb4  bnez        $a3, . + 4 + (-0x4C << 2)
    ctx->pc = 0x7D3DC4u;
    {
        const bool branch_taken_0x7d3dc4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D3DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3DC4u;
        // 0x7d3dc8: 0x30e22000  andi        $v0, $a3, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3dc4) {
            ctx->pc = 0x7D3C98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d3c98;
        }
    }
    ctx->pc = 0x7D3DCCu;
    // 0x7d3dcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7D3DCCu;
    {
        const bool branch_taken_0x7d3dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3dcc) {
            ctx->pc = 0x7D3DE0u;
            goto label_7d3de0;
        }
    }
    ctx->pc = 0x7D3DD4u;
label_7d3dd4:
    // 0x7d3dd4: 0x3c0a0018  lui         $t2, 0x18
    ctx->pc = 0x7d3dd4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24 << 16));
    // 0x7d3dd8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7d3dd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7d3ddc: 0x354a0003  ori         $t2, $t2, 0x3
    ctx->pc = 0x7d3ddcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)3);
label_7d3de0:
    // 0x7d3de0: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D3DE0u;
    SET_GPR_U32(ctx, 31, 0x7D3DE8u);
    ctx->pc = 0x7D3DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3DE0u;
    // 0x7d3de4: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D3DE0u, 0x7D3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3DE8u;
label_7d3de8:
    // 0x7d3de8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x7d3de8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x7d3dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d3decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d3df0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x7d3df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d3df4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D3DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3DF4u;
        // 0x7d3df8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D3DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3DFCu;
    // 0x7d3dfc: 0x0  nop
    ctx->pc = 0x7d3dfcu;
    // NOP
}
