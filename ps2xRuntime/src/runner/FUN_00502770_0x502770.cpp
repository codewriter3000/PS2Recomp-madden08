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

// Function: FUN_00502770
// Address: 0x502770 - 0x502798
void FUN_00502770_0x502770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00502770_0x502770");
#endif

    switch (ctx->pc) {
        case 0x502780u: goto label_502780;
        default: break;
    }

    ctx->pc = 0x502770u;

    // 0x502770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x502770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x502774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x502774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x502778: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x502778u;
    SET_GPR_U32(ctx, 31, 0x502780u);
    ctx->pc = 0x50277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502778u;
    // 0x50277c: 0x8c840324  lw          $a0, 0x324($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x502778u, 0x502780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502780u;
label_502780:
    // 0x502780: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x502780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x502784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x502784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x502788: 0x38420062  xori        $v0, $v0, 0x62
    ctx->pc = 0x502788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)98);
    // 0x50278c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x50278cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x502790: 0x3e00008  jr          $ra
    ctx->pc = 0x502790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x502794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502790u;
        // 0x502794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x502798u;
}
