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

// Function: FUN_003dd230
// Address: 0x3dd230 - 0x3dd288
void FUN_003dd230_0x3dd230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dd230_0x3dd230");
#endif

    switch (ctx->pc) {
        case 0x3dd260u: goto label_3dd260;
        default: break;
    }

    ctx->pc = 0x3dd230u;

    // 0x3dd230: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3DD230u;
    {
        const bool branch_taken_0x3dd230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD230u;
        // 0x3dd234: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd230) {
            ctx->pc = 0x3DD280u;
            goto label_3dd280;
        }
    }
    ctx->pc = 0x3DD238u;
    // 0x3dd238: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3dd238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x3dd23c: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3dd23cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dd240: 0x246309b8  addiu       $v1, $v1, 0x9B8
    ctx->pc = 0x3dd240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2488));
    // 0x3dd244: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3dd244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3dd248: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x3dd248u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dd24c: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3DD24Cu;
    {
        const bool branch_taken_0x3dd24c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3DD250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD24Cu;
        // 0x3dd250: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd24c) {
            ctx->pc = 0x3DD27Cu;
            goto label_3dd27c;
        }
    }
    ctx->pc = 0x3DD254u;
    // 0x3dd254: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x3dd254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd258: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3dd258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3dd25c: 0x0  nop
    ctx->pc = 0x3dd25cu;
    // NOP
label_3dd260:
    // 0x3dd260: 0x461804  sllv        $v1, $a2, $v0
    ctx->pc = 0x3dd260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x3dd264: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dd264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dd268: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3dd268u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dd26c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x3dd26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3dd270: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x3dd270u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dd274: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DD274u;
    {
        const bool branch_taken_0x3dd274 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3DD278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD274u;
        // 0x3dd278: 0xa32825  or          $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd274) {
            ctx->pc = 0x3DD260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd260;
        }
    }
    ctx->pc = 0x3DD27Cu;
label_3dd27c:
    // 0x3dd27c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3dd27cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3dd280:
    // 0x3dd280: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD288u;
}
