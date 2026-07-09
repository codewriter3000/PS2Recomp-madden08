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

// Function: FUN_0071d308
// Address: 0x71d308 - 0x71d360
void FUN_0071d308_0x71d308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071d308_0x71d308");
#endif

    switch (ctx->pc) {
        case 0x71d318u: goto label_71d318;
        case 0x71d340u: goto label_71d340;
        default: break;
    }

    ctx->pc = 0x71d308u;

    // 0x71d308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x71d308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x71d30c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71d30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71d310: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x71D310u;
    SET_GPR_U32(ctx, 31, 0x71D318u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x71D310u, 0x71D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D318u;
label_71d318:
    // 0x71d318: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x71d318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x71d31c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x71d31cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x71d320: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71d320u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x71d324: 0x0  nop
    ctx->pc = 0x71d324u;
    // NOP
    // 0x71d328: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x71d328u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x71d32c: 0x0  nop
    ctx->pc = 0x71d32cu;
    // NOP
    // 0x71d330: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x71D330u;
    {
        const bool branch_taken_0x71d330 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x71d330) {
            ctx->pc = 0x71D334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71D330u;
            // 0x71d334: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D354u;
            goto label_71d354;
        }
    }
    ctx->pc = 0x71D338u;
    // 0x71d338: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x71D338u;
    SET_GPR_U32(ctx, 31, 0x71D340u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x71D338u, 0x71D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D340u;
label_71d340:
    // 0x71d340: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x71d340u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x71d344: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x71d344u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x71d348: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x71D348u;
    {
        const bool branch_taken_0x71d348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D348u;
        // 0x71d34c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d348) {
            ctx->pc = 0x71D354u;
            goto label_71d354;
        }
    }
    ctx->pc = 0x71D350u;
    // 0x71d350: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x71d350u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71d354:
    // 0x71d354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71d354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71d358: 0x3e00008  jr          $ra
    ctx->pc = 0x71D358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D358u;
        // 0x71d35c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D360u;
}
