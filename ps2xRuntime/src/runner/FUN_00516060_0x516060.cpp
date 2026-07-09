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

// Function: FUN_00516060
// Address: 0x516060 - 0x5160f8
void FUN_00516060_0x516060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00516060_0x516060");
#endif

    switch (ctx->pc) {
        case 0x516074u: goto label_516074;
        default: break;
    }

    ctx->pc = 0x516060u;

    // 0x516060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x516060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x516064: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x516064u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x516068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x516068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51606c: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x51606Cu;
    SET_GPR_U32(ctx, 31, 0x516074u);
    ctx->pc = 0x516070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51606Cu;
    // 0x516070: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x51606Cu, 0x516074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516074u;
label_516074:
    // 0x516074: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x516074u;
    {
        const bool branch_taken_0x516074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x516074) {
            ctx->pc = 0x5160A8u;
            goto label_5160a8;
        }
    }
    ctx->pc = 0x51607Cu;
    // 0x51607c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x51607cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x516080: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516080u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516084: 0x0  nop
    ctx->pc = 0x516084u;
    // NOP
    // 0x516088: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x516088u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51608c: 0x0  nop
    ctx->pc = 0x51608cu;
    // NOP
    // 0x516090: 0x45030014  bc1tl       . + 4 + (0x14 << 2)
    ctx->pc = 0x516090u;
    {
        const bool branch_taken_0x516090 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x516090) {
            ctx->pc = 0x516094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516090u;
            // 0x516094: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5160E4u;
            goto label_5160e4;
        }
    }
    ctx->pc = 0x516098u;
    // 0x516098: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x516098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x51609c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51609cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5160a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5160A0u;
    {
        const bool branch_taken_0x5160a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5160a0) {
            ctx->pc = 0x5160CCu;
            goto label_5160cc;
        }
    }
    ctx->pc = 0x5160A8u;
label_5160a8:
    // 0x5160a8: 0x3c01bfc0  lui         $at, 0xBFC0
    ctx->pc = 0x5160a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49088 << 16));
    // 0x5160ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5160acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5160b0: 0x0  nop
    ctx->pc = 0x5160b0u;
    // NOP
    // 0x5160b4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5160b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5160b8: 0x0  nop
    ctx->pc = 0x5160b8u;
    // NOP
    // 0x5160bc: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5160BCu;
    {
        const bool branch_taken_0x5160bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5160bc) {
            ctx->pc = 0x5160C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5160BCu;
            // 0x5160c0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5160E4u;
            goto label_5160e4;
        }
    }
    ctx->pc = 0x5160C4u;
    // 0x5160c4: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5160c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5160c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5160c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5160cc:
    // 0x5160cc: 0x0  nop
    ctx->pc = 0x5160ccu;
    // NOP
    // 0x5160d0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5160d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5160d4: 0x0  nop
    ctx->pc = 0x5160d4u;
    // NOP
    // 0x5160d8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x5160D8u;
    {
        const bool branch_taken_0x5160d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5160d8) {
            ctx->pc = 0x5160DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5160D8u;
            // 0x5160dc: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5160E8u;
            goto label_5160e8;
        }
    }
    ctx->pc = 0x5160E0u;
    // 0x5160e0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5160e0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5160e4:
    // 0x5160e4: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5160e4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5160e8:
    // 0x5160e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5160e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5160ec: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5160ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5160f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5160F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5160F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5160F0u;
        // 0x5160f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5160F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5160F8u;
}
