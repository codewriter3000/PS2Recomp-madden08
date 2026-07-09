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

// Function: FUN_00712868
// Address: 0x712868 - 0x712920
void FUN_00712868_0x712868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00712868_0x712868");
#endif

    switch (ctx->pc) {
        case 0x712880u: goto label_712880;
        default: break;
    }

    ctx->pc = 0x712868u;

    // 0x712868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x712868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x71286c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71286cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x712870: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x712870u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x712874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x712874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x712878: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x712878u;
    SET_GPR_U32(ctx, 31, 0x712880u);
    ctx->pc = 0x71287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712878u;
    // 0x71287c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x712878u, 0x712880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712880u;
label_712880:
    // 0x712880: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x712880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x712884: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x712884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x712888: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x712888u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x71288c: 0x0  nop
    ctx->pc = 0x71288cu;
    // NOP
    // 0x712890: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x712890u;
    {
        const bool branch_taken_0x712890 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x712894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712890u;
        // 0x712894: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712890) {
            ctx->pc = 0x7128E0u;
            goto label_7128e0;
        }
    }
    ctx->pc = 0x712898u;
    // 0x712898: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x712898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x71289c: 0x46141032  c.eq.s      $f2, $f20
    ctx->pc = 0x71289cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7128a0: 0x0  nop
    ctx->pc = 0x7128a0u;
    // NOP
    // 0x7128a4: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x7128A4u;
    {
        const bool branch_taken_0x7128a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7128A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7128A4u;
        // 0x7128a8: 0x24438778  addiu       $v1, $v0, -0x7888 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7128a4) {
            ctx->pc = 0x7128E4u;
            goto label_7128e4;
        }
    }
    ctx->pc = 0x7128ACu;
    // 0x7128ac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7128acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7128b0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7128b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7128b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7128b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7128b8: 0x24438778  addiu       $v1, $v0, -0x7888
    ctx->pc = 0x7128b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
    // 0x7128bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7128bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7128c0: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x7128c0u;
    { uint32_t bits = FAST_READ32(0x938790u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7128c4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x7128c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x7128c8: 0x46010500  add.s       $f20, $f0, $f1
    ctx->pc = 0x7128c8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7128cc: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7128ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7128d0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7128d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7128d4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7128d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7128d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7128D8u;
    {
        const bool branch_taken_0x7128d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7128DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7128D8u;
        // 0x7128dc: 0x22c03  sra         $a1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7128d8) {
            ctx->pc = 0x7128ECu;
            goto label_7128ec;
        }
    }
    ctx->pc = 0x7128E0u;
label_7128e0:
    // 0x7128e0: 0x24438778  addiu       $v1, $v0, -0x7888
    ctx->pc = 0x7128e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
label_7128e4:
    // 0x7128e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7128e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7128e8: 0x8465001c  lh          $a1, 0x1C($v1)
    ctx->pc = 0x7128e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
label_7128ec:
    // 0x7128ec: 0x96030020  lhu         $v1, 0x20($s0)
    ctx->pc = 0x7128ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7128f0: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x7128f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x7128f4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7128F4u;
    {
        const bool branch_taken_0x7128f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7128F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7128F4u;
        // 0x7128f8: 0x24828778  addiu       $v0, $a0, -0x7888 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7128f4) {
            ctx->pc = 0x712904u;
            goto label_712904;
        }
    }
    ctx->pc = 0x7128FCu;
    // 0x7128fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7128FCu;
    {
        const bool branch_taken_0x7128fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7128FCu;
        // 0x712900: 0xa440001c  sh          $zero, 0x1C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7128fc) {
            ctx->pc = 0x712908u;
            goto label_712908;
        }
    }
    ctx->pc = 0x712904u;
label_712904:
    // 0x712904: 0xa445001c  sh          $a1, 0x1C($v0)
    ctx->pc = 0x712904u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 5));
label_712908:
    // 0x712908: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x712908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71290c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x71290cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x712910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x712914: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x712914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x712918: 0x3e00008  jr          $ra
    ctx->pc = 0x712918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712918u;
        // 0x71291c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712920u;
}
