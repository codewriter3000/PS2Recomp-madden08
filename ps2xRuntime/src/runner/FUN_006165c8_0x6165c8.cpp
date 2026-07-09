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

// Function: FUN_006165c8
// Address: 0x6165c8 - 0x61674c
void FUN_006165c8_0x6165c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006165c8_0x6165c8");
#endif

    switch (ctx->pc) {
        case 0x616604u: goto label_616604;
        default: break;
    }

    ctx->pc = 0x6165c8u;

    // 0x6165c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6165c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6165cc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6165ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6165d0: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x6165d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x6165d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6165d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6165d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6165d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6165dc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6165dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6165e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6165e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6165e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6165e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6165e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6165e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6165ec: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6165ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6165f0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6165f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6165f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6165f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6165f8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6165f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6165fc: 0xc16cd7c  jal         func_5B35F0
    ctx->pc = 0x6165FCu;
    SET_GPR_U32(ctx, 31, 0x616604u);
    ctx->pc = 0x616600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6165FCu;
    // 0x616600: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B35F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B35F0u, 0x6165FCu, 0x616604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616604u;
label_616604:
    // 0x616604: 0x86020ba0  lh          $v0, 0xBA0($s0)
    ctx->pc = 0x616604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x616608: 0x284200c1  slti        $v0, $v0, 0xC1
    ctx->pc = 0x616608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x61660c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x61660Cu;
    {
        const bool branch_taken_0x61660c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61660Cu;
        // 0x616610: 0x96030ba0  lhu         $v1, 0xBA0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61660c) {
            ctx->pc = 0x616618u;
            goto label_616618;
        }
    }
    ctx->pc = 0x616614u;
    // 0x616614: 0x240300c1  addiu       $v1, $zero, 0xC1
    ctx->pc = 0x616614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_616618:
    // 0x616618: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x616618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x61661c: 0x3c014341  lui         $at, 0x4341
    ctx->pc = 0x61661cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17217 << 16));
    // 0x616620: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x616620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616624: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x616624u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x616628: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x616628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61662c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61662cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616630: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616634: 0x0  nop
    ctx->pc = 0x616634u;
    // NOP
    // 0x616638: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616638u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61663c: 0x3c014218  lui         $at, 0x4218
    ctx->pc = 0x61663cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16920 << 16));
    // 0x616640: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x616640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x616644: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x616644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x616648: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x616648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x61664c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x61664cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x616650: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x616650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x616654: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x616654u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x616658: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x616658u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x61665c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x61665cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x616660: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x616660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x616664: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x616664u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x616668: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x616668u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x61666c: 0x0  nop
    ctx->pc = 0x61666cu;
    // NOP
    // 0x616670: 0x0  nop
    ctx->pc = 0x616670u;
    // NOP
    // 0x616674: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x616674u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x616678: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x616678u;
    {
        const bool branch_taken_0x616678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x61667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616678u;
        // 0x61667c: 0x46020040  add.s       $f1, $f0, $f2 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616678) {
            ctx->pc = 0x61668Cu;
            goto label_61668c;
        }
    }
    ctx->pc = 0x616680u;
    // 0x616680: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x616680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x616684: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x616684u;
    {
        const bool branch_taken_0x616684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616684u;
        // 0x616688: 0x30420002  andi        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616684) {
            ctx->pc = 0x616694u;
            goto label_616694;
        }
    }
    ctx->pc = 0x61668Cu;
label_61668c:
    // 0x61668c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x61668cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x616690: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x616690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_616694:
    // 0x616694: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x616694u;
    {
        const bool branch_taken_0x616694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616694u;
        // 0x616698: 0x24020190  addiu       $v0, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616694) {
            ctx->pc = 0x6166A4u;
            goto label_6166a4;
        }
    }
    ctx->pc = 0x61669Cu;
    // 0x61669c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x61669cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6166a0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x6166a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_6166a4:
    // 0x6166a4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6166a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6166a8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6166A8u;
    {
        const bool branch_taken_0x6166a8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6166ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6166A8u;
        // 0x6166ac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6166a8) {
            ctx->pc = 0x6166C4u;
            goto label_6166c4;
        }
    }
    ctx->pc = 0x6166B0u;
    // 0x6166b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6166b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6166b4: 0x0  nop
    ctx->pc = 0x6166b4u;
    // NOP
    // 0x6166b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6166b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6166bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6166BCu;
    {
        const bool branch_taken_0x6166bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6166C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6166BCu;
        // 0x6166c0: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6166bc) {
            ctx->pc = 0x6166E0u;
            goto label_6166e0;
        }
    }
    ctx->pc = 0x6166C4u;
label_6166c4:
    // 0x6166c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6166c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6166c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6166c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6166cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6166ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6166d0: 0x0  nop
    ctx->pc = 0x6166d0u;
    // NOP
    // 0x6166d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6166d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6166d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6166d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6166dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6166dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_6166e0:
    // 0x6166e0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6166e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6166e4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6166e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6166e8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x6166e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6166ec: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6166ECu;
    {
        const bool branch_taken_0x6166ec = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6166F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6166ECu;
        // 0x6166f0: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6166ec) {
            ctx->pc = 0x616708u;
            goto label_616708;
        }
    }
    ctx->pc = 0x6166F4u;
    // 0x6166f4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x6166f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6166f8: 0x0  nop
    ctx->pc = 0x6166f8u;
    // NOP
    // 0x6166fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6166fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616700: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x616700u;
    {
        const bool branch_taken_0x616700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616700u;
        // 0x616704: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616700) {
            ctx->pc = 0x616728u;
            goto label_616728;
        }
    }
    ctx->pc = 0x616708u;
label_616708:
    // 0x616708: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x616708u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x61670c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x61670cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x616710: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x616714: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616718: 0x0  nop
    ctx->pc = 0x616718u;
    // NOP
    // 0x61671c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61671cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616720: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616720u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x616724: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x616724u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_616728:
    // 0x616728: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616728u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x61672c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x61672cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616730: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x616730u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x616734: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x616734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x616738: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x616738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61673c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x61673cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x616740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x616740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x616744: 0x3e00008  jr          $ra
    ctx->pc = 0x616744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616744u;
        // 0x616748: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61674Cu;
}
