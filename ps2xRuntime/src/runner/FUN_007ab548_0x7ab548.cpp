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

// Function: FUN_007ab548
// Address: 0x7ab548 - 0x7ab5d0
void FUN_007ab548_0x7ab548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ab548_0x7ab548");
#endif

    switch (ctx->pc) {
        case 0x7ab57cu: goto label_7ab57c;
        case 0x7ab5b4u: goto label_7ab5b4;
        default: break;
    }

    ctx->pc = 0x7ab548u;

    // 0x7ab548: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ab548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ab54c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ab54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ab550: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ab550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ab554: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ab554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab558: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x7ab558u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7ab55c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7ab55cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab560: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x7ab560u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7ab564: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x7ab564u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x7ab568: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7ab568u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7ab56c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ab56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ab570: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7ab570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ab574: 0xc1ead36  jal         func_7AB4D8
    ctx->pc = 0x7AB574u;
    SET_GPR_U32(ctx, 31, 0x7AB57Cu);
    ctx->pc = 0x7AB578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB574u;
    // 0x7ab578: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB4D8u, 0x7AB574u, 0x7AB57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB57Cu;
label_7ab57c:
    // 0x7ab57c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7ab57cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7ab580: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7ab580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ab584: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x7ab584u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab588: 0x0  nop
    ctx->pc = 0x7ab588u;
    // NOP
    // 0x7ab58c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7AB58Cu;
    {
        const bool branch_taken_0x7ab58c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ab58c) {
            ctx->pc = 0x7AB590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB58Cu;
            // 0x7ab590: 0xc6140000  lwc1        $f20, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB594u;
            goto label_7ab594;
        }
    }
    ctx->pc = 0x7AB594u;
label_7ab594:
    // 0x7ab594: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x7ab594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x7ab598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ab598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab59c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7ab59cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7ab5a0: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x7ab5a0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x7ab5a4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x7ab5a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7ab5a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ab5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ab5ac: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x7AB5ACu;
    SET_GPR_U32(ctx, 31, 0x7AB5B4u);
    ctx->pc = 0x7AB5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB5ACu;
    // 0x7ab5b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x7AB5ACu, 0x7AB5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB5B4u;
label_7ab5b4:
    // 0x7ab5b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ab5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ab5b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ab5b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ab5bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ab5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ab5c0: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x7ab5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7ab5c4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7ab5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7ab5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB5C8u;
        // 0x7ab5cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB5D0u;
}
