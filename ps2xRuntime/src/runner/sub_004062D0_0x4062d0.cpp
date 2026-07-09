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

// Function: sub_004062D0
// Address: 0x4062d0 - 0x406310
void sub_004062D0_0x4062d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004062D0_0x4062d0");
#endif

    switch (ctx->pc) {
        case 0x406300u: goto label_406300;
        default: break;
    }

    ctx->pc = 0x4062d0u;

    // 0x4062d0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4062d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4062d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4062d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4062d8: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x4062d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4062dc: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x4062dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4062e0: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x4062e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4062e4: 0x3c055345  lui         $a1, 0x5345
    ctx->pc = 0x4062e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21317 << 16));
    // 0x4062e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4062e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4062ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4062ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4062f0: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x4062f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4062f4: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x4062f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4062f8: 0xc1010fc  jal         func_4043F0
    ctx->pc = 0x4062F8u;
    SET_GPR_U32(ctx, 31, 0x406300u);
    ctx->pc = 0x4062FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4062F8u;
    // 0x4062fc: 0x34a54e44  ori         $a1, $a1, 0x4E44 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20036);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4043F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4043F0u, 0x4062F8u, 0x406300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406300u;
label_406300:
    // 0x406300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x406300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x406304: 0x3e00008  jr          $ra
    ctx->pc = 0x406304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x406308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406304u;
        // 0x406308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40630Cu;
    // 0x40630c: 0x0  nop
    ctx->pc = 0x40630cu;
    // NOP
}
