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

// Function: FUN_00663500
// Address: 0x663500 - 0x6635f8
void FUN_00663500_0x663500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00663500_0x663500");
#endif

    switch (ctx->pc) {
        case 0x663544u: goto label_663544;
        default: break;
    }

    ctx->pc = 0x663500u;

    // 0x663500: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x663500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x663504: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x663504u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x663508: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x663508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x66350c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x66350cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x663510: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x663510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x663514: 0x24631c60  addiu       $v1, $v1, 0x1C60
    ctx->pc = 0x663514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7264));
    // 0x663518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x663518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66351c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x66351cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x663520: 0x90c20009  lbu         $v0, 0x9($a2)
    ctx->pc = 0x663520u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x663524: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x663524u;
    {
        const bool branch_taken_0x663524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663524u;
        // 0x663528: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663524) {
            ctx->pc = 0x6635E0u;
            goto label_6635e0;
        }
    }
    ctx->pc = 0x66352Cu;
    // 0x66352c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x66352cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x663530: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x663534: 0x24a50a00  addiu       $a1, $a1, 0xA00
    ctx->pc = 0x663534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2560));
    // 0x663538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66353c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66353Cu;
    SET_GPR_U32(ctx, 31, 0x663544u);
    ctx->pc = 0x663540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66353Cu;
    // 0x663540: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66353Cu, 0x663544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663544u;
label_663544:
    // 0x663544: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x663544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x663548: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x663548u;
    {
        const bool branch_taken_0x663548 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x66354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663548u;
        // 0x66354c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663548) {
            ctx->pc = 0x663564u;
            goto label_663564;
        }
    }
    ctx->pc = 0x663550u;
    // 0x663550: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x663550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x663554: 0x0  nop
    ctx->pc = 0x663554u;
    // NOP
    // 0x663558: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x663558u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x66355c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x66355Cu;
    {
        const bool branch_taken_0x66355c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x66355c) {
            ctx->pc = 0x66357Cu;
            goto label_66357c;
        }
    }
    ctx->pc = 0x663564u;
label_663564:
    // 0x663564: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x663564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x663568: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x663568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66356c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x66356cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x663570: 0x0  nop
    ctx->pc = 0x663570u;
    // NOP
    // 0x663574: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x663574u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x663578: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x663578u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_66357c:
    // 0x66357c: 0x3c013ca5  lui         $at, 0x3CA5
    ctx->pc = 0x66357cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15525 << 16));
    // 0x663580: 0x34217eb5  ori         $at, $at, 0x7EB5
    ctx->pc = 0x663580u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32437);
    // 0x663584: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x663584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x663588: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x663588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x66358c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66358cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x663590: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x663590u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x663594: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x663594u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x663598: 0x0  nop
    ctx->pc = 0x663598u;
    // NOP
    // 0x66359c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x66359Cu;
    {
        const bool branch_taken_0x66359c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x66359c) {
            ctx->pc = 0x6635A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66359Cu;
            // 0x6635a0: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6635A4u;
            goto label_6635a4;
        }
    }
    ctx->pc = 0x6635A4u;
label_6635a4:
    // 0x6635a4: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x6635a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6635a8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6635a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6635ac: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x6635acu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6635b0: 0x0  nop
    ctx->pc = 0x6635b0u;
    // NOP
    // 0x6635b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6635b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6635b8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6635b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6635bc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6635bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6635c0: 0x0  nop
    ctx->pc = 0x6635c0u;
    // NOP
    // 0x6635c4: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x6635C4u;
    {
        const bool branch_taken_0x6635c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6635C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6635C4u;
        // 0x6635c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6635c4) {
            ctx->pc = 0x6635E4u;
            goto label_6635e4;
        }
    }
    ctx->pc = 0x6635CCu;
    // 0x6635cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6635ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6635d0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x6635d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6635d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6635d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6635d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6635D8u;
    {
        const bool branch_taken_0x6635d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6635DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6635D8u;
        // 0x6635dc: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6635d8) {
            ctx->pc = 0x6635E4u;
            goto label_6635e4;
        }
    }
    ctx->pc = 0x6635E0u;
label_6635e0:
    // 0x6635e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6635e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6635e4:
    // 0x6635e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6635e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6635e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6635e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6635ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6635ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6635f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6635F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6635F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6635F0u;
        // 0x6635f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6635F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6635F8u;
}
