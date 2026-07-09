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

// Function: sub_00673EE8
// Address: 0x673ee8 - 0x673f20
void sub_00673EE8_0x673ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00673EE8_0x673ee8");
#endif

    switch (ctx->pc) {
        case 0x673efcu: goto label_673efc;
        case 0x673f10u: goto label_673f10;
        default: break;
    }

    ctx->pc = 0x673ee8u;

    // 0x673ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x673eec: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x673eecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x673ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x673ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673ef4: 0xc19b658  jal         func_66D960
    ctx->pc = 0x673EF4u;
    SET_GPR_U32(ctx, 31, 0x673EFCu);
    ctx->pc = 0x673EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673EF4u;
    // 0x673ef8: 0x2484a6e0  addiu       $a0, $a0, -0x5920 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x673EF4u, 0x673EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673EFCu;
label_673efc:
    // 0x673efc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673efcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673f00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673f04: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x673f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x673f08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673F08u;
    SET_GPR_U32(ctx, 31, 0x673F10u);
    ctx->pc = 0x673F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673F08u;
    // 0x673f0c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673F08u, 0x673F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673F10u;
label_673f10:
    // 0x673f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673f14: 0x3e00008  jr          $ra
    ctx->pc = 0x673F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673F14u;
        // 0x673f18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673F1Cu;
    // 0x673f1c: 0x0  nop
    ctx->pc = 0x673f1cu;
    // NOP
}
