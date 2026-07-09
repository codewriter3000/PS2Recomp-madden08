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

// Function: FUN_007ba960
// Address: 0x7ba960 - 0x7ba9a0
void FUN_007ba960_0x7ba960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ba960_0x7ba960");
#endif

    switch (ctx->pc) {
        case 0x7ba984u: goto label_7ba984;
        case 0x7ba994u: goto label_7ba994;
        default: break;
    }

    ctx->pc = 0x7ba960u;

    // 0x7ba960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ba960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ba964: 0x8f831b74  lw          $v1, 0x1B74($gp)
    ctx->pc = 0x7ba964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7028)));
    // 0x7ba968: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BA968u;
    {
        const bool branch_taken_0x7ba968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA968u;
        // 0x7ba96c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba968) {
            ctx->pc = 0x7BA98Cu;
            goto label_7ba98c;
        }
    }
    ctx->pc = 0x7BA970u;
    // 0x7ba970: 0x8f821b78  lw          $v0, 0x1B78($gp)
    ctx->pc = 0x7ba970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7032)));
    // 0x7ba974: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BA974u;
    {
        const bool branch_taken_0x7ba974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7ba974) {
            ctx->pc = 0x7BA98Cu;
            goto label_7ba98c;
        }
    }
    ctx->pc = 0x7BA97Cu;
    // 0x7ba97c: 0xc20ef12  jal         func_83BC48
    ctx->pc = 0x7BA97Cu;
    SET_GPR_U32(ctx, 31, 0x7BA984u);
    ctx->pc = 0x7BA980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA97Cu;
    // 0x7ba980: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BC48u, 0x7BA97Cu, 0x7BA984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA984u;
label_7ba984:
    // 0x7ba984: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BA984u;
    {
        const bool branch_taken_0x7ba984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA984u;
        // 0x7ba988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba984) {
            ctx->pc = 0x7BA998u;
            goto label_7ba998;
        }
    }
    ctx->pc = 0x7BA98Cu;
label_7ba98c:
    // 0x7ba98c: 0xc1ee78e  jal         func_7B9E38
    ctx->pc = 0x7BA98Cu;
    SET_GPR_U32(ctx, 31, 0x7BA994u);
    ctx->pc = 0x7B9E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9E38u, 0x7BA98Cu, 0x7BA994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA994u;
label_7ba994:
    // 0x7ba994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ba994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ba998:
    // 0x7ba998: 0x3e00008  jr          $ra
    ctx->pc = 0x7BA998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA998u;
        // 0x7ba99c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BA9A0u;
}
