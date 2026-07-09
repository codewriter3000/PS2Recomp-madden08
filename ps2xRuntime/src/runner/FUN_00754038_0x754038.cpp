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

// Function: FUN_00754038
// Address: 0x754038 - 0x754410
void FUN_00754038_0x754038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00754038_0x754038");
#endif

    switch (ctx->pc) {
        case 0x754094u: goto label_754094;
        case 0x7542f0u: goto label_7542f0;
        case 0x754388u: goto label_754388;
        default: break;
    }

    ctx->pc = 0x754038u;

    // 0x754038: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x754038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x75403c: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x75403cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x754040: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x754040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754044: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x754044u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x754048: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x754048u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x75404c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x75404cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x754050: 0x4600a302  mul.s       $f12, $f20, $f0
    ctx->pc = 0x754050u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x754054: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x754054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x754058: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x754058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x75405c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x75405cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x754060: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x754060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x754064: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x754064u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x754068: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x754068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x75406c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x75406cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x754070: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x754070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x754074: 0x2414fec0  addiu       $s4, $zero, -0x140
    ctx->pc = 0x754074u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x754078: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x754078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x75407c: 0x24150140  addiu       $s5, $zero, 0x140
    ctx->pc = 0x75407cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x754080: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x754080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x754084: 0x2416ff90  addiu       $s6, $zero, -0x70
    ctx->pc = 0x754084u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x754088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x754088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75408c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x75408Cu;
    SET_GPR_U32(ctx, 31, 0x754094u);
    ctx->pc = 0x754090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75408Cu;
    // 0x754090: 0x24170070  addiu       $s7, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x75408Cu, 0x754094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754094u;
label_754094:
    // 0x754094: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x754098: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x754098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75409c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x75409cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7540a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7540a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7540a4: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7540A4u;
    {
        const bool branch_taken_0x7540a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7540A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7540A4u;
        // 0x7540a8: 0x46140201  sub.s       $f8, $f0, $f20 (Delay Slot)
        ctx->f[8] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7540a4) {
            ctx->pc = 0x7540D4u;
            goto label_7540d4;
        }
    }
    ctx->pc = 0x7540ACu;
    // 0x7540ac: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x7540acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7540b0: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x7540B0u;
    {
        const bool branch_taken_0x7540b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7540B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7540B0u;
        // 0x7540b4: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7540b0) {
            ctx->pc = 0x754204u;
            goto label_754204;
        }
    }
    ctx->pc = 0x7540B8u;
    // 0x7540b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7540b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7540bc: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7540BCu;
    {
        const bool branch_taken_0x7540bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7540C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7540BCu;
        // 0x7540c0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7540bc) {
            ctx->pc = 0x75414Cu;
            goto label_75414c;
        }
    }
    ctx->pc = 0x7540C4u;
    // 0x7540c4: 0x52020032  beql        $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x7540C4u;
    {
        const bool branch_taken_0x7540c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x7540c4) {
            ctx->pc = 0x7540C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7540C4u;
            // 0x7540c8: 0x24090080  addiu       $t1, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x754190u;
            goto label_754190;
        }
    }
    ctx->pc = 0x7540CCu;
    // 0x7540cc: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x7540CCu;
    {
        const bool branch_taken_0x7540cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7540D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7540CCu;
        // 0x7540d0: 0x3c022802  lui         $v0, 0x2802 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10242 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7540cc) {
            ctx->pc = 0x754208u;
            goto label_754208;
        }
    }
    ctx->pc = 0x7540D4u;
label_7540d4:
    // 0x7540d4: 0x44942000  mtc1        $s4, $f4
    ctx->pc = 0x7540d4u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x7540d8: 0x0  nop
    ctx->pc = 0x7540d8u;
    // NOP
    // 0x7540dc: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x7540dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x7540e0: 0x44963000  mtc1        $s6, $f6
    ctx->pc = 0x7540e0u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x7540e4: 0x0  nop
    ctx->pc = 0x7540e4u;
    // NOP
    // 0x7540e8: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x7540e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x7540ec: 0x44952800  mtc1        $s5, $f5
    ctx->pc = 0x7540ecu;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7540f0: 0x0  nop
    ctx->pc = 0x7540f0u;
    // NOP
    // 0x7540f4: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x7540f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x7540f8: 0x44973800  mtc1        $s7, $f7
    ctx->pc = 0x7540f8u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x7540fc: 0x0  nop
    ctx->pc = 0x7540fcu;
    // NOP
    // 0x754100: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x754100u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x754104: 0x46044042  mul.s       $f1, $f8, $f4
    ctx->pc = 0x754104u;
    ctx->f[1] = FPU_MUL_S(ctx->f[8], ctx->f[4]);
    // 0x754108: 0x46064002  mul.s       $f0, $f8, $f6
    ctx->pc = 0x754108u;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[6]);
    // 0x75410c: 0x46054082  mul.s       $f2, $f8, $f5
    ctx->pc = 0x75410cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[8], ctx->f[5]);
    // 0x754110: 0x460740c2  mul.s       $f3, $f8, $f7
    ctx->pc = 0x754110u;
    ctx->f[3] = FPU_MUL_S(ctx->f[8], ctx->f[7]);
    // 0x754114: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x754114u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x754118: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x754118u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x75411c: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x75411cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x754120: 0x460718c0  add.s       $f3, $f3, $f7
    ctx->pc = 0x754120u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[7]);
    // 0x754124: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x754124u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x754128: 0x44142000  mfc1        $s4, $f4
    ctx->pc = 0x754128u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x75412c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75412cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x754130: 0x44160800  mfc1        $s6, $f1
    ctx->pc = 0x754130u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
    // 0x754134: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x754134u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x754138: 0x44150800  mfc1        $s5, $f1
    ctx->pc = 0x754138u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x75413c: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75413cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x754140: 0x44170000  mfc1        $s7, $f0
    ctx->pc = 0x754140u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x754144: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x754144u;
    {
        const bool branch_taken_0x754144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754144u;
        // 0x754148: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754144) {
            ctx->pc = 0x754204u;
            goto label_754204;
        }
    }
    ctx->pc = 0x75414Cu;
label_75414c:
    // 0x75414c: 0x3c014420  lui         $at, 0x4420
    ctx->pc = 0x75414cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17440 << 16));
    // 0x754150: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x754150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754154: 0x44950800  mtc1        $s5, $f1
    ctx->pc = 0x754154u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754158: 0x0  nop
    ctx->pc = 0x754158u;
    // NOP
    // 0x75415c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75415cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x754160: 0x44941000  mtc1        $s4, $f2
    ctx->pc = 0x754160u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x754164: 0x0  nop
    ctx->pc = 0x754164u;
    // NOP
    // 0x754168: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x754168u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x75416c: 0x46004002  mul.s       $f0, $f8, $f0
    ctx->pc = 0x75416cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
    // 0x754170: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x754170u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x754174: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x754174u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x754178: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x754178u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x75417c: 0x44151000  mfc1        $s5, $f2
    ctx->pc = 0x75417cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x754180: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x754180u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x754184: 0x44140800  mfc1        $s4, $f1
    ctx->pc = 0x754184u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x754188: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x754188u;
    {
        const bool branch_taken_0x754188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754188u;
        // 0x75418c: 0x24090080  addiu       $t1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754188) {
            ctx->pc = 0x754200u;
            goto label_754200;
        }
    }
    ctx->pc = 0x754190u;
label_754190:
    // 0x754190: 0x44941800  mtc1        $s4, $f3
    ctx->pc = 0x754190u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x754194: 0x0  nop
    ctx->pc = 0x754194u;
    // NOP
    // 0x754198: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x754198u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x75419c: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x75419cu;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7541a0: 0x0  nop
    ctx->pc = 0x7541a0u;
    // NOP
    // 0x7541a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7541a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7541a8: 0x44960800  mtc1        $s6, $f1
    ctx->pc = 0x7541a8u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7541ac: 0x0  nop
    ctx->pc = 0x7541acu;
    // NOP
    // 0x7541b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7541b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7541b4: 0x44971000  mtc1        $s7, $f2
    ctx->pc = 0x7541b4u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7541b8: 0x0  nop
    ctx->pc = 0x7541b8u;
    // NOP
    // 0x7541bc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7541bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7541c0: 0x46034142  mul.s       $f5, $f8, $f3
    ctx->pc = 0x7541c0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[8], ctx->f[3]);
    // 0x7541c4: 0x46004182  mul.s       $f6, $f8, $f0
    ctx->pc = 0x7541c4u;
    ctx->f[6] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
    // 0x7541c8: 0x46014102  mul.s       $f4, $f8, $f1
    ctx->pc = 0x7541c8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x7541cc: 0x460241c2  mul.s       $f7, $f8, $f2
    ctx->pc = 0x7541ccu;
    ctx->f[7] = FPU_MUL_S(ctx->f[8], ctx->f[2]);
    // 0x7541d0: 0x460518c1  sub.s       $f3, $f3, $f5
    ctx->pc = 0x7541d0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x7541d4: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x7541d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x7541d8: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x7541d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x7541dc: 0x46071081  sub.s       $f2, $f2, $f7
    ctx->pc = 0x7541dcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[7]);
    // 0x7541e0: 0x46001924  .word       0x46001924                   # cvt.w.s     $f4, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7541e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7541e4: 0x44142000  mfc1        $s4, $f4
    ctx->pc = 0x7541e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x7541e8: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7541e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x7541ec: 0x44151800  mfc1        $s5, $f3
    ctx->pc = 0x7541ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x7541f0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7541f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7541f4: 0x44160000  mfc1        $s6, $f0
    ctx->pc = 0x7541f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
    // 0x7541f8: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7541f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7541fc: 0x44170000  mfc1        $s7, $f0
    ctx->pc = 0x7541fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
label_754200:
    // 0x754200: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x754200u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_754204:
    // 0x754204: 0x3c022802  lui         $v0, 0x2802
    ctx->pc = 0x754204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10242 << 16));
label_754208:
    // 0x754208: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x754208u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x75420c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x75420cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x754210: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x754210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x754214: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x754214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x754218: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x754218u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x75421c: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x75421cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x754220: 0x3404801a  ori         $a0, $zero, 0x801A
    ctx->pc = 0x754220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32794);
    // 0x754224: 0x4237c  dsll32      $a0, $a0, 13
    ctx->pc = 0x754224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 13));
    // 0x754228: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x754228u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x75422c: 0xfe040000  sd          $a0, 0x0($s0)
    ctx->pc = 0x75422cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 4));
    // 0x754230: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x754230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x754234: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x754234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x754238: 0xfe600000  sd          $zero, 0x0($s3)
    ctx->pc = 0x754238u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 0));
    // 0x75423c: 0xfe630008  sd          $v1, 0x8($s3)
    ctx->pc = 0x75423cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 3));
    // 0x754240: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x754240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x754244: 0x34048400  ori         $a0, $zero, 0x8400
    ctx->pc = 0x754244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33792);
    // 0x754248: 0x426f8  dsll        $a0, $a0, 27
    ctx->pc = 0x754248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 27);
    // 0x75424c: 0x3484c000  ori         $a0, $a0, 0xC000
    ctx->pc = 0x75424cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
    // 0x754250: 0x424f8  dsll        $a0, $a0, 19
    ctx->pc = 0x754250u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 19);
    // 0x754254: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x754254u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x754258: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x754258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x75425c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x75425cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x754260: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x754260u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
    // 0x754264: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x754264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    // 0x754268: 0xfe630008  sd          $v1, 0x8($s3)
    ctx->pc = 0x754268u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 3));
    // 0x75426c: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x75426cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x754270: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x754270u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x754274: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x754274u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x754278: 0xfe640000  sd          $a0, 0x0($s3)
    ctx->pc = 0x754278u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 4));
    // 0x75427c: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x75427cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x754280: 0xfe620008  sd          $v0, 0x8($s3)
    ctx->pc = 0x754280u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 2));
    // 0x754284: 0x24040150  addiu       $a0, $zero, 0x150
    ctx->pc = 0x754284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x754288: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x754288u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x75428c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x75428cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x754290: 0xfe680000  sd          $t0, 0x0($s3)
    ctx->pc = 0x754290u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 8));
    // 0x754294: 0x34068080  ori         $a2, $zero, 0x8080
    ctx->pc = 0x754294u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x754298: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x754298u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x75429c: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x75429cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x7542a0: 0xfe630008  sd          $v1, 0x8($s3)
    ctx->pc = 0x7542a0u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 3));
    // 0x7542a4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x7542a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7542a8: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x7542a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x7542ac: 0x9183c  dsll32      $v1, $t1, 0
    ctx->pc = 0x7542acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (32 + 0));
    // 0x7542b0: 0xfe640000  sd          $a0, 0x0($s3)
    ctx->pc = 0x7542b0u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 4));
    // 0x7542b4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7542b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7542b8: 0xfe650008  sd          $a1, 0x8($s3)
    ctx->pc = 0x7542b8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 5));
    // 0x7542bc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7542bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7542c0: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x7542c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x7542c4: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x7542c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7542c8: 0xfe680008  sd          $t0, 0x8($s3)
    ctx->pc = 0x7542c8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 8));
    // 0x7542cc: 0x2412004e  addiu       $s2, $zero, 0x4E
    ctx->pc = 0x7542ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x7542d0: 0xfe660000  sd          $a2, 0x0($s3)
    ctx->pc = 0x7542d0u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 6));
    // 0x7542d4: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x7542d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x7542d8: 0xfe670008  sd          $a3, 0x8($s3)
    ctx->pc = 0x7542d8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 7));
    // 0x7542dc: 0xfe600000  sd          $zero, 0x0($s3)
    ctx->pc = 0x7542dcu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 0));
    // 0x7542e0: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x7542e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x7542e4: 0xfe630000  sd          $v1, 0x0($s3)
    ctx->pc = 0x7542e4u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
    // 0x7542e8: 0xc1f00a4  jal         func_7C0290
    ctx->pc = 0x7542E8u;
    SET_GPR_U32(ctx, 31, 0x7542F0u);
    ctx->pc = 0x7542ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7542E8u;
    // 0x7542ec: 0xfe620008  sd          $v0, 0x8($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x7542E8u, 0x7542F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7542F0u;
label_7542f0:
    // 0x7542f0: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x7542f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x7542f4: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x7542f4u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
    // 0x7542f8: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x7542f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7542fc: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x7542fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x754300: 0xfe720008  sd          $s2, 0x8($s3)
    ctx->pc = 0x754300u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 18));
    // 0x754304: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x754304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x754308: 0x142100  sll         $a0, $s4, 4
    ctx->pc = 0x754308u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x75430c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x75430cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x754310: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x754310u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x754314: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x754314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x754318: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x754318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x75431c: 0xfe670008  sd          $a3, 0x8($s3)
    ctx->pc = 0x75431cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 7));
    // 0x754320: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x754320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x754324: 0xfe600000  sd          $zero, 0x0($s3)
    ctx->pc = 0x754324u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 0));
    // 0x754328: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x754328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x75432c: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x75432cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x754330: 0x171900  sll         $v1, $s7, 4
    ctx->pc = 0x754330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x754334: 0xfe640000  sd          $a0, 0x0($s3)
    ctx->pc = 0x754334u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 4));
    // 0x754338: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x754338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x75433c: 0xfe620008  sd          $v0, 0x8($s3)
    ctx->pc = 0x75433cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 2));
    // 0x754340: 0x152900  sll         $a1, $s5, 4
    ctx->pc = 0x754340u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x754344: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x754344u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x754348: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x754348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x75434c: 0x8f82d0f0  lw          $v0, -0x2F10($gp)
    ctx->pc = 0x75434cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955248)));
    // 0x754350: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x754350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x754354: 0x8f84d0ec  lw          $a0, -0x2F14($gp)
    ctx->pc = 0x754354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955244)));
    // 0x754358: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x754358u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x75435c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x75435cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x754360: 0xfe670008  sd          $a3, 0x8($s3)
    ctx->pc = 0x754360u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 7));
    // 0x754364: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x754364u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x754368: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x754368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x75436c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x75436cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x754370: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x754370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x754374: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x754374u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
    // 0x754378: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x754378u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x75437c: 0xfe650000  sd          $a1, 0x0($s3)
    ctx->pc = 0x75437cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 5));
    // 0x754380: 0xc1f009c  jal         func_7C0270
    ctx->pc = 0x754380u;
    SET_GPR_U32(ctx, 31, 0x754388u);
    ctx->pc = 0x754384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754380u;
    // 0x754384: 0xfe630008  sd          $v1, 0x8($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0270u, 0x754380u, 0x754388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754388u;
label_754388:
    // 0x754388: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x754388u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x75438c: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x75438cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
    // 0x754390: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x754390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x754394: 0xfe720008  sd          $s2, 0x8($s3)
    ctx->pc = 0x754394u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 18));
    // 0x754398: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x754398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
    // 0x75439c: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x75439cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x7543a0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7543a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7543a4: 0x2711823  subu        $v1, $s3, $s1
    ctx->pc = 0x7543a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x7543a8: 0x2701023  subu        $v0, $s3, $s0
    ctx->pc = 0x7543a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x7543ac: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x7543acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x7543b0: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7543b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7543b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7543b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7543b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7543b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7543bc: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x7543bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7543c0: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7543c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7543c4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7543c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7543c8: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x7543c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7543cc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7543ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7543d0: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x7543d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x7543d4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x7543d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x7543d8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7543d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7543dc: 0xfe240000  sd          $a0, 0x0($s1)
    ctx->pc = 0x7543dcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 4));
    // 0x7543e0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7543e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x7543e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7543e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7543e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7543e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7543ec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7543ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7543f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7543f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7543f4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7543f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7543f8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7543f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7543fc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7543fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x754400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x754404: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x754404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x754408: 0x3e00008  jr          $ra
    ctx->pc = 0x754408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754408u;
        // 0x75440c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754410u;
}
