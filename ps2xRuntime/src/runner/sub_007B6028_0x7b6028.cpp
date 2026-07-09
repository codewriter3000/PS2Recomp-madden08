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

// Function: sub_007B6028
// Address: 0x7b6028 - 0x7b6200
void sub_007B6028_0x7b6028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B6028_0x7b6028");
#endif

    switch (ctx->pc) {
        case 0x7b611cu: goto label_7b611c;
        case 0x7b61b8u: goto label_7b61b8;
        default: break;
    }

    ctx->pc = 0x7b6028u;

    // 0x7b6028: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b6028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b602c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x7b602cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7b6030: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b6030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b6034: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b6034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b6038: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b6038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b603c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b6040: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x7b6040u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7b6044: 0xe7b70058  swc1        $f23, 0x58($sp)
    ctx->pc = 0x7b6044u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x7b6048: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x7b6048u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7b604c: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x7b604cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7b6050: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x7b6050u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x7b6054: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b6054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b6058: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x7b6058u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x7b605c: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x7b605cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7b6060: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x7b6060u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7b6064: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B6064u;
    {
        const bool branch_taken_0x7b6064 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6064u;
        // 0x7b6068: 0xa2060020  sb          $a2, 0x20($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6064) {
            ctx->pc = 0x7B6074u;
            goto label_7b6074;
        }
    }
    ctx->pc = 0x7B606Cu;
    // 0x7b606c: 0xe6160024  swc1        $f22, 0x24($s0)
    ctx->pc = 0x7b606cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x7b6070: 0xe6170028  swc1        $f23, 0x28($s0)
    ctx->pc = 0x7b6070u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_7b6074:
    // 0x7b6074: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7b6074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7b6078: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x7b6078u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7b607c: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x7B607Cu;
    {
        const bool branch_taken_0x7b607c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B6080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B607Cu;
        // 0x7b6080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b607c) {
            ctx->pc = 0x7B61C0u;
            goto label_7b61c0;
        }
    }
    ctx->pc = 0x7B6084u;
    // 0x7b6084: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7b6084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7b6088: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B6088u;
    {
        const bool branch_taken_0x7b6088 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7B608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6088u;
        // 0x7b608c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6088) {
            ctx->pc = 0x7B60A0u;
            goto label_7b60a0;
        }
    }
    ctx->pc = 0x7B6090u;
    // 0x7b6090: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x7b6090u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7b6094: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x7b6094u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x7b6098: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B6098u;
    {
        const bool branch_taken_0x7b6098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6098u;
        // 0x7b609c: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6098) {
            ctx->pc = 0x7B60B8u;
            goto label_7b60b8;
        }
    }
    ctx->pc = 0x7B60A0u;
label_7b60a0:
    // 0x7b60a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b60a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b60a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7b60a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7b60a8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x7b60a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7b60ac: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x7b60acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x7b60b0: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x7b60b0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x7b60b4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x7b60b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7b60b8:
    // 0x7b60b8: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B60B8u;
    {
        const bool branch_taken_0x7b60b8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7B60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B60B8u;
        // 0x7b60bc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b60b8) {
            ctx->pc = 0x7B60D0u;
            goto label_7b60d0;
        }
    }
    ctx->pc = 0x7B60C0u;
    // 0x7b60c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7b60c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b60c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7b60c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7b60c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7B60C8u;
    {
        const bool branch_taken_0x7b60c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b60c8) {
            ctx->pc = 0x7B60E4u;
            goto label_7b60e4;
        }
    }
    ctx->pc = 0x7B60D0u;
label_7b60d0:
    // 0x7b60d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b60d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b60d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7b60d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7b60d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7b60d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b60dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7b60dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7b60e0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7b60e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7b60e4:
    // 0x7b60e4: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B60E4u;
    {
        const bool branch_taken_0x7b60e4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7B60E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B60E4u;
        // 0x7b60e8: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b60e4) {
            ctx->pc = 0x7B60FCu;
            goto label_7b60fc;
        }
    }
    ctx->pc = 0x7B60ECu;
    // 0x7b60ec: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x7b60ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7b60f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7b60f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7b60f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7B60F4u;
    {
        const bool branch_taken_0x7b60f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b60f4) {
            ctx->pc = 0x7B6110u;
            goto label_7b6110;
        }
    }
    ctx->pc = 0x7B60FCu;
label_7b60fc:
    // 0x7b60fc: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x7b60fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x7b6100: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7b6100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7b6104: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7b6104u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7b6108: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7b6108u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7b610c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7b610cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_7b6110:
    // 0x7b6110: 0x46010543  div.s       $f21, $f0, $f1
    ctx->pc = 0x7b6110u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[1];
    // 0x7b6114: 0xc1ed5d4  jal         func_7B5750
    ctx->pc = 0x7B6114u;
    SET_GPR_U32(ctx, 31, 0x7B611Cu);
    ctx->pc = 0x7B5750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5750u, 0x7B6114u, 0x7B611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B611Cu;
label_7b611c:
    // 0x7b611c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b611cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6120: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B6120u;
    {
        const bool branch_taken_0x7b6120 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7B6124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6120u;
        // 0x7b6124: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6120) {
            ctx->pc = 0x7B6138u;
            goto label_7b6138;
        }
    }
    ctx->pc = 0x7B6128u;
    // 0x7b6128: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x7b6128u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7b612c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7b612cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7b6130: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B6130u;
    {
        const bool branch_taken_0x7b6130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6130u;
        // 0x7b6134: 0x4601a841  sub.s       $f1, $f21, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6130) {
            ctx->pc = 0x7B6150u;
            goto label_7b6150;
        }
    }
    ctx->pc = 0x7B6138u;
label_7b6138:
    // 0x7b6138: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x7b6138u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x7b613c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7b613cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7b6140: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7b6140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7b6144: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7b6144u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7b6148: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7b6148u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x7b614c: 0x4601a841  sub.s       $f1, $f21, $f1
    ctx->pc = 0x7b614cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
label_7b6150:
    // 0x7b6150: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b6150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b6154: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7b6154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b6158: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B6158u;
    {
        const bool branch_taken_0x7b6158 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7B615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6158u;
        // 0x7b615c: 0x46000d40  add.s       $f21, $f1, $f0 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6158) {
            ctx->pc = 0x7B6170u;
            goto label_7b6170;
        }
    }
    ctx->pc = 0x7B6160u;
    // 0x7b6160: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x7b6160u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b6164: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7b6164u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7b6168: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7B6168u;
    {
        const bool branch_taken_0x7b6168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6168u;
        // 0x7b616c: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6168) {
            ctx->pc = 0x7B618Cu;
            goto label_7b618c;
        }
    }
    ctx->pc = 0x7B6170u;
label_7b6170:
    // 0x7b6170: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x7b6170u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x7b6174: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x7b6174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x7b6178: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7b6178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7b617c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7b617cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b6180: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7b6180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7b6184: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7b6184u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7b6188: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x7b6188u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_7b618c:
    // 0x7b618c: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B618Cu;
    {
        const bool branch_taken_0x7b618c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b618c) {
            ctx->pc = 0x7B61B0u;
            goto label_7b61b0;
        }
    }
    ctx->pc = 0x7B6194u;
    // 0x7b6194: 0x4615b036  c.le.s      $f22, $f21
    ctx->pc = 0x7b6194u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b6198: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x7B6198u;
    {
        const bool branch_taken_0x7b6198 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b6198) {
            ctx->pc = 0x7B61B0u;
            goto label_7b61b0;
        }
    }
    ctx->pc = 0x7B61A0u;
    // 0x7b61a0: 0x4614b836  c.le.s      $f23, $f20
    ctx->pc = 0x7b61a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[23], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b61a4: 0x0  nop
    ctx->pc = 0x7b61a4u;
    // NOP
    // 0x7b61a8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x7B61A8u;
    {
        const bool branch_taken_0x7b61a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B61A8u;
        // 0x7b61ac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b61a8) {
            ctx->pc = 0x7B61C8u;
            goto label_7b61c8;
        }
    }
    ctx->pc = 0x7B61B0u;
label_7b61b0:
    // 0x7b61b0: 0xc1ed598  jal         func_7B5660
    ctx->pc = 0x7B61B0u;
    SET_GPR_U32(ctx, 31, 0x7B61B8u);
    ctx->pc = 0x7B61B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B61B0u;
    // 0x7b61b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5660u, 0x7B61B0u, 0x7B61B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B61B8u;
label_7b61b8:
    // 0x7b61b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B61B8u;
    {
        const bool branch_taken_0x7b61b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B61BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B61B8u;
        // 0x7b61bc: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b61b8) {
            ctx->pc = 0x7B61C4u;
            goto label_7b61c4;
        }
    }
    ctx->pc = 0x7B61C0u;
label_7b61c0:
    // 0x7b61c0: 0x44880a  movz        $s1, $v0, $a0
    ctx->pc = 0x7b61c0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_7b61c4:
    // 0x7b61c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b61c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b61c8:
    // 0x7b61c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b61c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b61cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b61ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b61d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b61d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b61d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b61d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b61d8: 0xc7b70058  lwc1        $f23, 0x58($sp)
    ctx->pc = 0x7b61d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7b61dc: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x7b61dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7b61e0: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x7b61e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7b61e4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7b61e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7b61e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B61E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B61ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B61E8u;
        // 0x7b61ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B61E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B61F0u;
    // 0x7b61f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7b61f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7b61f4: 0x0  nop
    ctx->pc = 0x7b61f4u;
    // NOP
    // 0x7b61f8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7b61f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7b61fc: 0x0  nop
    ctx->pc = 0x7b61fcu;
    // NOP
}
