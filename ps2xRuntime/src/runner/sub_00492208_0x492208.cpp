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

// Function: sub_00492208
// Address: 0x492208 - 0x492240
void sub_00492208_0x492208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00492208_0x492208");
#endif

    switch (ctx->pc) {
        case 0x492220u: goto label_492220;
        case 0x492230u: goto label_492230;
        default: break;
    }

    ctx->pc = 0x492208u;

    // 0x492208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x492208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x49220c: 0x938289f8  lbu         $v0, -0x7608($gp)
    ctx->pc = 0x49220cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x492210: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x492210u;
    {
        const bool branch_taken_0x492210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x492214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492210u;
        // 0x492214: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492210) {
            ctx->pc = 0x492228u;
            goto label_492228;
        }
    }
    ctx->pc = 0x492218u;
    // 0x492218: 0xc124890  jal         func_492240
    ctx->pc = 0x492218u;
    SET_GPR_U32(ctx, 31, 0x492220u);
    ctx->pc = 0x49221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492218u;
    // 0x49221c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x492218u, 0x492220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492220u;
label_492220:
    // 0x492220: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x492220u;
    {
        const bool branch_taken_0x492220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x492224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492220u;
        // 0x492224: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492220) {
            ctx->pc = 0x492234u;
            goto label_492234;
        }
    }
    ctx->pc = 0x492228u;
label_492228:
    // 0x492228: 0xc124890  jal         func_492240
    ctx->pc = 0x492228u;
    SET_GPR_U32(ctx, 31, 0x492230u);
    ctx->pc = 0x49222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492228u;
    // 0x49222c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x492228u, 0x492230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492230u;
label_492230:
    // 0x492230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x492230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_492234:
    // 0x492234: 0x3e00008  jr          $ra
    ctx->pc = 0x492234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492234u;
        // 0x492238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49223Cu;
    // 0x49223c: 0x0  nop
    ctx->pc = 0x49223cu;
    // NOP
}
