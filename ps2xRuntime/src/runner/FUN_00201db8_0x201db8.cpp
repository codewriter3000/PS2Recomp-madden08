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

// Function: FUN_00201db8
// Address: 0x201db8 - 0x201f88
void FUN_00201db8_0x201db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00201db8_0x201db8");
#endif

    switch (ctx->pc) {
        case 0x201e0cu: goto label_201e0c;
        case 0x201e2cu: goto label_201e2c;
        default: break;
    }

    ctx->pc = 0x201db8u;

    // 0x201db8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x201db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x201dbc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x201dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x201dc0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x201dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x201dc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x201dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201dc8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x201dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x201dcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x201dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201dd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x201dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x201dd4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x201dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201dd8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x201dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x201ddc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x201ddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201de0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x201de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x201de4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201de8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x201de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x201dec: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x201decu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201df0: 0x24a5d238  addiu       $a1, $a1, -0x2DC8
    ctx->pc = 0x201df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955576));
    // 0x201df4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x201df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x201df8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x201df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x201dfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x201dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e00: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x201e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x201e04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201E04u;
    SET_GPR_U32(ctx, 31, 0x201E0Cu);
    ctx->pc = 0x201E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E04u;
    // 0x201e08: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201E04u, 0x201E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E0Cu;
label_201e0c:
    // 0x201e0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x201e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e10: 0x54800055  bnel        $a0, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x201E10u;
    {
        const bool branch_taken_0x201e10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x201e10) {
            ctx->pc = 0x201E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201E10u;
            // 0x201e14: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201F68u;
            goto label_201f68;
        }
    }
    ctx->pc = 0x201E18u;
    // 0x201e18: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x201e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x201e1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x201e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e20: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x201e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201e24: 0xc07a768  jal         func_1E9DA0
    ctx->pc = 0x201E24u;
    SET_GPR_U32(ctx, 31, 0x201E2Cu);
    ctx->pc = 0x201E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E24u;
    // 0x201e28: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9DA0u, 0x201E24u, 0x201E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E2Cu;
label_201e2c:
    // 0x201e2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x201e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e30: 0x5480004d  bnel        $a0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x201E30u;
    {
        const bool branch_taken_0x201e30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x201e30) {
            ctx->pc = 0x201E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201E30u;
            // 0x201e34: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201F68u;
            goto label_201f68;
        }
    }
    ctx->pc = 0x201E38u;
    // 0x201e38: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x201e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x201e3c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x201E3Cu;
    {
        const bool branch_taken_0x201e3c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x201E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E3Cu;
        // 0x201e40: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e3c) {
            ctx->pc = 0x201E58u;
            goto label_201e58;
        }
    }
    ctx->pc = 0x201E44u;
    // 0x201e44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x201e44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201e48: 0x0  nop
    ctx->pc = 0x201e48u;
    // NOP
    // 0x201e4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x201e4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x201e50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x201E50u;
    {
        const bool branch_taken_0x201e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201e50) {
            ctx->pc = 0x201E70u;
            goto label_201e70;
        }
    }
    ctx->pc = 0x201E58u;
label_201e58:
    // 0x201e58: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x201e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x201e5c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x201e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x201e60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x201e60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201e64: 0x0  nop
    ctx->pc = 0x201e64u;
    // NOP
    // 0x201e68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x201e68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x201e6c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x201e6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_201e70:
    // 0x201e70: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x201E70u;
    {
        const bool branch_taken_0x201e70 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x201E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E70u;
        // 0x201e74: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e70) {
            ctx->pc = 0x201E8Cu;
            goto label_201e8c;
        }
    }
    ctx->pc = 0x201E78u;
    // 0x201e78: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x201e78u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201e7c: 0x0  nop
    ctx->pc = 0x201e7cu;
    // NOP
    // 0x201e80: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x201e80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x201e84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x201E84u;
    {
        const bool branch_taken_0x201e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201e84) {
            ctx->pc = 0x201EA4u;
            goto label_201ea4;
        }
    }
    ctx->pc = 0x201E8Cu;
label_201e8c:
    // 0x201e8c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x201e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x201e90: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x201e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x201e94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x201e94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201e98: 0x0  nop
    ctx->pc = 0x201e98u;
    // NOP
    // 0x201e9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x201e9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x201ea0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x201ea0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_201ea4:
    // 0x201ea4: 0x0  nop
    ctx->pc = 0x201ea4u;
    // NOP
    // 0x201ea8: 0x0  nop
    ctx->pc = 0x201ea8u;
    // NOP
    // 0x201eac: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x201eacu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x201eb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x201eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x201eb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x201eb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201eb8: 0x1480002a  bnez        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x201EB8u;
    {
        const bool branch_taken_0x201eb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x201EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201EB8u;
        // 0x201ebc: 0x46010141  sub.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201eb8) {
            ctx->pc = 0x201F64u;
            goto label_201f64;
        }
    }
    ctx->pc = 0x201EC0u;
    // 0x201ec0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x201ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x201ec4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x201EC4u;
    {
        const bool branch_taken_0x201ec4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x201EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201EC4u;
        // 0x201ec8: 0xc784d8bc  lwc1        $f4, -0x2744($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294957244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ec4) {
            ctx->pc = 0x201EE0u;
            goto label_201ee0;
        }
    }
    ctx->pc = 0x201ECCu;
    // 0x201ecc: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x201eccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x201ed0: 0x0  nop
    ctx->pc = 0x201ed0u;
    // NOP
    // 0x201ed4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x201ed4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x201ed8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x201ED8u;
    {
        const bool branch_taken_0x201ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201ED8u;
        // 0x201edc: 0xc780d8c0  lwc1        $f0, -0x2740($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294957248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ed8) {
            ctx->pc = 0x201F00u;
            goto label_201f00;
        }
    }
    ctx->pc = 0x201EE0u;
label_201ee0:
    // 0x201ee0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x201ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x201ee4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x201ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x201ee8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x201ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x201eec: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x201eecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x201ef0: 0x0  nop
    ctx->pc = 0x201ef0u;
    // NOP
    // 0x201ef4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x201ef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x201ef8: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x201ef8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
    // 0x201efc: 0xc780d8c0  lwc1        $f0, -0x2740($gp)
    ctx->pc = 0x201efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294957248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_201f00:
    // 0x201f00: 0x3c013c25  lui         $at, 0x3C25
    ctx->pc = 0x201f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15397 << 16));
    // 0x201f04: 0x34217eb5  ori         $at, $at, 0x7EB5
    ctx->pc = 0x201f04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32437);
    // 0x201f08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x201f08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201f0c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x201f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x201f10: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x201f10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x201f14: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x201f14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x201f18: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x201f18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x201f1c: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x201f1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x201f20: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x201f20u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x201f24: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x201F24u;
    {
        const bool branch_taken_0x201f24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x201F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201F24u;
        // 0x201f28: 0x46022128  max.s       $f4, $f4, $f2 (Delay Slot)
        ctx->f[4] = std::max(ctx->f[4], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201f24) {
            ctx->pc = 0x201F64u;
            goto label_201f64;
        }
    }
    ctx->pc = 0x201F2Cu;
    // 0x201f2c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x201f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x201f30: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x201f30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x201f34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x201f34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201f38: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x201f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x201f3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x201f3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201f40: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x201f40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201f44: 0x0  nop
    ctx->pc = 0x201f44u;
    // NOP
    // 0x201f48: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x201F48u;
    {
        const bool branch_taken_0x201f48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x201f48) {
            ctx->pc = 0x201F5Cu;
            goto label_201f5c;
        }
    }
    ctx->pc = 0x201F50u;
    // 0x201f50: 0x0  nop
    ctx->pc = 0x201f50u;
    // NOP
    // 0x201f54: 0x0  nop
    ctx->pc = 0x201f54u;
    // NOP
    // 0x201f58: 0x46052043  div.s       $f1, $f4, $f5
    ctx->pc = 0x201f58u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[1] = ctx->f[4] / ctx->f[5];
label_201f5c:
    // 0x201f5c: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x201F5Cu;
    {
        const bool branch_taken_0x201f5c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x201f5c) {
            ctx->pc = 0x201F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201F5Cu;
            // 0x201f60: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x201F64u;
            goto label_201f64;
        }
    }
    ctx->pc = 0x201F64u;
label_201f64:
    // 0x201f64: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x201f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_201f68:
    // 0x201f68: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x201f68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201f6c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x201f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x201f70: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x201f70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201f74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x201f74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201f78: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x201f78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201f7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x201f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201f80: 0x3e00008  jr          $ra
    ctx->pc = 0x201F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201F80u;
        // 0x201f84: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201F88u;
}
