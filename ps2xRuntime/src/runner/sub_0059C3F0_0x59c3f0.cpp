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

// Function: sub_0059C3F0
// Address: 0x59c3f0 - 0x59c4c0
void sub_0059C3F0_0x59c3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059C3F0_0x59c3f0");
#endif

    switch (ctx->pc) {
        case 0x59c414u: goto label_59c414;
        case 0x59c448u: goto label_59c448;
        default: break;
    }

    ctx->pc = 0x59c3f0u;

    // 0x59c3f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59c3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59c3f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59c3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59c3f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59c3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59c3fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x59c3fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c400: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x59c400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59c404: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x59c404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59c408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59c40c: 0xc1e00d2  jal         func_780348
    ctx->pc = 0x59C40Cu;
    SET_GPR_U32(ctx, 31, 0x59C414u);
    ctx->pc = 0x59C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C40Cu;
    // 0x59c410: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780348u, 0x59C40Cu, 0x59C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C414u;
label_59c414:
    // 0x59c414: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59c414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c418: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x59C418u;
    {
        const bool branch_taken_0x59c418 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C418u;
        // 0x59c41c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c418) {
            ctx->pc = 0x59C4A4u;
            goto label_59c4a4;
        }
    }
    ctx->pc = 0x59C420u;
    // 0x59c420: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x59c420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x59c424: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x59C424u;
    {
        const bool branch_taken_0x59c424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C424u;
        // 0x59c428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c424) {
            ctx->pc = 0x59C4A0u;
            goto label_59c4a0;
        }
    }
    ctx->pc = 0x59C42Cu;
    // 0x59c42c: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x59c42cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x59c430: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x59c430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59c434: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x59c434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x59c438: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x59c438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x59c43c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x59c43cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x59c440: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59c440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59c444: 0x0  nop
    ctx->pc = 0x59c444u;
    // NOP
label_59c448:
    // 0x59c448: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x59c448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x59c44c: 0x54520010  bnel        $v0, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x59C44Cu;
    {
        const bool branch_taken_0x59c44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x59c44c) {
            ctx->pc = 0x59C450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59C44Cu;
            // 0x59c450: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59C490u;
            goto label_59c490;
        }
    }
    ctx->pc = 0x59C454u;
    // 0x59c454: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x59c454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59c458: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x59c458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x59c45c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x59c45cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x59c460: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x59c460u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x59c464: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x59c464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59c468: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x59c468u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x59c46c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x59c46cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x59c470: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x59c470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59c474: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x59c474u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x59c478: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x59c478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59c47c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x59c47cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x59c480: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x59c480u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x59c484: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x59c484u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x59c488: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x59c488u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x59c48c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x59c48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_59c490:
    // 0x59c490: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x59c490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x59c494: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x59c494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x59c498: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x59C498u;
    {
        const bool branch_taken_0x59c498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C498u;
        // 0x59c49c: 0x2463001c  addiu       $v1, $v1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c498) {
            ctx->pc = 0x59C448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59c448;
        }
    }
    ctx->pc = 0x59C4A0u;
label_59c4a0:
    // 0x59c4a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x59c4a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_59c4a4:
    // 0x59c4a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59c4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59c4a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59c4a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59c4ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59c4acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59c4b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59c4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59c4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x59C4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C4B4u;
        // 0x59c4b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59C4BCu;
    // 0x59c4bc: 0x0  nop
    ctx->pc = 0x59c4bcu;
    // NOP
}
