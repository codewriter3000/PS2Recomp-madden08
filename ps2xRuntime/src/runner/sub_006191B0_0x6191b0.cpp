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

// Function: sub_006191B0
// Address: 0x6191b0 - 0x619200
void sub_006191B0_0x6191b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006191B0_0x6191b0");
#endif

    switch (ctx->pc) {
        case 0x6191c0u: goto label_6191c0;
        default: break;
    }

    ctx->pc = 0x6191b0u;

    // 0x6191b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6191b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6191b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6191b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6191b8: 0xc1862f4  jal         func_618BD0
    ctx->pc = 0x6191B8u;
    SET_GPR_U32(ctx, 31, 0x6191C0u);
    ctx->pc = 0x618BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618BD0u, 0x6191B8u, 0x6191C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6191C0u;
label_6191c0:
    // 0x6191c0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6191c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6191c4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6191C4u;
    {
        const bool branch_taken_0x6191c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6191c4) {
            ctx->pc = 0x6191C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6191C4u;
            // 0x6191c8: 0xc4410008  lwc1        $f1, 0x8($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6191CCu;
            goto label_6191cc;
        }
    }
    ctx->pc = 0x6191CCu;
label_6191cc:
    // 0x6191cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6191ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6191d0: 0x0  nop
    ctx->pc = 0x6191d0u;
    // NOP
    // 0x6191d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6191d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6191d8: 0x0  nop
    ctx->pc = 0x6191d8u;
    // NOP
    // 0x6191dc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6191DCu;
    {
        const bool branch_taken_0x6191dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6191E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6191DCu;
        // 0x6191e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6191dc) {
            ctx->pc = 0x6191F4u;
            goto label_6191f4;
        }
    }
    ctx->pc = 0x6191E4u;
    // 0x6191e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6191e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6191e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6191e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6191ec: 0x0  nop
    ctx->pc = 0x6191ecu;
    // NOP
    // 0x6191f0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x6191f0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_6191f4:
    // 0x6191f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6191F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6191F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6191F4u;
        // 0x6191f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6191F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6191FCu;
    // 0x6191fc: 0x0  nop
    ctx->pc = 0x6191fcu;
    // NOP
}
