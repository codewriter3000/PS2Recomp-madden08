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

// Function: FUN_00833cd8
// Address: 0x833cd8 - 0x834108
void FUN_00833cd8_0x833cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00833cd8_0x833cd8");
#endif

    switch (ctx->pc) {
        case 0x833f78u: goto label_833f78;
        case 0x833fd8u: goto label_833fd8;
        default: break;
    }

    ctx->pc = 0x833cd8u;

    // 0x833cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x833cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x833cdc: 0x460062c6  mov.s       $f11, $f12
    ctx->pc = 0x833cdcu;
    ctx->f[11] = FPU_MOV_S(ctx->f[12]);
    // 0x833ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x833ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x833ce4: 0xe7b60020  swc1        $f22, 0x20($sp)
    ctx->pc = 0x833ce4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x833ce8: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x833ce8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x833cec: 0x44025800  mfc1        $v0, $f11
    ctx->pc = 0x833cecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[11], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x833cf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x833cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833cf4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x833cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x833cf8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x833cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x833cfc: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x833cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x833d00: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x833d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x833d04: 0x1465000a  bne         $v1, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x833D04u;
    {
        const bool branch_taken_0x833d04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x833D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833D04u;
        // 0x833d08: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x833d04) {
            ctx->pc = 0x833D30u;
            goto label_833d30;
        }
    }
    ctx->pc = 0x833D0Cu;
    // 0x833d0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x833d0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x833d10: 0x1c8000f8  bgtz        $a0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x833D10u;
    {
        const bool branch_taken_0x833d10 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x833D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833D10u;
        // 0x833d14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833d10) {
            ctx->pc = 0x8340F4u;
            goto label_8340f4;
        }
    }
    ctx->pc = 0x833D18u;
    // 0x833d18: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x833d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x833d1c: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x833d1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x833d20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x833d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x833d24: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x833D24u;
    {
        const bool branch_taken_0x833d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833D24u;
        // 0x833d28: 0xc7b60020  lwc1        $f22, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x833d24) {
            ctx->pc = 0x8340F8u;
            goto label_8340f8;
        }
    }
    ctx->pc = 0x833D2Cu;
    // 0x833d2c: 0x0  nop
    ctx->pc = 0x833d2cu;
    // NOP
label_833d30:
    // 0x833d30: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x833d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x833d34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x833D34u;
    {
        const bool branch_taken_0x833d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x833D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833D34u;
        // 0x833d38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833d34) {
            ctx->pc = 0x833D54u;
            goto label_833d54;
        }
    }
    ctx->pc = 0x833D3Cu;
    // 0x833d3c: 0x460b5801  sub.s       $f0, $f11, $f11
    ctx->pc = 0x833d3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[11]);
    // 0x833d40: 0x0  nop
    ctx->pc = 0x833d40u;
    // NOP
    // 0x833d44: 0x0  nop
    ctx->pc = 0x833d44u;
    // NOP
    // 0x833d48: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x833d48u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[0];
    // 0x833d4c: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x833D4Cu;
    {
        const bool branch_taken_0x833d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833D4Cu;
        // 0x833d50: 0xc7b60020  lwc1        $f22, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x833d4c) {
            ctx->pc = 0x8340F8u;
            goto label_8340f8;
        }
    }
    ctx->pc = 0x833D54u;
label_833d54:
    // 0x833d54: 0x3c023eff  lui         $v0, 0x3EFF
    ctx->pc = 0x833d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16127 << 16));
    // 0x833d58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x833d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x833d5c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x833d5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x833d60: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x833D60u;
    {
        const bool branch_taken_0x833d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x833D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833D60u;
        // 0x833d64: 0x3c022300  lui         $v0, 0x2300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8960 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833d60) {
            ctx->pc = 0x833E8Cu;
            goto label_833e8c;
        }
    }
    ctx->pc = 0x833D68u;
    // 0x833d68: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x833d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x833d6c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x833D6Cu;
    {
        const bool branch_taken_0x833d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x833d6c) {
            ctx->pc = 0x833D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x833D6Cu;
            // 0x833d70: 0x460b5d42  mul.s       $f21, $f11, $f11 (Delay Slot)
            ctx->f[21] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x833D88u;
            goto label_833d88;
        }
    }
    ctx->pc = 0x833D74u;
    // 0x833d74: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x833d74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x833d78: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x833d78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x833d7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x833d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x833d80: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x833D80u;
    {
        const bool branch_taken_0x833d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833D80u;
        // 0x833d84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833d80) {
            ctx->pc = 0x8340F4u;
            goto label_8340f4;
        }
    }
    ctx->pc = 0x833D88u;
label_833d88:
    // 0x833d88: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x833d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x833d8c: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x833d8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x833d90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x833d90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x833d94: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x833d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x833d98: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x833d98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x833d9c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x833d9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x833da0: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x833da0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x833da4: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x833da4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x833da8: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x833da8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x833dac: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x833dacu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x833db0: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x833db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x833db4: 0x3421c62e  ori         $at, $at, 0xC62E
    ctx->pc = 0x833db4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50734);
    // 0x833db8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x833db8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x833dbc: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x833dbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x833dc0: 0x34213361  ori         $at, $at, 0x3361
    ctx->pc = 0x833dc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13153);
    // 0x833dc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x833dc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x833dc8: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x833dc8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x833dcc: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x833dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x833dd0: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x833dd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x833dd4: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x833dd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x833dd8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x833dd8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x833ddc: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x833ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x833de0: 0x3421572d  ori         $at, $at, 0x572D
    ctx->pc = 0x833de0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22317);
    // 0x833de4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x833de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x833de8: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x833de8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x833dec: 0x3421b090  ori         $at, $at, 0xB090
    ctx->pc = 0x833decu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45200);
    // 0x833df0: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x833df0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x833df4: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x833df4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x833df8: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x833df8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x833dfc: 0x3421d139  ori         $at, $at, 0xD139
    ctx->pc = 0x833dfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53561);
    // 0x833e00: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x833e00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x833e04: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x833e04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x833e08: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x833e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x833e0c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x833e0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x833e10: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x833e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x833e14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x833e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x833e18: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x833e18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x833e1c: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x833e1cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x833e20: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x833e20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x833e24: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x833e24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x833e28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x833e28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x833e2c: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x833e2cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x833e30: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x833e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x833e34: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x833e34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x833e38: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x833e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x833e3c: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x833e3cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x833e40: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x833e40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x833e44: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x833e44u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x833e48: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x833e48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x833e4c: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x833e4cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x833e50: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x833e50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x833e54: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x833e54u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x833e58: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x833e58u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x833e5c: 0x46051580  add.s       $f22, $f2, $f5
    ctx->pc = 0x833e5cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x833e60: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x833e60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x833e64: 0x46080840  add.s       $f1, $f1, $f8
    ctx->pc = 0x833e64u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[8]);
    // 0x833e68: 0x4601ad02  mul.s       $f20, $f21, $f1
    ctx->pc = 0x833e68u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x833e6c: 0x0  nop
    ctx->pc = 0x833e6cu;
    // NOP
    // 0x833e70: 0x0  nop
    ctx->pc = 0x833e70u;
    // NOP
    // 0x833e74: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x833e74u;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[22];
    // 0x833e78: 0x460c5842  mul.s       $f1, $f11, $f12
    ctx->pc = 0x833e78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[11], ctx->f[12]);
    // 0x833e7c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x833e7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x833e80: 0x46005801  sub.s       $f0, $f11, $f0
    ctx->pc = 0x833e80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[0]);
    // 0x833e84: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x833E84u;
    {
        const bool branch_taken_0x833e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833E84u;
        // 0x833e88: 0x46005001  sub.s       $f0, $f10, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[10], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x833e84) {
            ctx->pc = 0x8340F0u;
            goto label_8340f0;
        }
    }
    ctx->pc = 0x833E8Cu;
label_833e8c:
    // 0x833e8c: 0x481004a  bgez        $a0, . + 4 + (0x4A << 2)
    ctx->pc = 0x833E8Cu;
    {
        const bool branch_taken_0x833e8c = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x833e8c) {
            ctx->pc = 0x833FB8u;
            goto label_833fb8;
        }
    }
    ctx->pc = 0x833E94u;
    // 0x833e94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x833e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x833e98: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x833e98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x833e9c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x833e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x833ea0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x833ea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x833ea4: 0x460a5880  add.s       $f2, $f11, $f10
    ctx->pc = 0x833ea4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[11], ctx->f[10]);
    // 0x833ea8: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x833ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x833eac: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x833eacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x833eb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x833eb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x833eb4: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x833eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x833eb8: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x833eb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x833ebc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x833ebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x833ec0: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x833ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x833ec4: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x833ec4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x833ec8: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x833ec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x833ecc: 0x46031542  mul.s       $f21, $f2, $f3
    ctx->pc = 0x833eccu;
    ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x833ed0: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x833ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x833ed4: 0x3421c62e  ori         $at, $at, 0xC62E
    ctx->pc = 0x833ed4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50734);
    // 0x833ed8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x833ed8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x833edc: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x833edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x833ee0: 0x34213361  ori         $at, $at, 0x3361
    ctx->pc = 0x833ee0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13153);
    // 0x833ee4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x833ee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x833ee8: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x833ee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x833eec: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x833eecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x833ef0: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x833ef0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x833ef4: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x833ef4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x833ef8: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x833ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x833efc: 0x3421572d  ori         $at, $at, 0x572D
    ctx->pc = 0x833efcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22317);
    // 0x833f00: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x833f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x833f04: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x833f04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x833f08: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x833f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x833f0c: 0x3421b090  ori         $at, $at, 0xB090
    ctx->pc = 0x833f0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45200);
    // 0x833f10: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x833f10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x833f14: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x833f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x833f18: 0x3421d139  ori         $at, $at, 0xD139
    ctx->pc = 0x833f18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53561);
    // 0x833f1c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x833f1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x833f20: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x833f20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x833f24: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x833f24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x833f28: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x833f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x833f2c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x833f2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x833f30: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x833f30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x833f34: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x833f34u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x833f38: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x833f38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x833f3c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x833f3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x833f40: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x833f40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x833f44: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x833f44u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x833f48: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x833f48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x833f4c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x833f4cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x833f50: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x833f50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x833f54: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x833f54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x833f58: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x833f58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x833f5c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x833f5cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x833f60: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x833f60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x833f64: 0x460a0d80  add.s       $f22, $f1, $f10
    ctx->pc = 0x833f64u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[10]);
    // 0x833f68: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x833f68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x833f6c: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x833f6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x833f70: 0xc1e2320  jal         func_788C80
    ctx->pc = 0x833F70u;
    SET_GPR_U32(ctx, 31, 0x833F78u);
    ctx->pc = 0x833F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833F70u;
    // 0x833f74: 0x4600ad02  mul.s       $f20, $f21, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x788C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788C80u, 0x833F70u, 0x833F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833F78u;
label_833f78:
    // 0x833f78: 0x46000286  mov.s       $f10, $f0
    ctx->pc = 0x833f78u;
    ctx->f[10] = FPU_MOV_S(ctx->f[0]);
    // 0x833f7c: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x833f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x833f80: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x833f80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x833f84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x833f84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x833f88: 0x0  nop
    ctx->pc = 0x833f88u;
    // NOP
    // 0x833f8c: 0x0  nop
    ctx->pc = 0x833f8cu;
    // NOP
    // 0x833f90: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x833f90u;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[22];
    // 0x833f94: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x833f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x833f98: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x833f98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x833f9c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x833f9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x833fa0: 0x460a6002  mul.s       $f0, $f12, $f10
    ctx->pc = 0x833fa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[10]);
    // 0x833fa4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x833fa4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x833fa8: 0x46005000  add.s       $f0, $f10, $f0
    ctx->pc = 0x833fa8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[10], ctx->f[0]);
    // 0x833fac: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x833facu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x833fb0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x833FB0u;
    {
        const bool branch_taken_0x833fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833FB0u;
        // 0x833fb4: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x833fb0) {
            ctx->pc = 0x8340F0u;
            goto label_8340f0;
        }
    }
    ctx->pc = 0x833FB8u;
label_833fb8:
    // 0x833fb8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x833fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x833fbc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x833fbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x833fc0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x833fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x833fc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x833fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x833fc8: 0x460ba001  sub.s       $f0, $f20, $f11
    ctx->pc = 0x833fc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[11]);
    // 0x833fcc: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x833fccu;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x833fd0: 0xc1e2320  jal         func_788C80
    ctx->pc = 0x833FD0u;
    SET_GPR_U32(ctx, 31, 0x833FD8u);
    ctx->pc = 0x833FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833FD0u;
    // 0x833fd4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x788C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788C80u, 0x833FD0u, 0x833FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833FD8u;
label_833fd8:
    // 0x833fd8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x833fd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x833fdc: 0x44835000  mtc1        $v1, $f10
    ctx->pc = 0x833fdcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x833fe0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x833fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x833fe4: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x833fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x833fe8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x833fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x833fec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x833fecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x833ff0: 0x46000082  mul.s       $f2, $f0, $f0
    ctx->pc = 0x833ff0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x833ff4: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x833ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x833ff8: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x833ff8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x833ffc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x833ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834000: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x834000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x834004: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x834004u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x834008: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x834008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x83400c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x83400cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x834010: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x834010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x834014: 0x3421c62e  ori         $at, $at, 0xC62E
    ctx->pc = 0x834014u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50734);
    // 0x834018: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83401c: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x83401cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x834020: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x834020u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x834024: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x834024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x834028: 0x4602a881  sub.s       $f2, $f21, $f2
    ctx->pc = 0x834028u;
    ctx->f[2] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x83402c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x83402cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x834030: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x834030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x834034: 0x34213361  ori         $at, $at, 0x3361
    ctx->pc = 0x834034u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13153);
    // 0x834038: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x834038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x83403c: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x83403cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x834040: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x834040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x834044: 0x3421b090  ori         $at, $at, 0xB090
    ctx->pc = 0x834044u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45200);
    // 0x834048: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x834048u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x83404c: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x83404cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x834050: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x834050u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x834054: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x834054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x834058: 0x3421572d  ori         $at, $at, 0x572D
    ctx->pc = 0x834058u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22317);
    // 0x83405c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x83405cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x834060: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x834060u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x834064: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x834064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x834068: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x834068u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x83406c: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x83406cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x834070: 0x460650c0  add.s       $f3, $f10, $f6
    ctx->pc = 0x834070u;
    ctx->f[3] = FPU_ADD_S(ctx->f[10], ctx->f[6]);
    // 0x834074: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x834074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x834078: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x834078u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x83407c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x83407cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x834080: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x834080u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x834084: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x834084u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x834088: 0x0  nop
    ctx->pc = 0x834088u;
    // NOP
    // 0x83408c: 0x0  nop
    ctx->pc = 0x83408cu;
    // NOP
    // 0x834090: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x834090u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[3];
    // 0x834094: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x834094u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x834098: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x834098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x83409c: 0x3421d139  ori         $at, $at, 0xD139
    ctx->pc = 0x83409cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53561);
    // 0x8340a0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x8340a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x8340a4: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x8340a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x8340a8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x8340a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x8340ac: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x8340acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x8340b0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x8340b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x8340b4: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x8340b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x8340b8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x8340b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x8340bc: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x8340bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x8340c0: 0x46140d80  add.s       $f22, $f1, $f20
    ctx->pc = 0x8340c0u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x8340c4: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x8340c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x8340c8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x8340c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8340cc: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x8340ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x8340d0: 0x4600ad02  mul.s       $f20, $f21, $f0
    ctx->pc = 0x8340d0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x8340d4: 0x0  nop
    ctx->pc = 0x8340d4u;
    // NOP
    // 0x8340d8: 0x0  nop
    ctx->pc = 0x8340d8u;
    // NOP
    // 0x8340dc: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x8340dcu;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[22];
    // 0x8340e0: 0x460a6002  mul.s       $f0, $f12, $f10
    ctx->pc = 0x8340e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[10]);
    // 0x8340e4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x8340e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x8340e8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x8340e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x8340ec: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x8340ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_8340f0:
    // 0x8340f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8340f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8340f4:
    // 0x8340f4: 0xc7b60020  lwc1        $f22, 0x20($sp)
    ctx->pc = 0x8340f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_8340f8:
    // 0x8340f8: 0xc7b50018  lwc1        $f21, 0x18($sp)
    ctx->pc = 0x8340f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x8340fc: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x8340fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x834100: 0x3e00008  jr          $ra
    ctx->pc = 0x834100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x834104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834100u;
        // 0x834104: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834108u;
}
