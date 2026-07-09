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

// Function: FUN_002f59a0
// Address: 0x2f59a0 - 0x2f5b60
void FUN_002f59a0_0x2f59a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f59a0_0x2f59a0");
#endif

    switch (ctx->pc) {
        case 0x2f59a0u: goto label_2f59a0;
        case 0x2f59a4u: goto label_2f59a4;
        case 0x2f59a8u: goto label_2f59a8;
        case 0x2f59acu: goto label_2f59ac;
        case 0x2f59b0u: goto label_2f59b0;
        case 0x2f59b4u: goto label_2f59b4;
        case 0x2f59b8u: goto label_2f59b8;
        case 0x2f59bcu: goto label_2f59bc;
        case 0x2f59c0u: goto label_2f59c0;
        case 0x2f59c4u: goto label_2f59c4;
        case 0x2f59c8u: goto label_2f59c8;
        case 0x2f59ccu: goto label_2f59cc;
        case 0x2f59d0u: goto label_2f59d0;
        case 0x2f59d4u: goto label_2f59d4;
        case 0x2f59d8u: goto label_2f59d8;
        case 0x2f59dcu: goto label_2f59dc;
        case 0x2f59e0u: goto label_2f59e0;
        case 0x2f59e4u: goto label_2f59e4;
        case 0x2f59e8u: goto label_2f59e8;
        case 0x2f59ecu: goto label_2f59ec;
        case 0x2f59f0u: goto label_2f59f0;
        case 0x2f59f4u: goto label_2f59f4;
        case 0x2f59f8u: goto label_2f59f8;
        case 0x2f59fcu: goto label_2f59fc;
        case 0x2f5a00u: goto label_2f5a00;
        case 0x2f5a04u: goto label_2f5a04;
        case 0x2f5a08u: goto label_2f5a08;
        case 0x2f5a0cu: goto label_2f5a0c;
        case 0x2f5a10u: goto label_2f5a10;
        case 0x2f5a14u: goto label_2f5a14;
        case 0x2f5a18u: goto label_2f5a18;
        case 0x2f5a1cu: goto label_2f5a1c;
        case 0x2f5a20u: goto label_2f5a20;
        case 0x2f5a24u: goto label_2f5a24;
        case 0x2f5a28u: goto label_2f5a28;
        case 0x2f5a2cu: goto label_2f5a2c;
        case 0x2f5a30u: goto label_2f5a30;
        case 0x2f5a34u: goto label_2f5a34;
        case 0x2f5a38u: goto label_2f5a38;
        case 0x2f5a3cu: goto label_2f5a3c;
        case 0x2f5a40u: goto label_2f5a40;
        case 0x2f5a44u: goto label_2f5a44;
        case 0x2f5a48u: goto label_2f5a48;
        case 0x2f5a4cu: goto label_2f5a4c;
        case 0x2f5a50u: goto label_2f5a50;
        case 0x2f5a54u: goto label_2f5a54;
        case 0x2f5a58u: goto label_2f5a58;
        case 0x2f5a5cu: goto label_2f5a5c;
        case 0x2f5a60u: goto label_2f5a60;
        case 0x2f5a64u: goto label_2f5a64;
        case 0x2f5a68u: goto label_2f5a68;
        case 0x2f5a6cu: goto label_2f5a6c;
        case 0x2f5a70u: goto label_2f5a70;
        case 0x2f5a74u: goto label_2f5a74;
        case 0x2f5a78u: goto label_2f5a78;
        case 0x2f5a7cu: goto label_2f5a7c;
        case 0x2f5a80u: goto label_2f5a80;
        case 0x2f5a84u: goto label_2f5a84;
        case 0x2f5a88u: goto label_2f5a88;
        case 0x2f5a8cu: goto label_2f5a8c;
        case 0x2f5a90u: goto label_2f5a90;
        case 0x2f5a94u: goto label_2f5a94;
        case 0x2f5a98u: goto label_2f5a98;
        case 0x2f5a9cu: goto label_2f5a9c;
        case 0x2f5aa0u: goto label_2f5aa0;
        case 0x2f5aa4u: goto label_2f5aa4;
        case 0x2f5aa8u: goto label_2f5aa8;
        case 0x2f5aacu: goto label_2f5aac;
        case 0x2f5ab0u: goto label_2f5ab0;
        case 0x2f5ab4u: goto label_2f5ab4;
        case 0x2f5ab8u: goto label_2f5ab8;
        case 0x2f5abcu: goto label_2f5abc;
        case 0x2f5ac0u: goto label_2f5ac0;
        case 0x2f5ac4u: goto label_2f5ac4;
        case 0x2f5ac8u: goto label_2f5ac8;
        case 0x2f5accu: goto label_2f5acc;
        case 0x2f5ad0u: goto label_2f5ad0;
        case 0x2f5ad4u: goto label_2f5ad4;
        case 0x2f5ad8u: goto label_2f5ad8;
        case 0x2f5adcu: goto label_2f5adc;
        case 0x2f5ae0u: goto label_2f5ae0;
        case 0x2f5ae4u: goto label_2f5ae4;
        case 0x2f5ae8u: goto label_2f5ae8;
        case 0x2f5aecu: goto label_2f5aec;
        case 0x2f5af0u: goto label_2f5af0;
        case 0x2f5af4u: goto label_2f5af4;
        case 0x2f5af8u: goto label_2f5af8;
        case 0x2f5afcu: goto label_2f5afc;
        case 0x2f5b00u: goto label_2f5b00;
        case 0x2f5b04u: goto label_2f5b04;
        case 0x2f5b08u: goto label_2f5b08;
        case 0x2f5b0cu: goto label_2f5b0c;
        case 0x2f5b10u: goto label_2f5b10;
        case 0x2f5b14u: goto label_2f5b14;
        case 0x2f5b18u: goto label_2f5b18;
        case 0x2f5b1cu: goto label_2f5b1c;
        case 0x2f5b20u: goto label_2f5b20;
        case 0x2f5b24u: goto label_2f5b24;
        case 0x2f5b28u: goto label_2f5b28;
        case 0x2f5b2cu: goto label_2f5b2c;
        case 0x2f5b30u: goto label_2f5b30;
        case 0x2f5b34u: goto label_2f5b34;
        case 0x2f5b38u: goto label_2f5b38;
        case 0x2f5b3cu: goto label_2f5b3c;
        case 0x2f5b40u: goto label_2f5b40;
        case 0x2f5b44u: goto label_2f5b44;
        case 0x2f5b48u: goto label_2f5b48;
        case 0x2f5b4cu: goto label_2f5b4c;
        case 0x2f5b50u: goto label_2f5b50;
        case 0x2f5b54u: goto label_2f5b54;
        case 0x2f5b58u: goto label_2f5b58;
        case 0x2f5b5cu: goto label_2f5b5c;
        default: break;
    }

    ctx->pc = 0x2f59a0u;

label_2f59a0:
    // 0x2f59a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f59a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f59a4:
    // 0x2f59a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f59a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f59a8:
    // 0x2f59a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f59a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f59ac:
    // 0x2f59ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f59acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f59b0:
    // 0x2f59b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f59b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f59b4:
    // 0x2f59b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f59b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f59b8:
    // 0x2f59b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f59b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f59bc:
    // 0x2f59bc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2f59bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2f59c0:
    // 0x2f59c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2f59c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2f59c4:
    // 0x2f59c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2f59c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2f59c8:
    // 0x2f59c8: 0x60f809  jalr        $v1
label_2f59cc:
    if (ctx->pc == 0x2F59CCu) {
        ctx->pc = 0x2F59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F59C8u;
        // 0x2f59cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F59D0u;
        goto label_2f59d0;
    }
    ctx->pc = 0x2F59C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F59D0u);
        ctx->pc = 0x2F59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F59C8u;
        // 0x2f59cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F59C8u, 0x2F59D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F59D0u;
label_2f59d0:
    // 0x2f59d0: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2f59d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2f59d4:
    // 0x2f59d4: 0x3c01c61c  lui         $at, 0xC61C
    ctx->pc = 0x2f59d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50716 << 16));
label_2f59d8:
    // 0x2f59d8: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x2f59d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
label_2f59dc:
    // 0x2f59dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2f59dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2f59e0:
    // 0x2f59e0: 0x8c823128  lw          $v0, 0x3128($a0)
    ctx->pc = 0x2f59e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12584)));
label_2f59e4:
    // 0x2f59e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2f59e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f59e8:
    // 0x2f59e8: 0xe440114c  swc1        $f0, 0x114C($v0)
    ctx->pc = 0x2f59e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4428), bits); }
label_2f59ec:
    // 0x2f59ec: 0xac50113c  sw          $s0, 0x113C($v0)
    ctx->pc = 0x2f59ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4412), GPR_U32(ctx, 16));
label_2f59f0:
    // 0x2f59f0: 0xac401150  sw          $zero, 0x1150($v0)
    ctx->pc = 0x2f59f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4432), GPR_U32(ctx, 0));
label_2f59f4:
    // 0x2f59f4: 0xac401154  sw          $zero, 0x1154($v0)
    ctx->pc = 0x2f59f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4436), GPR_U32(ctx, 0));
label_2f59f8:
    // 0x2f59f8: 0xe4401140  swc1        $f0, 0x1140($v0)
    ctx->pc = 0x2f59f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4416), bits); }
label_2f59fc:
    // 0x2f59fc: 0xe4401144  swc1        $f0, 0x1144($v0)
    ctx->pc = 0x2f59fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4420), bits); }
label_2f5a00:
    // 0x2f5a00: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_2f5a04:
    if (ctx->pc == 0x2F5A04u) {
        ctx->pc = 0x2F5A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A00u;
        // 0x2f5a04: 0xe4401148  swc1        $f0, 0x1148($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4424), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5A08u;
        goto label_2f5a08;
    }
    ctx->pc = 0x2F5A00u;
    {
        const bool branch_taken_0x2f5a00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A00u;
        // 0x2f5a04: 0xe4401148  swc1        $f0, 0x1148($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4424), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a00) {
            ctx->pc = 0x2F5A30u;
            goto label_2f5a30;
        }
    }
    ctx->pc = 0x2F5A08u;
label_2f5a08:
    // 0x2f5a08: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f5a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f5a0c:
    // 0x2f5a0c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f5a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f5a10:
    // 0x2f5a10: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f5a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f5a14:
    // 0x2f5a14: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f5a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f5a18:
    // 0x2f5a18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f5a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f5a1c:
    // 0x2f5a1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f5a20:
    // 0x2f5a20: 0xc0c5b7a  jal         func_316DE8
label_2f5a24:
    if (ctx->pc == 0x2F5A24u) {
        ctx->pc = 0x2F5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A20u;
        // 0x2f5a24: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5A28u;
        goto label_2f5a28;
    }
    ctx->pc = 0x2F5A20u;
    SET_GPR_U32(ctx, 31, 0x2F5A28u);
    ctx->pc = 0x2F5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5A20u;
    // 0x2f5a24: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F5A20u, 0x2F5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5A28u;
label_2f5a28:
    // 0x2f5a28: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_2f5a2c:
    if (ctx->pc == 0x2F5A2Cu) {
        ctx->pc = 0x2F5A30u;
        goto label_2f5a30;
    }
    ctx->pc = 0x2F5A28u;
    {
        const bool branch_taken_0x2f5a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5a28) {
            ctx->pc = 0x2F5A5Cu;
            goto label_2f5a5c;
        }
    }
    ctx->pc = 0x2F5A30u;
label_2f5a30:
    // 0x2f5a30: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2f5a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2f5a34:
    // 0x2f5a34: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x2f5a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f5a38:
    // 0x2f5a38: 0xc440116c  lwc1        $f0, 0x116C($v0)
    ctx->pc = 0x2f5a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5a3c:
    // 0x2f5a3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2f5a3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2f5a40:
    // 0x2f5a40: 0xc4421170  lwc1        $f2, 0x1170($v0)
    ctx->pc = 0x2f5a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2f5a44:
    // 0x2f5a44: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2f5a44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2f5a48:
    // 0x2f5a48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2f5a48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2f5a4c:
    // 0x2f5a4c: 0xe4401150  swc1        $f0, 0x1150($v0)
    ctx->pc = 0x2f5a4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4432), bits); }
label_2f5a50:
    // 0x2f5a50: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x2f5a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f5a54:
    // 0x2f5a54: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x2f5a54u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_2f5a58:
    // 0x2f5a58: 0xe4421154  swc1        $f2, 0x1154($v0)
    ctx->pc = 0x2f5a58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4436), bits); }
label_2f5a5c:
    // 0x2f5a5c: 0x1a20000e  blez        $s1, . + 4 + (0xE << 2)
label_2f5a60:
    if (ctx->pc == 0x2F5A60u) {
        ctx->pc = 0x2F5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A5Cu;
        // 0x2f5a60: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5A64u;
        goto label_2f5a64;
    }
    ctx->pc = 0x2F5A5Cu;
    {
        const bool branch_taken_0x2f5a5c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2F5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A5Cu;
        // 0x2f5a60: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a5c) {
            ctx->pc = 0x2F5A98u;
            goto label_2f5a98;
        }
    }
    ctx->pc = 0x2F5A64u;
label_2f5a64:
    // 0x2f5a64: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x2f5a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_2f5a68:
    // 0x2f5a68: 0x24633148  addiu       $v1, $v1, 0x3148
    ctx->pc = 0x2f5a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_2f5a6c:
    // 0x2f5a6c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2f5a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2f5a70:
    // 0x2f5a70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f5a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f5a74:
    // 0x2f5a74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5a74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5a78:
    // 0x2f5a78: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f5a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f5a7c:
    // 0x2f5a7c: 0xc0c5bba  jal         func_316EE8
label_2f5a80:
    if (ctx->pc == 0x2F5A80u) {
        ctx->pc = 0x2F5A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A7Cu;
        // 0x2f5a80: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5A84u;
        goto label_2f5a84;
    }
    ctx->pc = 0x2F5A7Cu;
    SET_GPR_U32(ctx, 31, 0x2F5A84u);
    ctx->pc = 0x2F5A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5A7Cu;
    // 0x2f5a80: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5A7Cu, 0x2F5A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5A84u;
label_2f5a84:
    // 0x2f5a84: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2f5a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2f5a88:
    // 0x2f5a88: 0xe4401140  swc1        $f0, 0x1140($v0)
    ctx->pc = 0x2f5a88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4416), bits); }
label_2f5a8c:
    // 0x2f5a8c: 0xac40114c  sw          $zero, 0x114C($v0)
    ctx->pc = 0x2f5a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4428), GPR_U32(ctx, 0));
label_2f5a90:
    // 0x2f5a90: 0xac401144  sw          $zero, 0x1144($v0)
    ctx->pc = 0x2f5a90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4420), GPR_U32(ctx, 0));
label_2f5a94:
    // 0x2f5a94: 0xac401148  sw          $zero, 0x1148($v0)
    ctx->pc = 0x2f5a94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4424), GPR_U32(ctx, 0));
label_2f5a98:
    // 0x2f5a98: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2f5a98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_2f5a9c:
    // 0x2f5a9c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2f5aa0:
    if (ctx->pc == 0x2F5AA0u) {
        ctx->pc = 0x2F5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A9Cu;
        // 0x2f5aa0: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5AA4u;
        goto label_2f5aa4;
    }
    ctx->pc = 0x2F5A9Cu;
    {
        const bool branch_taken_0x2f5a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A9Cu;
        // 0x2f5aa0: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a9c) {
            ctx->pc = 0x2F5AD4u;
            goto label_2f5ad4;
        }
    }
    ctx->pc = 0x2F5AA4u;
label_2f5aa4:
    // 0x2f5aa4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5aa8:
    // 0x2f5aa8: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x2f5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_2f5aac:
    // 0x2f5aac: 0x24633148  addiu       $v1, $v1, 0x3148
    ctx->pc = 0x2f5aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_2f5ab0:
    // 0x2f5ab0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2f5ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2f5ab4:
    // 0x2f5ab4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2f5ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2f5ab8:
    // 0x2f5ab8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5abc:
    // 0x2f5abc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f5abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f5ac0:
    // 0x2f5ac0: 0xc0c5bba  jal         func_316EE8
label_2f5ac4:
    if (ctx->pc == 0x2F5AC4u) {
        ctx->pc = 0x2F5AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5AC0u;
        // 0x2f5ac4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5AC8u;
        goto label_2f5ac8;
    }
    ctx->pc = 0x2F5AC0u;
    SET_GPR_U32(ctx, 31, 0x2F5AC8u);
    ctx->pc = 0x2F5AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5AC0u;
    // 0x2f5ac4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5AC0u, 0x2F5AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5AC8u;
label_2f5ac8:
    // 0x2f5ac8: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2f5ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2f5acc:
    // 0x2f5acc: 0xe4401144  swc1        $f0, 0x1144($v0)
    ctx->pc = 0x2f5accu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4420), bits); }
label_2f5ad0:
    // 0x2f5ad0: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x2f5ad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_2f5ad4:
    // 0x2f5ad4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2f5ad8:
    if (ctx->pc == 0x2F5AD8u) {
        ctx->pc = 0x2F5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5AD4u;
        // 0x2f5ad8: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5ADCu;
        goto label_2f5adc;
    }
    ctx->pc = 0x2F5AD4u;
    {
        const bool branch_taken_0x2f5ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5AD4u;
        // 0x2f5ad8: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ad4) {
            ctx->pc = 0x2F5B0Cu;
            goto label_2f5b0c;
        }
    }
    ctx->pc = 0x2F5ADCu;
label_2f5adc:
    // 0x2f5adc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5ae0:
    // 0x2f5ae0: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x2f5ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_2f5ae4:
    // 0x2f5ae4: 0x24633148  addiu       $v1, $v1, 0x3148
    ctx->pc = 0x2f5ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_2f5ae8:
    // 0x2f5ae8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2f5ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2f5aec:
    // 0x2f5aec: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2f5aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2f5af0:
    // 0x2f5af0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5af0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5af4:
    // 0x2f5af4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f5af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f5af8:
    // 0x2f5af8: 0xc0c5bba  jal         func_316EE8
label_2f5afc:
    if (ctx->pc == 0x2F5AFCu) {
        ctx->pc = 0x2F5AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5AF8u;
        // 0x2f5afc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5B00u;
        goto label_2f5b00;
    }
    ctx->pc = 0x2F5AF8u;
    SET_GPR_U32(ctx, 31, 0x2F5B00u);
    ctx->pc = 0x2F5AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5AF8u;
    // 0x2f5afc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5AF8u, 0x2F5B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5B00u;
label_2f5b00:
    // 0x2f5b00: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2f5b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2f5b04:
    // 0x2f5b04: 0xe4401148  swc1        $f0, 0x1148($v0)
    ctx->pc = 0x2f5b04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4424), bits); }
label_2f5b08:
    // 0x2f5b08: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x2f5b08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_2f5b0c:
    // 0x2f5b0c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2f5b10:
    if (ctx->pc == 0x2F5B10u) {
        ctx->pc = 0x2F5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B0Cu;
        // 0x2f5b10: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5B14u;
        goto label_2f5b14;
    }
    ctx->pc = 0x2F5B0Cu;
    {
        const bool branch_taken_0x2f5b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B0Cu;
        // 0x2f5b10: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5b0c) {
            ctx->pc = 0x2F5B44u;
            goto label_2f5b44;
        }
    }
    ctx->pc = 0x2F5B14u;
label_2f5b14:
    // 0x2f5b14: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5b18:
    // 0x2f5b18: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x2f5b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_2f5b1c:
    // 0x2f5b1c: 0x24633148  addiu       $v1, $v1, 0x3148
    ctx->pc = 0x2f5b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_2f5b20:
    // 0x2f5b20: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2f5b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2f5b24:
    // 0x2f5b24: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x2f5b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_2f5b28:
    // 0x2f5b28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5b28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5b2c:
    // 0x2f5b2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f5b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f5b30:
    // 0x2f5b30: 0xc0c5bba  jal         func_316EE8
label_2f5b34:
    if (ctx->pc == 0x2F5B34u) {
        ctx->pc = 0x2F5B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B30u;
        // 0x2f5b34: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5B38u;
        goto label_2f5b38;
    }
    ctx->pc = 0x2F5B30u;
    SET_GPR_U32(ctx, 31, 0x2F5B38u);
    ctx->pc = 0x2F5B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5B30u;
    // 0x2f5b34: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5B30u, 0x2F5B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5B38u;
label_2f5b38:
    // 0x2f5b38: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2f5b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2f5b3c:
    // 0x2f5b3c: 0xe440114c  swc1        $f0, 0x114C($v0)
    ctx->pc = 0x2f5b3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4428), bits); }
label_2f5b40:
    // 0x2f5b40: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5b44:
    // 0x2f5b44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f5b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f5b48:
    // 0x2f5b48: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f5b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f5b4c:
    // 0x2f5b4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f5b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f5b50:
    // 0x2f5b50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f5b50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f5b54:
    // 0x2f5b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f5b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f5b58:
    // 0x2f5b58: 0x3e00008  jr          $ra
label_2f5b5c:
    if (ctx->pc == 0x2F5B5Cu) {
        ctx->pc = 0x2F5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B58u;
        // 0x2f5b5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5B60u;
        goto label_fallthrough_0x2f5b58;
    }
    ctx->pc = 0x2F5B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B58u;
        // 0x2f5b5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f5b58:
    ctx->pc = 0x2F5B60u;
}
