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

// Function: sub_0062FCD8
// Address: 0x62fcd8 - 0x630028
void sub_0062FCD8_0x62fcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062FCD8_0x62fcd8");
#endif

    switch (ctx->pc) {
        case 0x62fd08u: goto label_62fd08;
        case 0x62fd18u: goto label_62fd18;
        case 0x62fff4u: goto label_62fff4;
        case 0x630008u: goto label_630008;
        default: break;
    }

    ctx->pc = 0x62fcd8u;

    // 0x62fcd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x62fcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x62fcdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x62fcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x62fce0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x62fce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x62fce4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x62fce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fce8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x62fce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x62fcec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x62fcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x62fcf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62fcf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62fcf4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x62fcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x62fcf8: 0x104000c3  beqz        $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x62FCF8u;
    {
        const bool branch_taken_0x62fcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FCF8u;
        // 0x62fcfc: 0x30b300ff  andi        $s3, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fcf8) {
            ctx->pc = 0x630008u;
            goto label_630008;
        }
    }
    ctx->pc = 0x62FD00u;
    // 0x62fd00: 0xc186744  jal         func_619D10
    ctx->pc = 0x62FD00u;
    SET_GPR_U32(ctx, 31, 0x62FD08u);
    ctx->pc = 0x62FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FD00u;
    // 0x62fd04: 0x86510024  lh          $s1, 0x24($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D10u, 0x62FD00u, 0x62FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FD08u;
label_62fd08:
    // 0x62fd08: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x62fd08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x62fd0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x62fd0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fd10: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x62FD10u;
    SET_GPR_U32(ctx, 31, 0x62FD18u);
    ctx->pc = 0x62FD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FD10u;
    // 0x62fd14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD870u, 0x62FD10u, 0x62FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FD18u;
label_62fd18:
    // 0x62fd18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x62FD18u;
    {
        const bool branch_taken_0x62fd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62FD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FD18u;
        // 0x62fd1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fd18) {
            ctx->pc = 0x62FD2Cu;
            goto label_62fd2c;
        }
    }
    ctx->pc = 0x62FD20u;
    // 0x62fd20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x62fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62fd24: 0x508023  subu        $s0, $v0, $s0
    ctx->pc = 0x62fd24u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x62fd28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_62fd2c:
    // 0x62fd2c: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x62FD2Cu;
    {
        const bool branch_taken_0x62fd2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x62fd2c) {
            ctx->pc = 0x62FD74u;
            goto label_62fd74;
        }
    }
    ctx->pc = 0x62FD34u;
    // 0x62fd34: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62FD34u;
    {
        const bool branch_taken_0x62fd34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FD34u;
        // 0x62fd38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fd34) {
            ctx->pc = 0x62FD54u;
            goto label_62fd54;
        }
    }
    ctx->pc = 0x62FD3Cu;
    // 0x62fd3c: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x62FD3Cu;
    {
        const bool branch_taken_0x62fd3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x62FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FD3Cu;
        // 0x62fd40: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fd3c) {
            ctx->pc = 0x62FD88u;
            goto label_62fd88;
        }
    }
    ctx->pc = 0x62FD44u;
    // 0x62fd44: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x62FD44u;
    {
        const bool branch_taken_0x62fd44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x62FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FD44u;
        // 0x62fd48: 0x111400  sll         $v0, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fd44) {
            ctx->pc = 0x62FDA8u;
            goto label_62fda8;
        }
    }
    ctx->pc = 0x62FD4Cu;
    // 0x62fd4c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x62FD4Cu;
    {
        const bool branch_taken_0x62fd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FD4Cu;
        // 0x62fd50: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fd4c) {
            ctx->pc = 0x62FDE0u;
            goto label_62fde0;
        }
    }
    ctx->pc = 0x62FD54u;
label_62fd54:
    // 0x62fd54: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x62fd54u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62fd58: 0x0  nop
    ctx->pc = 0x62fd58u;
    // NOP
    // 0x62fd5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x62fd5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x62fd60: 0x3c013f86  lui         $at, 0x3F86
    ctx->pc = 0x62fd60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16262 << 16));
    // 0x62fd64: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x62fd64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x62fd68: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62fd68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62fd6c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x62FD6Cu;
    {
        const bool branch_taken_0x62fd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FD6Cu;
        // 0x62fd70: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fd6c) {
            ctx->pc = 0x62FDC8u;
            goto label_62fdc8;
        }
    }
    ctx->pc = 0x62FD74u;
label_62fd74:
    // 0x62fd74: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x62fd74u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62fd78: 0x0  nop
    ctx->pc = 0x62fd78u;
    // NOP
    // 0x62fd7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x62fd7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x62fd80: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x62FD80u;
    {
        const bool branch_taken_0x62fd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x62fd80) {
            ctx->pc = 0x62FDC8u;
            goto label_62fdc8;
        }
    }
    ctx->pc = 0x62FD88u;
label_62fd88:
    // 0x62fd88: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x62fd88u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62fd8c: 0x0  nop
    ctx->pc = 0x62fd8cu;
    // NOP
    // 0x62fd90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x62fd90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x62fd94: 0x3c013f78  lui         $at, 0x3F78
    ctx->pc = 0x62fd94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16248 << 16));
    // 0x62fd98: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x62fd98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x62fd9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62fd9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62fda0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x62FDA0u;
    {
        const bool branch_taken_0x62fda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FDA0u;
        // 0x62fda4: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fda0) {
            ctx->pc = 0x62FDC8u;
            goto label_62fdc8;
        }
    }
    ctx->pc = 0x62FDA8u;
label_62fda8:
    // 0x62fda8: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x62fda8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62fdac: 0x0  nop
    ctx->pc = 0x62fdacu;
    // NOP
    // 0x62fdb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x62fdb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x62fdb4: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x62fdb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x62fdb8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x62fdb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x62fdbc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62fdbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62fdc0: 0x0  nop
    ctx->pc = 0x62fdc0u;
    // NOP
    // 0x62fdc4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x62fdc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_62fdc8:
    // 0x62fdc8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x62fdc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x62fdcc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x62fdccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x62fdd0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x62fdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x62fdd4: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x62fdd4u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x62fdd8: 0x111400  sll         $v0, $s1, 16
    ctx->pc = 0x62fdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x62fddc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x62fddcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_62fde0:
    // 0x62fde0: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x62fde0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x62fde4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x62FDE4u;
    {
        const bool branch_taken_0x62fde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FDE4u;
        // 0x62fde8: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fde4) {
            ctx->pc = 0x62FDF0u;
            goto label_62fdf0;
        }
    }
    ctx->pc = 0x62FDECu;
    // 0x62fdec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x62fdecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_62fdf0:
    // 0x62fdf0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x62fdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x62fdf4: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x62fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x62fdf8: 0x90830b32  lbu         $v1, 0xB32($a0)
    ctx->pc = 0x62fdf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2866)));
    // 0x62fdfc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x62FDFCu;
    {
        const bool branch_taken_0x62fdfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FDFCu;
        // 0x62fe00: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fdfc) {
            ctx->pc = 0x62FE08u;
            goto label_62fe08;
        }
    }
    ctx->pc = 0x62FE04u;
    // 0x62fe04: 0x118883  sra         $s1, $s1, 2
    ctx->pc = 0x62fe04u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 2));
label_62fe08:
    // 0x62fe08: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x62fe08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x62fe0c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x62fe0cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62fe10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x62fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62fe14: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x62fe14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x62fe18: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x62fe18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x62fe1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62fe1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62fe20: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x62fe20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x62fe24: 0x46000902  mul.s       $f4, $f1, $f0
    ctx->pc = 0x62fe24u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x62fe28: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x62fe28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x62fe2c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x62fe2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x62fe30: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x62fe30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x62fe34: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x62fe34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x62fe38: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x62FE38u;
    {
        const bool branch_taken_0x62fe38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x62FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FE38u;
        // 0x62fe3c: 0xc48301d8  lwc1        $f3, 0x1D8($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fe38) {
            ctx->pc = 0x62FE74u;
            goto label_62fe74;
        }
    }
    ctx->pc = 0x62FE40u;
    // 0x62fe40: 0x84820b9c  lh          $v0, 0xB9C($a0)
    ctx->pc = 0x62fe40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2972)));
    // 0x62fe44: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x62fe44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x62fe48: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x62fe48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x62fe4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62fe4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62fe50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x62fe50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62fe54: 0x0  nop
    ctx->pc = 0x62fe54u;
    // NOP
    // 0x62fe58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x62fe58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x62fe5c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x62fe5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x62fe60: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x62fe60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x62fe64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62fe64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62fe68: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x62fe68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x62fe6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x62FE6Cu;
    {
        const bool branch_taken_0x62fe6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FE6Cu;
        // 0x62fe70: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fe6c) {
            ctx->pc = 0x62FE80u;
            goto label_62fe80;
        }
    }
    ctx->pc = 0x62FE74u;
label_62fe74:
    // 0x62fe74: 0x3c013f48  lui         $at, 0x3F48
    ctx->pc = 0x62fe74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16200 << 16));
    // 0x62fe78: 0x34211a4e  ori         $at, $at, 0x1A4E
    ctx->pc = 0x62fe78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6734);
    // 0x62fe7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62fe7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_62fe80:
    // 0x62fe80: 0x0  nop
    ctx->pc = 0x62fe80u;
    // NOP
    // 0x62fe84: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x62fe84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x62fe88: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x62fe88u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[0] = ctx->f[3] / ctx->f[0];
    // 0x62fe8c: 0x46000145  abs.s       $f5, $f0
    ctx->pc = 0x62fe8cu;
    ctx->f[5] = FPU_ABS_S(ctx->f[0]);
    // 0x62fe90: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x62fe90u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62fe94: 0x0  nop
    ctx->pc = 0x62fe94u;
    // NOP
    // 0x62fe98: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x62fe98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x62fe9c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x62fe9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x62fea0: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x62fea0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x62fea4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62fea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62fea8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62fea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62feac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62feacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62feb0: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x62feb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x62feb4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x62feb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x62feb8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x62feb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x62febc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62febcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62fec0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x62fec0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x62fec4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x62fec4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x62fec8: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x62fec8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x62fecc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x62feccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62fed0: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x62fed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x62fed4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x62fed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x62fed8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x62fed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62fedc: 0x0  nop
    ctx->pc = 0x62fedcu;
    // NOP
    // 0x62fee0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x62fee0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x62fee4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x62fee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x62fee8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62fee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62feec: 0x3c014302  lui         $at, 0x4302
    ctx->pc = 0x62feecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17154 << 16));
    // 0x62fef0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x62fef0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x62fef4: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x62fef4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x62fef8: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x62fef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x62fefc: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x62fefcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x62ff00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62ff00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62ff04: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x62ff04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x62ff08: 0x46051034  c.lt.s      $f2, $f5
    ctx->pc = 0x62ff08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ff0c: 0x46003181  sub.s       $f6, $f6, $f0
    ctx->pc = 0x62ff0cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x62ff10: 0x460120c1  sub.s       $f3, $f4, $f1
    ctx->pc = 0x62ff10u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x62ff14: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x62FF14u;
    {
        const bool branch_taken_0x62ff14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FF14u;
        // 0x62ff18: 0x460618e8  max.s       $f3, $f3, $f6 (Delay Slot)
        ctx->f[3] = std::max(ctx->f[3], ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ff14) {
            ctx->pc = 0x62FF34u;
            goto label_62ff34;
        }
    }
    ctx->pc = 0x62FF1Cu;
    // 0x62ff1c: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x62ff1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x62ff20: 0x3421ccd0  ori         $at, $at, 0xCCD0
    ctx->pc = 0x62ff20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52432);
    // 0x62ff24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62ff24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62ff28: 0x0  nop
    ctx->pc = 0x62ff28u;
    // NOP
    // 0x62ff2c: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x62ff2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x62ff30: 0x460039c0  add.s       $f7, $f7, $f0
    ctx->pc = 0x62ff30u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
label_62ff34:
    // 0x62ff34: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x62ff34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x62ff38: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62ff38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62ff3c: 0x460618c1  sub.s       $f3, $f3, $f6
    ctx->pc = 0x62ff3cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[6]);
    // 0x62ff40: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x62ff40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x62ff44: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x62ff44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x62ff48: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x62ff48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x62ff4c: 0x46023802  mul.s       $f0, $f7, $f2
    ctx->pc = 0x62ff4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[2]);
    // 0x62ff50: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x62ff50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x62ff54: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x62ff54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x62ff58: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x62ff58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x62ff5c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x62ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x62ff60: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x62ff60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x62ff64: 0x222182a  slt         $v1, $s1, $v0
    ctx->pc = 0x62ff64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62ff68: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x62ff68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62ff6c: 0x0  nop
    ctx->pc = 0x62ff6cu;
    // NOP
    // 0x62ff70: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x62ff70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x62ff74: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x62ff74u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x62ff78: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x62ff78u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62ff7c: 0x0  nop
    ctx->pc = 0x62ff7cu;
    // NOP
    // 0x62ff80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x62ff80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x62ff84: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x62ff84u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x62ff88: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62ff88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62ff8c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x62ff8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x62ff90: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x62ff90u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x62ff94: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x62ff94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x62ff98: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x62ff98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x62ff9c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x62ff9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x62ffa0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x62ffa0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x62ffa4: 0x651026  xor         $v0, $v1, $a1
    ctx->pc = 0x62ffa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x62ffa8: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x62FFA8u;
    {
        const bool branch_taken_0x62ffa8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FFA8u;
        // 0x62ffac: 0x2382b  sltu        $a3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ffa8) {
            ctx->pc = 0x62FFDCu;
            goto label_62ffdc;
        }
    }
    ctx->pc = 0x62FFB0u;
    // 0x62ffb0: 0x3406b60b  ori         $a2, $zero, 0xB60B
    ctx->pc = 0x62ffb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46603);
    // 0x62ffb4: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x62ffb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x62ffb8: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x62ffb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x62ffbc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x62FFBCu;
    {
        const bool branch_taken_0x62ffbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62ffbc) {
            ctx->pc = 0x62FFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62FFBCu;
            // 0x62ffc0: 0xae440018  sw          $a0, 0x18($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62FFE0u;
            goto label_62ffe0;
        }
    }
    ctx->pc = 0x62FFC4u;
    // 0x62ffc4: 0xa62023  subu        $a0, $a1, $a2
    ctx->pc = 0x62ffc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x62ffc8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x62ffc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x62ffcc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x62FFCCu;
    {
        const bool branch_taken_0x62ffcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62ffcc) {
            ctx->pc = 0x62FFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62FFCCu;
            // 0x62ffd0: 0xae430018  sw          $v1, 0x18($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62FFE0u;
            goto label_62ffe0;
        }
    }
    ctx->pc = 0x62FFD4u;
    // 0x62ffd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62FFD4u;
    {
        const bool branch_taken_0x62ffd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FFD4u;
        // 0x62ffd8: 0xae440018  sw          $a0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ffd4) {
            ctx->pc = 0x62FFE0u;
            goto label_62ffe0;
        }
    }
    ctx->pc = 0x62FFDCu;
label_62ffdc:
    // 0x62ffdc: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x62ffdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
label_62ffe0:
    // 0x62ffe0: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x62FFE0u;
    {
        const bool branch_taken_0x62ffe0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FFE0u;
        // 0x62ffe4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ffe0) {
            ctx->pc = 0x63000Cu;
            goto label_63000c;
        }
    }
    ctx->pc = 0x62FFE8u;
    // 0x62ffe8: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x62ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x62ffec: 0xc18c0f4  jal         func_6303D0
    ctx->pc = 0x62FFECu;
    SET_GPR_U32(ctx, 31, 0x62FFF4u);
    ctx->pc = 0x62FFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FFECu;
    // 0x62fff0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6303D0u, 0x62FFECu, 0x62FFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FFF4u;
label_62fff4:
    // 0x62fff4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62FFF4u;
    {
        const bool branch_taken_0x62fff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FFF4u;
        // 0x62fff8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fff4) {
            ctx->pc = 0x63000Cu;
            goto label_63000c;
        }
    }
    ctx->pc = 0x62FFFCu;
    // 0x62fffc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62fffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630000: 0xc18c7f4  jal         func_631FD0
    ctx->pc = 0x630000u;
    SET_GPR_U32(ctx, 31, 0x630008u);
    ctx->pc = 0x630004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630000u;
    // 0x630004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631FD0u, 0x630000u, 0x630008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630008u;
label_630008:
    // 0x630008: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x630008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_63000c:
    // 0x63000c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x63000cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x630010: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x630010u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x630014: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x630014u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x630018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x630018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63001c: 0x3e00008  jr          $ra
    ctx->pc = 0x63001Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x630020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63001Cu;
        // 0x630020: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63001Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x630024u;
    // 0x630024: 0x0  nop
    ctx->pc = 0x630024u;
    // NOP
}
