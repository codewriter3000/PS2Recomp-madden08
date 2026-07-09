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

// Function: FUN_006154e8
// Address: 0x6154e8 - 0x615728
void FUN_006154e8_0x6154e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006154e8_0x6154e8");
#endif

    switch (ctx->pc) {
        case 0x615594u: goto label_615594;
        case 0x6155a0u: goto label_6155a0;
        default: break;
    }

    ctx->pc = 0x6154e8u;

    // 0x6154e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6154e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6154ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6154ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6154f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6154f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6154f4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6154f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6154f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6154f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6154fc: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x6154fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x615500: 0x84c20ba0  lh          $v0, 0xBA0($a2)
    ctx->pc = 0x615500u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
    // 0x615504: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x615504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x615508: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x615508u;
    {
        const bool branch_taken_0x615508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615508u;
        // 0x61550c: 0x94c30ba0  lhu         $v1, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615508) {
            ctx->pc = 0x615514u;
            goto label_615514;
        }
    }
    ctx->pc = 0x615510u;
    // 0x615510: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x615510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_615514:
    // 0x615514: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x615514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x615518: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x615518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x61551c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61551cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615520: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x615520u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x615524: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x615524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x615528: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x615528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61552c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61552cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615530: 0x0  nop
    ctx->pc = 0x615530u;
    // NOP
    // 0x615534: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615534u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615538: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x615538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x61553c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61553cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x615540: 0x2402015e  addiu       $v0, $zero, 0x15E
    ctx->pc = 0x615540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
    // 0x615544: 0x240300af  addiu       $v1, $zero, 0xAF
    ctx->pc = 0x615544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x615548: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x615548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x61554c: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x61554cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x615550: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x615550u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x615554: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x615554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x615558: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x615558u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x61555c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x61555cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x615560: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x615560u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x615564: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x615564u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x615568: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x615568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    // 0x61556c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61556cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x615570: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615574: 0x90827d2d  lbu         $v0, 0x7D2D($a0)
    ctx->pc = 0x615574u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x615578: 0x0  nop
    ctx->pc = 0x615578u;
    // NOP
    // 0x61557c: 0x0  nop
    ctx->pc = 0x61557cu;
    // NOP
    // 0x615580: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x615580u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x615584: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x615584u;
    {
        const bool branch_taken_0x615584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x615588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615584u;
        // 0x615588: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615584) {
            ctx->pc = 0x61570Cu;
            goto label_61570c;
        }
    }
    ctx->pc = 0x61558Cu;
    // 0x61558c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61558Cu;
    SET_GPR_U32(ctx, 31, 0x615594u);
    ctx->pc = 0x615590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61558Cu;
    // 0x615590: 0x8f909830  lw          $s0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61558Cu, 0x615594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615594u;
label_615594:
    // 0x615594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x615594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615598: 0xc16ca4e  jal         func_5B2938
    ctx->pc = 0x615598u;
    SET_GPR_U32(ctx, 31, 0x6155A0u);
    ctx->pc = 0x61559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615598u;
    // 0x61559c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2938u, 0x615598u, 0x6155A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6155A0u;
label_6155a0:
    // 0x6155a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6155a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6155a4: 0x0  nop
    ctx->pc = 0x6155a4u;
    // NOP
    // 0x6155a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6155a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6155ac: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x6155acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x6155b0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6155b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6155b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6155b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6155b8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x6155b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6155bc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6155BCu;
    {
        const bool branch_taken_0x6155bc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6155C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6155BCu;
        // 0x6155c0: 0x46000882  mul.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6155bc) {
            ctx->pc = 0x6155D8u;
            goto label_6155d8;
        }
    }
    ctx->pc = 0x6155C4u;
    // 0x6155c4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x6155c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6155c8: 0x0  nop
    ctx->pc = 0x6155c8u;
    // NOP
    // 0x6155cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6155ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6155d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6155D0u;
    {
        const bool branch_taken_0x6155d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6155D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6155D0u;
        // 0x6155d4: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6155d0) {
            ctx->pc = 0x6155F8u;
            goto label_6155f8;
        }
    }
    ctx->pc = 0x6155D8u;
label_6155d8:
    // 0x6155d8: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x6155d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x6155dc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6155dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6155e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6155e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6155e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6155e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6155e8: 0x0  nop
    ctx->pc = 0x6155e8u;
    // NOP
    // 0x6155ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6155ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6155f0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6155f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6155f4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6155f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_6155f8:
    // 0x6155f8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6155f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6155fc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6155fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615600: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x615600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x615604: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615604u;
    {
        const bool branch_taken_0x615604 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615604u;
        // 0x615608: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615604) {
            ctx->pc = 0x615620u;
            goto label_615620;
        }
    }
    ctx->pc = 0x61560Cu;
    // 0x61560c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x61560cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615610: 0x0  nop
    ctx->pc = 0x615610u;
    // NOP
    // 0x615614: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615614u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615618: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615618u;
    {
        const bool branch_taken_0x615618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615618u;
        // 0x61561c: 0x46020842  mul.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615618) {
            ctx->pc = 0x615640u;
            goto label_615640;
        }
    }
    ctx->pc = 0x615620u;
label_615620:
    // 0x615620: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x615620u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x615624: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x615624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x615628: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61562c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x61562cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615630: 0x0  nop
    ctx->pc = 0x615630u;
    // NOP
    // 0x615634: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615634u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615638: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x615638u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x61563c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x61563cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_615640:
    // 0x615640: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615640u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615644: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615644u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615648: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x615648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61564c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61564cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615650: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x615650u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x615654: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x615654u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x615658: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615658u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x61565c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x61565cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615660: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x615660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x615664: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615664u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615668: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x615668u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x61566c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x61566cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x615670: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615670u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615674: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615678: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x615678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x61567c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61567Cu;
    {
        const bool branch_taken_0x61567c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61567Cu;
        // 0x615680: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61567c) {
            ctx->pc = 0x615698u;
            goto label_615698;
        }
    }
    ctx->pc = 0x615684u;
    // 0x615684: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x615684u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615688: 0x0  nop
    ctx->pc = 0x615688u;
    // NOP
    // 0x61568c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61568cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615690: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615690u;
    {
        const bool branch_taken_0x615690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615690u;
        // 0x615694: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615690) {
            ctx->pc = 0x6156B8u;
            goto label_6156b8;
        }
    }
    ctx->pc = 0x615698u;
label_615698:
    // 0x615698: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x615698u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x61569c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x61569cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6156a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6156a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6156a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6156a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6156a8: 0x0  nop
    ctx->pc = 0x6156a8u;
    // NOP
    // 0x6156ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6156acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6156b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6156b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6156b4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6156b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_6156b8:
    // 0x6156b8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6156b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6156bc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6156bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6156c0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x6156c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6156c4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6156C4u;
    {
        const bool branch_taken_0x6156c4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6156C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6156C4u;
        // 0x6156c8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6156c4) {
            ctx->pc = 0x6156E0u;
            goto label_6156e0;
        }
    }
    ctx->pc = 0x6156CCu;
    // 0x6156cc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x6156ccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6156d0: 0x0  nop
    ctx->pc = 0x6156d0u;
    // NOP
    // 0x6156d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6156d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6156d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6156D8u;
    {
        const bool branch_taken_0x6156d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6156DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6156D8u;
        // 0x6156dc: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6156d8) {
            ctx->pc = 0x615700u;
            goto label_615700;
        }
    }
    ctx->pc = 0x6156E0u;
label_6156e0:
    // 0x6156e0: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x6156e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x6156e4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6156e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6156e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6156e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6156ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6156ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6156f0: 0x0  nop
    ctx->pc = 0x6156f0u;
    // NOP
    // 0x6156f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6156f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6156f8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6156f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6156fc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6156fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_615700:
    // 0x615700: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615700u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615704: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615704u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615708: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x615708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_61570c:
    // 0x61570c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x61570cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x615710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x615710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x615714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x615714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x615718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61571c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x61571cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x615720: 0x3e00008  jr          $ra
    ctx->pc = 0x615720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615720u;
        // 0x615724: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615728u;
}
