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

// Function: sub_0060F330
// Address: 0x60f330 - 0x60f3b8
void sub_0060F330_0x60f330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060F330_0x60f330");
#endif

    switch (ctx->pc) {
        case 0x60f344u: goto label_60f344;
        default: break;
    }

    ctx->pc = 0x60f330u;

    // 0x60f330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x60f330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x60f334: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x60f334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x60f338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60f338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60f33c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60F33Cu;
    SET_GPR_U32(ctx, 31, 0x60F344u);
    ctx->pc = 0x60F340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F33Cu;
    // 0x60f340: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60F33Cu, 0x60F344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F344u;
label_60f344:
    // 0x60f344: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x60f344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x60f348: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x60f348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x60f34c: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x60f34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x60f350: 0x12040013  beq         $s0, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x60F350u;
    {
        const bool branch_taken_0x60f350 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x60F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F350u;
        // 0x60f354: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f350) {
            ctx->pc = 0x60F3A0u;
            goto label_60f3a0;
        }
    }
    ctx->pc = 0x60F358u;
    // 0x60f358: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x60f358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60f35c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x60f35cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x60f360: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60f360u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60f364: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60f364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60f368: 0x0  nop
    ctx->pc = 0x60f368u;
    // NOP
    // 0x60f36c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x60f36cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f370: 0x0  nop
    ctx->pc = 0x60f370u;
    // NOP
    // 0x60f374: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x60F374u;
    {
        const bool branch_taken_0x60f374 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60f374) {
            ctx->pc = 0x60F378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60F374u;
            // 0x60f378: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60F3A4u;
            goto label_60f3a4;
        }
    }
    ctx->pc = 0x60F37Cu;
    // 0x60f37c: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x60f37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60f380: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x60f380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x60f384: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60f384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60f388: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60f388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60f38c: 0x0  nop
    ctx->pc = 0x60f38cu;
    // NOP
    // 0x60f390: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x60f390u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f394: 0x0  nop
    ctx->pc = 0x60f394u;
    // NOP
    // 0x60f398: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x60F398u;
    {
        const bool branch_taken_0x60f398 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x60F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F398u;
        // 0x60f39c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f398) {
            ctx->pc = 0x60F3A4u;
            goto label_60f3a4;
        }
    }
    ctx->pc = 0x60F3A0u;
label_60f3a0:
    // 0x60f3a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x60f3a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_60f3a4:
    // 0x60f3a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x60f3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60f3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60f3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60f3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x60F3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F3ACu;
        // 0x60f3b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60F3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60F3B4u;
    // 0x60f3b4: 0x0  nop
    ctx->pc = 0x60f3b4u;
    // NOP
}
