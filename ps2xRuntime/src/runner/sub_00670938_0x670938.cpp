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

// Function: sub_00670938
// Address: 0x670938 - 0x670970
void sub_00670938_0x670938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00670938_0x670938");
#endif

    switch (ctx->pc) {
        case 0x67094cu: goto label_67094c;
        case 0x670960u: goto label_670960;
        default: break;
    }

    ctx->pc = 0x670938u;

    // 0x670938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67093c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x67093cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x670940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670944: 0xc19b658  jal         func_66D960
    ctx->pc = 0x670944u;
    SET_GPR_U32(ctx, 31, 0x67094Cu);
    ctx->pc = 0x670948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670944u;
    // 0x670948: 0x2484a568  addiu       $a0, $a0, -0x5A98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x670944u, 0x67094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67094Cu;
label_67094c:
    // 0x67094c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67094cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670954: 0x24a56500  addiu       $a1, $a1, 0x6500
    ctx->pc = 0x670954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25856));
    // 0x670958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670958u;
    SET_GPR_U32(ctx, 31, 0x670960u);
    ctx->pc = 0x67095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670958u;
    // 0x67095c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670958u, 0x670960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670960u;
label_670960:
    // 0x670960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670964: 0x3e00008  jr          $ra
    ctx->pc = 0x670964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670964u;
        // 0x670968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67096Cu;
    // 0x67096c: 0x0  nop
    ctx->pc = 0x67096cu;
    // NOP
}
