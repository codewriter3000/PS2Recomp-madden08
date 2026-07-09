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

// Function: FUN_004af578
// Address: 0x4af578 - 0x4af5e0
void FUN_004af578_0x4af578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004af578_0x4af578");
#endif

    switch (ctx->pc) {
        case 0x4af5acu: goto label_4af5ac;
        case 0x4af5ccu: goto label_4af5cc;
        default: break;
    }

    ctx->pc = 0x4af578u;

    // 0x4af578: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4af578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4af57c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4af57cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4af580: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4af580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4af584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4af584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4af588: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4af588u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4af58c: 0xc49401cc  lwc1        $f20, 0x1CC($a0)
    ctx->pc = 0x4af58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4af590: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4af590u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4af594: 0x0  nop
    ctx->pc = 0x4af594u;
    // NOP
    // 0x4af598: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x4AF598u;
    {
        const bool branch_taken_0x4af598 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AF59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF598u;
        // 0x4af59c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af598) {
            ctx->pc = 0x4AF5C0u;
            goto label_4af5c0;
        }
    }
    ctx->pc = 0x4AF5A0u;
    // 0x4af5a0: 0x8c8501d0  lw          $a1, 0x1D0($a0)
    ctx->pc = 0x4af5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 464)));
    // 0x4af5a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AF5A4u;
    SET_GPR_U32(ctx, 31, 0x4AF5ACu);
    ctx->pc = 0x4AF5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF5A4u;
    // 0x4af5a8: 0x8c8401c8  lw          $a0, 0x1C8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AF5A4u, 0x4AF5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF5ACu;
label_4af5ac:
    // 0x4af5ac: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x4af5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x4af5b0: 0x346371c7  ori         $v1, $v1, 0x71C7
    ctx->pc = 0x4af5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29127);
    // 0x4af5b4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4af5b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4af5b8: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4AF5B8u;
    {
        const bool branch_taken_0x4af5b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4af5b8) {
            ctx->pc = 0x4AF5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF5B8u;
            // 0x4af5bc: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF5C0u;
            goto label_4af5c0;
        }
    }
    ctx->pc = 0x4AF5C0u;
label_4af5c0:
    // 0x4af5c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4af5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af5c4: 0xc12ca20  jal         func_4B2880
    ctx->pc = 0x4AF5C4u;
    SET_GPR_U32(ctx, 31, 0x4AF5CCu);
    ctx->pc = 0x4AF5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF5C4u;
    // 0x4af5c8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2880u, 0x4AF5C4u, 0x4AF5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF5CCu;
label_4af5cc:
    // 0x4af5cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4af5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af5d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4af5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4af5d4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4af5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4af5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF5D8u;
        // 0x4af5dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF5E0u;
}
