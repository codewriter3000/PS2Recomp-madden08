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

// Function: sub_005DCC90
// Address: 0x5dcc90 - 0x5dcf38
void sub_005DCC90_0x5dcc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DCC90_0x5dcc90");
#endif

    switch (ctx->pc) {
        case 0x5dcd30u: goto label_5dcd30;
        case 0x5dcde0u: goto label_5dcde0;
        case 0x5dce08u: goto label_5dce08;
        case 0x5dce30u: goto label_5dce30;
        case 0x5dceb4u: goto label_5dceb4;
        case 0x5dcedcu: goto label_5dcedc;
        case 0x5dcf04u: goto label_5dcf04;
        default: break;
    }

    ctx->pc = 0x5dcc90u;

    // 0x5dcc90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5dcc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5dcc94: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5dcc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5dcc98: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5dcc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5dcc9c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5dcc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5dcca0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5dcca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dcca4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5dcca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5dcca8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5dcca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dccac: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5dccacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5dccb0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5dccb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dccb4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5dccb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5dccb8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x5dccb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dccbc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5dccbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5dccc0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5dccc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dccc4: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x5dccc4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x5dccc8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x5dccc8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dcccc: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5dccccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5dccd0: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5dccd0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5dccd4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5dccd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5dccd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dccd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dccdc: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x5dccdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5dcce0: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5DCCE0u;
    {
        const bool branch_taken_0x5dcce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DCCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCCE0u;
        // 0x5dcce4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcce0) {
            ctx->pc = 0x5DCDA4u;
            goto label_5dcda4;
        }
    }
    ctx->pc = 0x5DCCE8u;
    // 0x5dcce8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5dcce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5dccec: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5dccecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5dccf0: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5DCCF0u;
    {
        const bool branch_taken_0x5dccf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCCF0u;
        // 0x5dccf4: 0x24100041  addiu       $s0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dccf0) {
            ctx->pc = 0x5DCDA4u;
            goto label_5dcda4;
        }
    }
    ctx->pc = 0x5DCCF8u;
    // 0x5dccf8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5dccf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5dccfc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5dccfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5dcd00: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x5dcd00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x5dcd04: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x5dcd04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x5dcd08: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5dcd08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5dcd0c: 0x460ca301  sub.s       $f12, $f20, $f12
    ctx->pc = 0x5dcd0cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    // 0x5dcd10: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5dcd10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5dcd14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dcd14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dcd18: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x5dcd18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x5dcd1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dcd1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dcd20: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x5dcd20u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x5dcd24: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x5dcd24u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x5dcd28: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5DCD28u;
    SET_GPR_U32(ctx, 31, 0x5DCD30u);
    ctx->pc = 0x5DCD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCD28u;
    // 0x5dcd2c: 0x46016300  add.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5DCD28u, 0x5DCD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCD30u;
label_5dcd30:
    // 0x5dcd30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5dcd30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dcd34: 0x2c620023  sltiu       $v0, $v1, 0x23
    ctx->pc = 0x5dcd34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x5dcd38: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DCD38u;
    {
        const bool branch_taken_0x5dcd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dcd38) {
            ctx->pc = 0x5DCD3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCD38u;
            // 0x5dcd3c: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCD4Cu;
            goto label_5dcd4c;
        }
    }
    ctx->pc = 0x5DCD40u;
    // 0x5dcd40: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x5dcd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dcd44: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x5dcd44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x5dcd48: 0x202200b  movn        $a0, $s0, $v0
    ctx->pc = 0x5dcd48u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
label_5dcd4c:
    // 0x5dcd4c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DCD4Cu;
    {
        const bool branch_taken_0x5dcd4c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x5DCD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCD4Cu;
        // 0x5dcd50: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcd4c) {
            ctx->pc = 0x5DCD68u;
            goto label_5dcd68;
        }
    }
    ctx->pc = 0x5DCD54u;
    // 0x5dcd54: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x5dcd54u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dcd58: 0x0  nop
    ctx->pc = 0x5dcd58u;
    // NOP
    // 0x5dcd5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5dcd5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5dcd60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5DCD60u;
    {
        const bool branch_taken_0x5dcd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dcd60) {
            ctx->pc = 0x5DCD80u;
            goto label_5dcd80;
        }
    }
    ctx->pc = 0x5DCD68u;
label_5dcd68:
    // 0x5dcd68: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x5dcd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x5dcd6c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5dcd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5dcd70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5dcd70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dcd74: 0x0  nop
    ctx->pc = 0x5dcd74u;
    // NOP
    // 0x5dcd78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5dcd78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5dcd7c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5dcd7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5dcd80:
    // 0x5dcd80: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x5dcd80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x5dcd84: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x5dcd84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x5dcd88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dcd88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dcd8c: 0x0  nop
    ctx->pc = 0x5dcd8cu;
    // NOP
    // 0x5dcd90: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5dcd90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5dcd94: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5dcd94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5dcd98: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5dcd98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5dcd9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5DCD9Cu;
    {
        const bool branch_taken_0x5dcd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCD9Cu;
        // 0x5dcda0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcd9c) {
            ctx->pc = 0x5DCDB0u;
            goto label_5dcdb0;
        }
    }
    ctx->pc = 0x5DCDA4u;
label_5dcda4:
    // 0x5dcda4: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x5dcda4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x5dcda8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dcda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dcdac: 0x3610e38e  ori         $s0, $s0, 0xE38E
    ctx->pc = 0x5dcdacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)58254);
label_5dcdb0:
    // 0x5dcdb0: 0xc6410208  lwc1        $f1, 0x208($s2)
    ctx->pc = 0x5dcdb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dcdb4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5dcdb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dcdb8: 0x0  nop
    ctx->pc = 0x5dcdb8u;
    // NOP
    // 0x5dcdbc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5dcdbcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dcdc0: 0x0  nop
    ctx->pc = 0x5dcdc0u;
    // NOP
    // 0x5dcdc4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5DCDC4u;
    {
        const bool branch_taken_0x5dcdc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dcdc4) {
            ctx->pc = 0x5DCDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCDC4u;
            // 0x5dcdc8: 0x8e44020c  lw          $a0, 0x20C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCDD8u;
            goto label_5dcdd8;
        }
    }
    ctx->pc = 0x5DCDCCu;
    // 0x5dcdcc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DCDCCu;
    {
        const bool branch_taken_0x5dcdcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dcdcc) {
            ctx->pc = 0x5DCDECu;
            goto label_5dcdec;
        }
    }
    ctx->pc = 0x5DCDD4u;
    // 0x5dcdd4: 0x8e44020c  lw          $a0, 0x20C($s2)
    ctx->pc = 0x5dcdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
label_5dcdd8:
    // 0x5dcdd8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5DCDD8u;
    SET_GPR_U32(ctx, 31, 0x5DCDE0u);
    ctx->pc = 0x5DCDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCDD8u;
    // 0x5dcddc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5DCDD8u, 0x5DCDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCDE0u;
label_5dcde0:
    // 0x5dcde0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5dcde0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5dcde4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5DCDE4u;
    {
        const bool branch_taken_0x5dcde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dcde4) {
            ctx->pc = 0x5DCE30u;
            goto label_5dce30;
        }
    }
    ctx->pc = 0x5DCDECu;
label_5dcdec:
    // 0x5dcdec: 0x4615a036  c.le.s      $f20, $f21
    ctx->pc = 0x5dcdecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dcdf0: 0x0  nop
    ctx->pc = 0x5dcdf0u;
    // NOP
    // 0x5dcdf4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5DCDF4u;
    {
        const bool branch_taken_0x5dcdf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DCDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCDF4u;
        // 0x5dcdf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcdf4) {
            ctx->pc = 0x5DCE30u;
            goto label_5dce30;
        }
    }
    ctx->pc = 0x5DCDFCu;
    // 0x5dcdfc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5dcdfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dce00: 0xc177530  jal         func_5DD4C0
    ctx->pc = 0x5DCE00u;
    SET_GPR_U32(ctx, 31, 0x5DCE08u);
    ctx->pc = 0x5DCE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCE00u;
    // 0x5dce04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD4C0u, 0x5DCE00u, 0x5DCE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCE08u;
label_5dce08:
    // 0x5dce08: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5DCE08u;
    {
        const bool branch_taken_0x5dce08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DCE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCE08u;
        // 0x5dce0c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dce08) {
            ctx->pc = 0x5DCE30u;
            goto label_5dce30;
        }
    }
    ctx->pc = 0x5DCE10u;
    // 0x5dce10: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5dce10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5dce14: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5dce14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5dce18: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DCE18u;
    {
        const bool branch_taken_0x5dce18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5DCE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCE18u;
        // 0x5dce1c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dce18) {
            ctx->pc = 0x5DCE30u;
            goto label_5dce30;
        }
    }
    ctx->pc = 0x5DCE20u;
    // 0x5dce20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5dce20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dce24: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5dce24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dce28: 0xc1775e4  jal         func_5DD790
    ctx->pc = 0x5DCE28u;
    SET_GPR_U32(ctx, 31, 0x5DCE30u);
    ctx->pc = 0x5DCE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCE28u;
    // 0x5dce2c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD790u, 0x5DCE28u, 0x5DCE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCE30u;
label_5dce30:
    // 0x5dce30: 0x16a00035  bnez        $s5, . + 4 + (0x35 << 2)
    ctx->pc = 0x5DCE30u;
    {
        const bool branch_taken_0x5dce30 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DCE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCE30u;
        // 0x5dce34: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dce30) {
            ctx->pc = 0x5DCF08u;
            goto label_5dcf08;
        }
    }
    ctx->pc = 0x5DCE38u;
    // 0x5dce38: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x5dce38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5dce3c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5dce3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5dce40: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DCE40u;
    {
        const bool branch_taken_0x5dce40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DCE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCE40u;
        // 0x5dce44: 0x3c100038  lui         $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dce40) {
            ctx->pc = 0x5DCE64u;
            goto label_5dce64;
        }
    }
    ctx->pc = 0x5DCE48u;
    // 0x5dce48: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5dce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5dce4c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5dce4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5dce50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DCE50u;
    {
        const bool branch_taken_0x5dce50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCE50u;
        // 0x5dce54: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dce50) {
            ctx->pc = 0x5DCE60u;
            goto label_5dce60;
        }
    }
    ctx->pc = 0x5DCE58u;
    // 0x5dce58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DCE58u;
    {
        const bool branch_taken_0x5dce58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCE58u;
        // 0x5dce5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dce58) {
            ctx->pc = 0x5DCE68u;
            goto label_5dce68;
        }
    }
    ctx->pc = 0x5DCE60u;
label_5dce60:
    // 0x5dce60: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x5dce60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_5dce64:
    // 0x5dce64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dce64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5dce68:
    // 0x5dce68: 0xc6210208  lwc1        $f1, 0x208($s1)
    ctx->pc = 0x5dce68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dce6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5dce6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dce70: 0x0  nop
    ctx->pc = 0x5dce70u;
    // NOP
    // 0x5dce74: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5dce74u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dce78: 0x0  nop
    ctx->pc = 0x5dce78u;
    // NOP
    // 0x5dce7c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x5DCE7Cu;
    {
        const bool branch_taken_0x5dce7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DCE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCE7Cu;
        // 0x5dce80: 0x3610e38e  ori         $s0, $s0, 0xE38E (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)58254);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dce7c) {
            ctx->pc = 0x5DCEC0u;
            goto label_5dcec0;
        }
    }
    ctx->pc = 0x5DCE84u;
    // 0x5dce84: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5dce84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5dce88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dce88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dce8c: 0x0  nop
    ctx->pc = 0x5dce8cu;
    // NOP
    // 0x5dce90: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5dce90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dce94: 0x0  nop
    ctx->pc = 0x5dce94u;
    // NOP
    // 0x5dce98: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5DCE98u;
    {
        const bool branch_taken_0x5dce98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dce98) {
            ctx->pc = 0x5DCE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCE98u;
            // 0x5dce9c: 0x8e24020c  lw          $a0, 0x20C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCEACu;
            goto label_5dceac;
        }
    }
    ctx->pc = 0x5DCEA0u;
    // 0x5dcea0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DCEA0u;
    {
        const bool branch_taken_0x5dcea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dcea0) {
            ctx->pc = 0x5DCEC0u;
            goto label_5dcec0;
        }
    }
    ctx->pc = 0x5DCEA8u;
    // 0x5dcea8: 0x8e24020c  lw          $a0, 0x20C($s1)
    ctx->pc = 0x5dcea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
label_5dceac:
    // 0x5dceac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5DCEACu;
    SET_GPR_U32(ctx, 31, 0x5DCEB4u);
    ctx->pc = 0x5DCEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCEACu;
    // 0x5dceb0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5DCEACu, 0x5DCEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCEB4u;
label_5dceb4:
    // 0x5dceb4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5dceb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5dceb8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5DCEB8u;
    {
        const bool branch_taken_0x5dceb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCEB8u;
        // 0x5dcebc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dceb8) {
            ctx->pc = 0x5DCF08u;
            goto label_5dcf08;
        }
    }
    ctx->pc = 0x5DCEC0u;
label_5dcec0:
    // 0x5dcec0: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x5dcec0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dcec4: 0x0  nop
    ctx->pc = 0x5dcec4u;
    // NOP
    // 0x5dcec8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5DCEC8u;
    {
        const bool branch_taken_0x5dcec8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DCECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCEC8u;
        // 0x5dcecc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcec8) {
            ctx->pc = 0x5DCF04u;
            goto label_5dcf04;
        }
    }
    ctx->pc = 0x5DCED0u;
    // 0x5dced0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5dced0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dced4: 0xc177530  jal         func_5DD4C0
    ctx->pc = 0x5DCED4u;
    SET_GPR_U32(ctx, 31, 0x5DCEDCu);
    ctx->pc = 0x5DCED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCED4u;
    // 0x5dced8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD4C0u, 0x5DCED4u, 0x5DCEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCEDCu;
label_5dcedc:
    // 0x5dcedc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5DCEDCu;
    {
        const bool branch_taken_0x5dcedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DCEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCEDCu;
        // 0x5dcee0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcedc) {
            ctx->pc = 0x5DCF08u;
            goto label_5dcf08;
        }
    }
    ctx->pc = 0x5DCEE4u;
    // 0x5dcee4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5dcee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5dcee8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x5dcee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5dceec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5dceecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5dcef0: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DCEF0u;
    {
        const bool branch_taken_0x5dcef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5DCEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCEF0u;
        // 0x5dcef4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcef0) {
            ctx->pc = 0x5DCF08u;
            goto label_5dcf08;
        }
    }
    ctx->pc = 0x5DCEF8u;
    // 0x5dcef8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5dcef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dcefc: 0xc1775e4  jal         func_5DD790
    ctx->pc = 0x5DCEFCu;
    SET_GPR_U32(ctx, 31, 0x5DCF04u);
    ctx->pc = 0x5DCF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCEFCu;
    // 0x5dcf00: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD790u, 0x5DCEFCu, 0x5DCF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCF04u;
label_5dcf04:
    // 0x5dcf04: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5dcf04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5dcf08:
    // 0x5dcf08: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5dcf08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5dcf0c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5dcf0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5dcf10: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5dcf10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5dcf14: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5dcf14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dcf18: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5dcf18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dcf1c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5dcf1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dcf20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dcf20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dcf24: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x5dcf24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5dcf28: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5dcf28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dcf2c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DCF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DCF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCF2Cu;
        // 0x5dcf30: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DCF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DCF34u;
    // 0x5dcf34: 0x0  nop
    ctx->pc = 0x5dcf34u;
    // NOP
}
