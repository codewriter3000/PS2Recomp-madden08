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

// Function: FUN_00733ce0
// Address: 0x733ce0 - 0x733e98
void FUN_00733ce0_0x733ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00733ce0_0x733ce0");
#endif

    switch (ctx->pc) {
        case 0x733d50u: goto label_733d50;
        default: break;
    }

    ctx->pc = 0x733ce0u;

    // 0x733ce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x733ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x733ce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x733ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733ce8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x733ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x733cec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x733cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x733cf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x733cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733cf4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x733cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x733cf8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x733cf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x733cfc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x733cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x733d00: 0x92220035  lbu         $v0, 0x35($s1)
    ctx->pc = 0x733d00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
    // 0x733d04: 0x922300bc  lbu         $v1, 0xBC($s1)
    ctx->pc = 0x733d04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
    // 0x733d08: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x733d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x733d0c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x733d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x733d10: 0x10920023  beq         $a0, $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x733D10u;
    {
        const bool branch_taken_0x733d10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x733D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733D10u;
        // 0x733d14: 0x2c470001  sltiu       $a3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733d10) {
            ctx->pc = 0x733DA0u;
            goto label_733da0;
        }
    }
    ctx->pc = 0x733D18u;
    // 0x733d18: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x733D18u;
    {
        const bool branch_taken_0x733d18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x733D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733D18u;
        // 0x733d1c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733d18) {
            ctx->pc = 0x733D38u;
            goto label_733d38;
        }
    }
    ctx->pc = 0x733D20u;
    // 0x733d20: 0x10820030  beq         $a0, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x733D20u;
    {
        const bool branch_taken_0x733d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x733D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733D20u;
        // 0x733d24: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733d20) {
            ctx->pc = 0x733DE4u;
            goto label_733de4;
        }
    }
    ctx->pc = 0x733D28u;
    // 0x733d28: 0x10820041  beq         $a0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x733D28u;
    {
        const bool branch_taken_0x733d28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x733D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733D28u;
        // 0x733d2c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733d28) {
            ctx->pc = 0x733E30u;
            goto label_733e30;
        }
    }
    ctx->pc = 0x733D30u;
    // 0x733d30: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x733D30u;
    {
        const bool branch_taken_0x733d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733D30u;
        // 0x733d34: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733d30) {
            ctx->pc = 0x733E84u;
            goto label_733e84;
        }
    }
    ctx->pc = 0x733D38u;
label_733d38:
    // 0x733d38: 0xc620006c  lwc1        $f0, 0x6C($s1)
    ctx->pc = 0x733d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x733d3c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x733d3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x733d40: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x733d40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x733d44: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x733d44u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x733d48: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x733D48u;
    SET_GPR_U32(ctx, 31, 0x733D50u);
    ctx->pc = 0x733D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733D48u;
    // 0x733d4c: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x733D48u, 0x733D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733D50u;
label_733d50:
    // 0x733d50: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x733d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x733d54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x733d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733d58: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x733d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x733d5c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x733d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x733d60: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x733d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x733d64: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x733d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x733d68: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x733d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x733d6c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x733d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x733d70: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x733d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x733d74: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x733d74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x733d78: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x733d78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x733d7c: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x733d7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x733d80: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x733d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x733d84: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x733d84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x733d88: 0x2021823  subu        $v1, $s0, $v0
    ctx->pc = 0x733d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x733d8c: 0x28630019  slti        $v1, $v1, 0x19
    ctx->pc = 0x733d8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x733d90: 0x3300b  movn        $a2, $zero, $v1
    ctx->pc = 0x733d90u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x733d94: 0x34c20004  ori         $v0, $a2, 0x4
    ctx->pc = 0x733d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4);
    // 0x733d98: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x733D98u;
    {
        const bool branch_taken_0x733d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733D98u;
        // 0x733d9c: 0x44300b  movn        $a2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733d98) {
            ctx->pc = 0x733E7Cu;
            goto label_733e7c;
        }
    }
    ctx->pc = 0x733DA0u;
label_733da0:
    // 0x733da0: 0x8e250074  lw          $a1, 0x74($s1)
    ctx->pc = 0x733da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x733da4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x733da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x733da8: 0x14a20035  bne         $a1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x733DA8u;
    {
        const bool branch_taken_0x733da8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x733DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733DA8u;
        // 0x733dac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733da8) {
            ctx->pc = 0x733E80u;
            goto label_733e80;
        }
    }
    ctx->pc = 0x733DB0u;
    // 0x733db0: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x733db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x733db4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x733db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x733db8: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x733db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x733dbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x733dbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x733dc0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x733dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733dc4: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x733dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x733dc8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x733dc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x733dcc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x733dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x733dd0: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x733DD0u;
    {
        const bool branch_taken_0x733dd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x733DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733DD0u;
        // 0x733dd4: 0x2300a  movz        $a2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733dd0) {
            ctx->pc = 0x733E80u;
            goto label_733e80;
        }
    }
    ctx->pc = 0x733DD8u;
    // 0x733dd8: 0x34c20080  ori         $v0, $a2, 0x80
    ctx->pc = 0x733dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
    // 0x733ddc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x733DDCu;
    {
        const bool branch_taken_0x733ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733DDCu;
        // 0x733de0: 0x47300b  movn        $a2, $v0, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733ddc) {
            ctx->pc = 0x733E80u;
            goto label_733e80;
        }
    }
    ctx->pc = 0x733DE4u;
label_733de4:
    // 0x733de4: 0xc620006c  lwc1        $f0, 0x6C($s1)
    ctx->pc = 0x733de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x733de8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x733de8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x733dec: 0xc6210080  lwc1        $f1, 0x80($s1)
    ctx->pc = 0x733decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x733df0: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x733df0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x733df4: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x733df4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x733df8: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x733df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x733dfc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x733dfcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x733e00: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x733e00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x733e04: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x733e04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x733e08: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x733e08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x733e0c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x733e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x733e10: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x733e10u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x733e14: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x733e14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x733e18: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x733E18u;
    {
        const bool branch_taken_0x733e18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x733E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733E18u;
        // 0x733e1c: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733e18) {
            ctx->pc = 0x733E7Cu;
            goto label_733e7c;
        }
    }
    ctx->pc = 0x733E20u;
    // 0x733e20: 0x28630032  slti        $v1, $v1, 0x32
    ctx->pc = 0x733e20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x733e24: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x733e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x733e28: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x733E28u;
    {
        const bool branch_taken_0x733e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733E28u;
        // 0x733e2c: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733e28) {
            ctx->pc = 0x733E78u;
            goto label_733e78;
        }
    }
    ctx->pc = 0x733E30u;
label_733e30:
    // 0x733e30: 0xc620006c  lwc1        $f0, 0x6C($s1)
    ctx->pc = 0x733e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x733e34: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x733e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x733e38: 0xc6210080  lwc1        $f1, 0x80($s1)
    ctx->pc = 0x733e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x733e3c: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x733e3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x733e40: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x733e40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x733e44: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x733e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x733e48: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x733e48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x733e4c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x733e4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x733e50: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x733e50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x733e54: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x733e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x733e58: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x733e58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x733e5c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x733e5cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x733e60: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x733e60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x733e64: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x733E64u;
    {
        const bool branch_taken_0x733e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x733E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733E64u;
        // 0x733e68: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733e64) {
            ctx->pc = 0x733E7Cu;
            goto label_733e7c;
        }
    }
    ctx->pc = 0x733E6Cu;
    // 0x733e6c: 0x28630019  slti        $v1, $v1, 0x19
    ctx->pc = 0x733e6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x733e70: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x733e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x733e74: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x733e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_733e78:
    // 0x733e78: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x733e78u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_733e7c:
    // 0x733e7c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x733e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_733e80:
    // 0x733e80: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x733e80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_733e84:
    // 0x733e84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x733e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x733e88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x733e88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x733e8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x733e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x733e90: 0x3e00008  jr          $ra
    ctx->pc = 0x733E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x733E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733E90u;
        // 0x733e94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x733E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x733E98u;
}
