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

// Function: FUN_00513728
// Address: 0x513728 - 0x513780
void FUN_00513728_0x513728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513728_0x513728");
#endif

    switch (ctx->pc) {
        case 0x513740u: goto label_513740;
        case 0x513750u: goto label_513750;
        case 0x51376cu: goto label_51376c;
        default: break;
    }

    ctx->pc = 0x513728u;

    // 0x513728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x513728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51372c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51372cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x513730: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x513730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x513734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x513738: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x513738u;
    SET_GPR_U32(ctx, 31, 0x513740u);
    ctx->pc = 0x51373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513738u;
    // 0x51373c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x513738u, 0x513740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513740u;
label_513740:
    // 0x513740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x513740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x513744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513748: 0xc14df54  jal         func_537D50
    ctx->pc = 0x513748u;
    SET_GPR_U32(ctx, 31, 0x513750u);
    ctx->pc = 0x51374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513748u;
    // 0x51374c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x513748u, 0x513750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513750u;
label_513750:
    // 0x513750: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x513750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x513754: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x513754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x513758: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x513758u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x51375c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x51375cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x513760: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x513760u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x513764: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x513764u;
    SET_GPR_U32(ctx, 31, 0x51376Cu);
    ctx->pc = 0x513768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513764u;
    // 0x513768: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x513764u, 0x51376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51376Cu;
label_51376c:
    // 0x51376c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51376cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x513770: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x513770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513778: 0x3e00008  jr          $ra
    ctx->pc = 0x513778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513778u;
        // 0x51377c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513780u;
}
