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

// Function: sub_00675420
// Address: 0x675420 - 0x675468
void sub_00675420_0x675420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675420_0x675420");
#endif

    switch (ctx->pc) {
        case 0x675434u: goto label_675434;
        case 0x675448u: goto label_675448;
        case 0x675458u: goto label_675458;
        default: break;
    }

    ctx->pc = 0x675420u;

    // 0x675420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675424: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x675424u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67542c: 0xc19b658  jal         func_66D960
    ctx->pc = 0x67542Cu;
    SET_GPR_U32(ctx, 31, 0x675434u);
    ctx->pc = 0x675430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67542Cu;
    // 0x675430: 0x2484a870  addiu       $a0, $a0, -0x5790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x67542Cu, 0x675434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675434u;
label_675434:
    // 0x675434: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675438: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67543c: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x67543cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675440: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675440u;
    SET_GPR_U32(ctx, 31, 0x675448u);
    ctx->pc = 0x675444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675440u;
    // 0x675444: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675440u, 0x675448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675448u;
label_675448:
    // 0x675448: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675448u;
    {
        const bool branch_taken_0x675448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675448u;
        // 0x67544c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675448) {
            ctx->pc = 0x67545Cu;
            goto label_67545c;
        }
    }
    ctx->pc = 0x675450u;
    // 0x675450: 0xc0666c4  jal         func_199B10
    ctx->pc = 0x675450u;
    SET_GPR_U32(ctx, 31, 0x675458u);
    ctx->pc = 0x675454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675450u;
    // 0x675454: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199B10u, 0x675450u, 0x675458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675458u;
label_675458:
    // 0x675458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67545c:
    // 0x67545c: 0x3e00008  jr          $ra
    ctx->pc = 0x67545Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67545Cu;
        // 0x675460: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67545Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675464u;
    // 0x675464: 0x0  nop
    ctx->pc = 0x675464u;
    // NOP
}
