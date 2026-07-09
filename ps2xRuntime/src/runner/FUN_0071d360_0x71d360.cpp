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

// Function: FUN_0071d360
// Address: 0x71d360 - 0x71d3b8
void FUN_0071d360_0x71d360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071d360_0x71d360");
#endif

    switch (ctx->pc) {
        case 0x71d370u: goto label_71d370;
        case 0x71d398u: goto label_71d398;
        default: break;
    }

    ctx->pc = 0x71d360u;

    // 0x71d360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x71d360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x71d364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71d364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71d368: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x71D368u;
    SET_GPR_U32(ctx, 31, 0x71D370u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x71D368u, 0x71D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D370u;
label_71d370:
    // 0x71d370: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x71d370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x71d374: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x71d374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x71d378: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71d378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x71d37c: 0x0  nop
    ctx->pc = 0x71d37cu;
    // NOP
    // 0x71d380: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x71d380u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x71d384: 0x0  nop
    ctx->pc = 0x71d384u;
    // NOP
    // 0x71d388: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x71D388u;
    {
        const bool branch_taken_0x71d388 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x71d388) {
            ctx->pc = 0x71D38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71D388u;
            // 0x71d38c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D3ACu;
            goto label_71d3ac;
        }
    }
    ctx->pc = 0x71D390u;
    // 0x71d390: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x71D390u;
    SET_GPR_U32(ctx, 31, 0x71D398u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x71D390u, 0x71D398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D398u;
label_71d398:
    // 0x71d398: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x71d398u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x71d39c: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x71d39cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x71d3a0: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x71D3A0u;
    {
        const bool branch_taken_0x71d3a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D3A0u;
        // 0x71d3a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d3a0) {
            ctx->pc = 0x71D3ACu;
            goto label_71d3ac;
        }
    }
    ctx->pc = 0x71D3A8u;
    // 0x71d3a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x71d3a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71d3ac:
    // 0x71d3ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71d3acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71d3b0: 0x3e00008  jr          $ra
    ctx->pc = 0x71D3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D3B0u;
        // 0x71d3b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D3B8u;
}
