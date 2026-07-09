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

// Function: FUN_005b37f8
// Address: 0x5b37f8 - 0x5b3848
void FUN_005b37f8_0x5b37f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b37f8_0x5b37f8");
#endif

    switch (ctx->pc) {
        case 0x5b381cu: goto label_5b381c;
        default: break;
    }

    ctx->pc = 0x5b37f8u;

    // 0x5b37f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b37f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b37fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b37fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b3800: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b3800u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b3804: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b3804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b3808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b3808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b380c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B380Cu;
    {
        const bool branch_taken_0x5b380c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B380Cu;
        // 0x5b3810: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b380c) {
            ctx->pc = 0x5B3824u;
            goto label_5b3824;
        }
    }
    ctx->pc = 0x5B3814u;
    // 0x5b3814: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B3814u;
    SET_GPR_U32(ctx, 31, 0x5B381Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B3814u, 0x5B381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B381Cu;
label_5b381c:
    // 0x5b381c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B381Cu;
    {
        const bool branch_taken_0x5b381c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B381Cu;
        // 0x5b3820: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b381c) {
            ctx->pc = 0x5B382Cu;
            goto label_5b382c;
        }
    }
    ctx->pc = 0x5B3824u;
label_5b3824:
    // 0x5b3824: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b3824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3828: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b3828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b382c:
    // 0x5b382c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b382cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3830: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3830u;
    {
        const bool branch_taken_0x5b3830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b3830) {
            ctx->pc = 0x5B3834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3830u;
            // 0x5b3834: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3838u;
            goto label_5b3838;
        }
    }
    ctx->pc = 0x5B3838u;
label_5b3838:
    // 0x5b3838: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b3838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b383c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b383cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b3840: 0x3e00008  jr          $ra
    ctx->pc = 0x5B3840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3840u;
        // 0x5b3844: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B3840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3848u;
}
