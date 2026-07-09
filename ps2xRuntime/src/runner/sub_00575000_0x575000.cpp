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

// Function: sub_00575000
// Address: 0x575000 - 0x575170
void sub_00575000_0x575000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00575000_0x575000");
#endif

    switch (ctx->pc) {
        case 0x5750a0u: goto label_5750a0;
        case 0x5750b0u: goto label_5750b0;
        default: break;
    }

    ctx->pc = 0x575000u;

    // 0x575000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x575000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x575004: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x575004u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575008: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x575008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57500c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57500cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575010: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x575010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x575014: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x575014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x575018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57501c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x57501cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x575020: 0x10e2001d  beq         $a3, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x575020u;
    {
        const bool branch_taken_0x575020 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x575024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575020u;
        // 0x575024: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575020) {
            ctx->pc = 0x575098u;
            goto label_575098;
        }
    }
    ctx->pc = 0x575028u;
    // 0x575028: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x575028u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x57502c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x57502Cu;
    {
        const bool branch_taken_0x57502c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57502c) {
            ctx->pc = 0x575030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57502Cu;
            // 0x575030: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x575044u;
            goto label_575044;
        }
    }
    ctx->pc = 0x575034u;
    // 0x575034: 0x50e00011  beql        $a3, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x575034u;
    {
        const bool branch_taken_0x575034 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x575034) {
            ctx->pc = 0x575038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575034u;
            // 0x575038: 0x86050b98  lh          $a1, 0xB98($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2968)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57507Cu;
            goto label_57507c;
        }
    }
    ctx->pc = 0x57503Cu;
    // 0x57503c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x57503Cu;
    {
        const bool branch_taken_0x57503c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x57503c) {
            ctx->pc = 0x5750BCu;
            goto label_5750bc;
        }
    }
    ctx->pc = 0x575044u;
label_575044:
    // 0x575044: 0x10e2000c  beq         $a3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x575044u;
    {
        const bool branch_taken_0x575044 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x575048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575044u;
        // 0x575048: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575044) {
            ctx->pc = 0x575078u;
            goto label_575078;
        }
    }
    ctx->pc = 0x57504Cu;
    // 0x57504c: 0x14e2001b  bne         $a3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x57504Cu;
    {
        const bool branch_taken_0x57504c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x57504c) {
            ctx->pc = 0x5750BCu;
            goto label_5750bc;
        }
    }
    ctx->pc = 0x575054u;
    // 0x575054: 0x84620bb0  lh          $v0, 0xBB0($v1)
    ctx->pc = 0x575054u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2992)));
    // 0x575058: 0x86030b9a  lh          $v1, 0xB9A($s0)
    ctx->pc = 0x575058u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    // 0x57505c: 0x86050b98  lh          $a1, 0xB98($s0)
    ctx->pc = 0x57505cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2968)));
    // 0x575060: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x575060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x575064: 0x86040bae  lh          $a0, 0xBAE($s0)
    ctx->pc = 0x575064u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2990)));
    // 0x575068: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x575068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x57506c: 0x458821  addu        $s1, $v0, $a1
    ctx->pc = 0x57506cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x575070: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x575070u;
    {
        const bool branch_taken_0x575070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575070u;
        // 0x575074: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575070) {
            ctx->pc = 0x5750BCu;
            goto label_5750bc;
        }
    }
    ctx->pc = 0x575078u;
label_575078:
    // 0x575078: 0x86050b98  lh          $a1, 0xB98($s0)
    ctx->pc = 0x575078u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2968)));
label_57507c:
    // 0x57507c: 0x84620bb0  lh          $v0, 0xBB0($v1)
    ctx->pc = 0x57507cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2992)));
    // 0x575080: 0x86040bae  lh          $a0, 0xBAE($s0)
    ctx->pc = 0x575080u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2990)));
    // 0x575084: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x575084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x575088: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x575088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x57508c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x57508cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x575090: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x575090u;
    {
        const bool branch_taken_0x575090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575090u;
        // 0x575094: 0x458821  addu        $s1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575090) {
            ctx->pc = 0x5750BCu;
            goto label_5750bc;
        }
    }
    ctx->pc = 0x575098u;
label_575098:
    // 0x575098: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x575098u;
    SET_GPR_U32(ctx, 31, 0x5750A0u);
    ctx->pc = 0x57509Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575098u;
    // 0x57509c: 0x84710b98  lh          $s1, 0xB98($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x575098u, 0x5750A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5750A0u;
label_5750a0:
    // 0x5750a0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5750A0u;
    {
        const bool branch_taken_0x5750a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5750a0) {
            ctx->pc = 0x5750A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5750A0u;
            // 0x5750a4: 0x86040bb2  lh          $a0, 0xBB2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2994)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5750BCu;
            goto label_5750bc;
        }
    }
    ctx->pc = 0x5750A8u;
    // 0x5750a8: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x5750A8u;
    SET_GPR_U32(ctx, 31, 0x5750B0u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x5750A8u, 0x5750B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5750B0u;
label_5750b0:
    // 0x5750b0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x5750B0u;
    {
        const bool branch_taken_0x5750b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5750b0) {
            ctx->pc = 0x5750B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5750B0u;
            // 0x5750b4: 0x86040bb4  lh          $a0, 0xBB4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2996)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5750BCu;
            goto label_5750bc;
        }
    }
    ctx->pc = 0x5750B8u;
    // 0x5750b8: 0x86040bb2  lh          $a0, 0xBB2($s0)
    ctx->pc = 0x5750b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2994)));
label_5750bc:
    // 0x5750bc: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5750BCu;
    {
        const bool branch_taken_0x5750bc = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x5750C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5750BCu;
        // 0x5750c0: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5750bc) {
            ctx->pc = 0x5750D8u;
            goto label_5750d8;
        }
    }
    ctx->pc = 0x5750C4u;
    // 0x5750c4: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x5750c4u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5750c8: 0x0  nop
    ctx->pc = 0x5750c8u;
    // NOP
    // 0x5750cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5750ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5750d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5750D0u;
    {
        const bool branch_taken_0x5750d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5750d0) {
            ctx->pc = 0x5750F0u;
            goto label_5750f0;
        }
    }
    ctx->pc = 0x5750D8u;
label_5750d8:
    // 0x5750d8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x5750d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x5750dc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5750dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5750e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5750e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5750e4: 0x0  nop
    ctx->pc = 0x5750e4u;
    // NOP
    // 0x5750e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5750e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5750ec: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5750ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5750f0:
    // 0x5750f0: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x5750f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x5750f4: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x5750f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x5750f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5750f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5750fc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5750FCu;
    {
        const bool branch_taken_0x5750fc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x575100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5750FCu;
        // 0x575100: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5750fc) {
            ctx->pc = 0x575118u;
            goto label_575118;
        }
    }
    ctx->pc = 0x575104u;
    // 0x575104: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x575104u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x575108: 0x0  nop
    ctx->pc = 0x575108u;
    // NOP
    // 0x57510c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x57510cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x575110: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x575110u;
    {
        const bool branch_taken_0x575110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x575110) {
            ctx->pc = 0x575134u;
            goto label_575134;
        }
    }
    ctx->pc = 0x575118u;
label_575118:
    // 0x575118: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x575118u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x57511c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x57511cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x575120: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x575120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x575124: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x575124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x575128: 0x0  nop
    ctx->pc = 0x575128u;
    // NOP
    // 0x57512c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x57512cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x575130: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x575130u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_575134:
    // 0x575134: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x575134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x575138: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x575138u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x57513c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57513cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575140: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x575140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x575144: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x575144u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x575148: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x575148u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57514c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x57514cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x575150: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x575150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x575154: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x575154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x575158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x575158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57515c: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x57515cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x575160: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x575160u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x575164: 0x3e00008  jr          $ra
    ctx->pc = 0x575164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x575168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575164u;
        // 0x575168: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x575164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57516Cu;
    // 0x57516c: 0x0  nop
    ctx->pc = 0x57516cu;
    // NOP
}
