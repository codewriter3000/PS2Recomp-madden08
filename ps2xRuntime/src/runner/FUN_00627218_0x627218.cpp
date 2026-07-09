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

// Function: FUN_00627218
// Address: 0x627218 - 0x627250
void FUN_00627218_0x627218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00627218_0x627218");
#endif

    switch (ctx->pc) {
        case 0x627228u: goto label_627228;
        case 0x627244u: goto label_627244;
        default: break;
    }

    ctx->pc = 0x627218u;

    // 0x627218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x627218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x62721c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62721cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x627220: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x627220u;
    SET_GPR_U32(ctx, 31, 0x627228u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x627220u, 0x627228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627228u;
label_627228:
    // 0x627228: 0x90430189  lbu         $v1, 0x189($v0)
    ctx->pc = 0x627228u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 393)));
    // 0x62722c: 0x9044018a  lbu         $a0, 0x18A($v0)
    ctx->pc = 0x62722cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 394)));
    // 0x627230: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x627230u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x627234: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x627234u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x627238: 0xa0430189  sb          $v1, 0x189($v0)
    ctx->pc = 0x627238u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 393), (uint8_t)GPR_U32(ctx, 3));
    // 0x62723c: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x62723Cu;
    SET_GPR_U32(ctx, 31, 0x627244u);
    ctx->pc = 0x627240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62723Cu;
    // 0x627240: 0xa044018a  sb          $a0, 0x18A($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 394), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x62723Cu, 0x627244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627244u;
label_627244:
    // 0x627244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x627244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x627248: 0x3e00008  jr          $ra
    ctx->pc = 0x627248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627248u;
        // 0x62724c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x627248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x627250u;
}
