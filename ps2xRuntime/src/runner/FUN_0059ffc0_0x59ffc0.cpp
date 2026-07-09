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

// Function: FUN_0059ffc0
// Address: 0x59ffc0 - 0x5a0108
void FUN_0059ffc0_0x59ffc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059ffc0_0x59ffc0");
#endif

    switch (ctx->pc) {
        case 0x59ffecu: goto label_59ffec;
        case 0x5a0008u: goto label_5a0008;
        default: break;
    }

    ctx->pc = 0x59ffc0u;

    // 0x59ffc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59ffc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59ffc4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x59ffc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x59ffc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59ffc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59ffcc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59ffccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59ffd0: 0x24100032  addiu       $s0, $zero, 0x32
    ctx->pc = 0x59ffd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x59ffd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59ffd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59ffd8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x59ffd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ffdc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x59ffdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ffe0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x59ffe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59ffe4: 0xc12688e  jal         func_49A238
    ctx->pc = 0x59FFE4u;
    SET_GPR_U32(ctx, 31, 0x59FFECu);
    ctx->pc = 0x59FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FFE4u;
    // 0x59ffe8: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x59FFE4u, 0x59FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FFECu;
label_59ffec:
    // 0x59ffec: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x59ffecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x59fff0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x59fff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fff4: 0x24a59868  addiu       $a1, $a1, -0x6798
    ctx->pc = 0x59fff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940776));
    // 0x59fff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59fff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fffc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59fffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0000: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5A0000u;
    SET_GPR_U32(ctx, 31, 0x5A0008u);
    ctx->pc = 0x5A0004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0000u;
    // 0x5a0004: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5A0000u, 0x5A0008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0008u;
label_5a0008:
    // 0x5a0008: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5A0008u;
    {
        const bool branch_taken_0x5a0008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a0008) {
            ctx->pc = 0x5A000Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0008u;
            // 0x5a000c: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0010u;
            goto label_5a0010;
        }
    }
    ctx->pc = 0x5A0010u;
label_5a0010:
    // 0x5a0010: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5a0010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a0014: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x5a0014u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x5a0018: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x5a0018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x5a001c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5A001Cu;
    {
        const bool branch_taken_0x5a001c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A0020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A001Cu;
        // 0x5a0020: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a001c) {
            ctx->pc = 0x5A0088u;
            goto label_5a0088;
        }
    }
    ctx->pc = 0x5A0024u;
    // 0x5a0024: 0x2462ffce  addiu       $v0, $v1, -0x32
    ctx->pc = 0x5a0024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x5a0028: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A0028u;
    {
        const bool branch_taken_0x5a0028 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5A002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0028u;
        // 0x5a002c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0028) {
            ctx->pc = 0x5A0044u;
            goto label_5a0044;
        }
    }
    ctx->pc = 0x5A0030u;
    // 0x5a0030: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5a0030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a0034: 0x0  nop
    ctx->pc = 0x5a0034u;
    // NOP
    // 0x5a0038: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5a0038u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5a003c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A003Cu;
    {
        const bool branch_taken_0x5a003c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a003c) {
            ctx->pc = 0x5A005Cu;
            goto label_5a005c;
        }
    }
    ctx->pc = 0x5A0044u;
label_5a0044:
    // 0x5a0044: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5a0044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5a0048: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5a0048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5a004c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5a004cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a0050: 0x0  nop
    ctx->pc = 0x5a0050u;
    // NOP
    // 0x5a0054: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5a0054u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5a0058: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5a0058u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_5a005c:
    // 0x5a005c: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x5a005cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x5a0060: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5a0060u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5a0064: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a0064u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a0068: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5a0068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5a006c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a006cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a0070: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5a0070u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5a0074: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x5a0074u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5a0078: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x5a0078u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x5a007c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x5a007cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5a0080: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5A0080u;
    {
        const bool branch_taken_0x5a0080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0080u;
        // 0x5a0084: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0080) {
            ctx->pc = 0x5A00F0u;
            goto label_5a00f0;
        }
    }
    ctx->pc = 0x5A0088u;
label_5a0088:
    // 0x5a0088: 0x2c620032  sltiu       $v0, $v1, 0x32
    ctx->pc = 0x5a0088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5a008c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5A008Cu;
    {
        const bool branch_taken_0x5a008c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A008Cu;
        // 0x5a0090: 0x2031023  subu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a008c) {
            ctx->pc = 0x5A00F0u;
            goto label_5a00f0;
        }
    }
    ctx->pc = 0x5A0094u;
    // 0x5a0094: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A0094u;
    {
        const bool branch_taken_0x5a0094 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5A0098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0094u;
        // 0x5a0098: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0094) {
            ctx->pc = 0x5A00B0u;
            goto label_5a00b0;
        }
    }
    ctx->pc = 0x5A009Cu;
    // 0x5a009c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5a009cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a00a0: 0x0  nop
    ctx->pc = 0x5a00a0u;
    // NOP
    // 0x5a00a4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5a00a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5a00a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A00A8u;
    {
        const bool branch_taken_0x5a00a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a00a8) {
            ctx->pc = 0x5A00C8u;
            goto label_5a00c8;
        }
    }
    ctx->pc = 0x5A00B0u;
label_5a00b0:
    // 0x5a00b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5a00b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5a00b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5a00b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5a00b8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5a00b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a00bc: 0x0  nop
    ctx->pc = 0x5a00bcu;
    // NOP
    // 0x5a00c0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5a00c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5a00c4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5a00c4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_5a00c8:
    // 0x5a00c8: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x5a00c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x5a00cc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5a00ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5a00d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a00d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a00d4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5a00d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5a00d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a00d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a00dc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5a00dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5a00e0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x5a00e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5a00e4: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x5a00e4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x5a00e8: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x5a00e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5a00ec: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5a00ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_5a00f0:
    // 0x5a00f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5a00f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a00f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5a00f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a00f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5a00f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a00fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a00fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a0100: 0x3e00008  jr          $ra
    ctx->pc = 0x5A0100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0100u;
        // 0x5a0104: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A0100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A0108u;
}
