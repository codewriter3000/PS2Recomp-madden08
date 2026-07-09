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

// Function: sub_00406310
// Address: 0x406310 - 0x406350
void sub_00406310_0x406310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00406310_0x406310");
#endif

    switch (ctx->pc) {
        case 0x406340u: goto label_406340;
        default: break;
    }

    ctx->pc = 0x406310u;

    // 0x406310: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x406310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406314: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x406314u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x406318: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x406318u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40631c: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x40631cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406320: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x406320u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406324: 0x3c054252  lui         $a1, 0x4252
    ctx->pc = 0x406324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16978 << 16));
    // 0x406328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x406328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40632c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x40632cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406330: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x406330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406334: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x406334u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406338: 0xc1010fc  jal         func_4043F0
    ctx->pc = 0x406338u;
    SET_GPR_U32(ctx, 31, 0x406340u);
    ctx->pc = 0x40633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406338u;
    // 0x40633c: 0x34a54443  ori         $a1, $a1, 0x4443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17475);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4043F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4043F0u, 0x406338u, 0x406340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406340u;
label_406340:
    // 0x406340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x406340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x406344: 0x3e00008  jr          $ra
    ctx->pc = 0x406344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x406348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406344u;
        // 0x406348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40634Cu;
    // 0x40634c: 0x0  nop
    ctx->pc = 0x40634cu;
    // NOP
}
