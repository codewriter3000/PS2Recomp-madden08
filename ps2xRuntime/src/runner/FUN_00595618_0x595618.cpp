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

// Function: FUN_00595618
// Address: 0x595618 - 0x595648
void FUN_00595618_0x595618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00595618_0x595618");
#endif

    switch (ctx->pc) {
        case 0x59563cu: goto label_59563c;
        default: break;
    }

    ctx->pc = 0x595618u;

    // 0x595618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x595618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59561c: 0x938296ea  lbu         $v0, -0x6916($gp)
    ctx->pc = 0x59561cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940394)));
    // 0x595620: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x595620u;
    {
        const bool branch_taken_0x595620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x595624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595620u;
        // 0x595624: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595620) {
            ctx->pc = 0x59563Cu;
            goto label_59563c;
        }
    }
    ctx->pc = 0x595628u;
    // 0x595628: 0x938296e8  lbu         $v0, -0x6918($gp)
    ctx->pc = 0x595628u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940392)));
    // 0x59562c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59562Cu;
    {
        const bool branch_taken_0x59562c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x595630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59562Cu;
        // 0x595630: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59562c) {
            ctx->pc = 0x595640u;
            goto label_595640;
        }
    }
    ctx->pc = 0x595634u;
    // 0x595634: 0xc1654f6  jal         func_5953D8
    ctx->pc = 0x595634u;
    SET_GPR_U32(ctx, 31, 0x59563Cu);
    ctx->pc = 0x5953D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5953D8u, 0x595634u, 0x59563Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59563Cu;
label_59563c:
    // 0x59563c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59563cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_595640:
    // 0x595640: 0x3e00008  jr          $ra
    ctx->pc = 0x595640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595640u;
        // 0x595644: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595648u;
}
