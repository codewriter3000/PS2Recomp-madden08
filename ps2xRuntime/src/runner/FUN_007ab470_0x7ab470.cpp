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

// Function: FUN_007ab470
// Address: 0x7ab470 - 0x7ab4d8
void FUN_007ab470_0x7ab470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ab470_0x7ab470");
#endif

    switch (ctx->pc) {
        case 0x7ab4ccu: goto label_7ab4cc;
        default: break;
    }

    ctx->pc = 0x7ab470u;

    // 0x7ab470: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7ab470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7ab474: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7ab474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ab478: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ab478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ab47c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ab47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ab480: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x7ab480u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab484: 0x0  nop
    ctx->pc = 0x7ab484u;
    // NOP
    // 0x7ab488: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7AB488u;
    {
        const bool branch_taken_0x7ab488 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB488u;
        // 0x7ab48c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab488) {
            ctx->pc = 0x7AB494u;
            goto label_7ab494;
        }
    }
    ctx->pc = 0x7AB490u;
    // 0x7ab490: 0xe48c0000  swc1        $f12, 0x0($a0)
    ctx->pc = 0x7ab490u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_7ab494:
    // 0x7ab494: 0x46006832  c.eq.s      $f13, $f0
    ctx->pc = 0x7ab494u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab498: 0x0  nop
    ctx->pc = 0x7ab498u;
    // NOP
    // 0x7ab49c: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7AB49Cu;
    {
        const bool branch_taken_0x7ab49c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ab49c) {
            ctx->pc = 0x7AB4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB49Cu;
            // 0x7ab4a0: 0xe48d0004  swc1        $f13, 0x4($a0) (Delay Slot)
            { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB4A4u;
            goto label_7ab4a4;
        }
    }
    ctx->pc = 0x7AB4A4u;
label_7ab4a4:
    // 0x7ab4a4: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AB4A4u;
    {
        const bool branch_taken_0x7ab4a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB4A4u;
        // 0x7ab4a8: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab4a4) {
            ctx->pc = 0x7AB4CCu;
            goto label_7ab4cc;
        }
    }
    ctx->pc = 0x7AB4ACu;
    // 0x7ab4ac: 0x8f821a2c  lw          $v0, 0x1A2C($gp)
    ctx->pc = 0x7ab4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6700)));
    // 0x7ab4b0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7ab4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7ab4b4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7ab4b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ab4b8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AB4B8u;
    {
        const bool branch_taken_0x7ab4b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB4B8u;
        // 0x7ab4bc: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab4b8) {
            ctx->pc = 0x7AB4CCu;
            goto label_7ab4cc;
        }
    }
    ctx->pc = 0x7AB4C0u;
    // 0x7ab4c0: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x7ab4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7ab4c4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7AB4C4u;
    SET_GPR_U32(ctx, 31, 0x7AB4CCu);
    ctx->pc = 0x7AB4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB4C4u;
    // 0x7ab4c8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7AB4C4u, 0x7AB4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB4CCu;
label_7ab4cc:
    // 0x7ab4cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ab4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ab4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB4D0u;
        // 0x7ab4d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB4D8u;
}
