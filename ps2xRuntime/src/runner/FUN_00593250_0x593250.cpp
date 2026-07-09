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

// Function: FUN_00593250
// Address: 0x593250 - 0x5932a0
void FUN_00593250_0x593250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00593250_0x593250");
#endif

    switch (ctx->pc) {
        case 0x593268u: goto label_593268;
        default: break;
    }

    ctx->pc = 0x593250u;

    // 0x593250: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x593250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x593254: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x593254u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x593258: 0x24474a90  addiu       $a3, $v0, 0x4A90
    ctx->pc = 0x593258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x59325c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59325cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593260: 0x34c6fffb  ori         $a2, $a2, 0xFFFB
    ctx->pc = 0x593260u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65531);
    // 0x593264: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x593264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_593268:
    // 0x593268: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x593268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x59326c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x59326cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x593270: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x593270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x593274: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x593274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x593278: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x593278u;
    {
        const bool branch_taken_0x593278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593278u;
        // 0x59327c: 0x2ca40009  sltiu       $a0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x593278) {
            ctx->pc = 0x593290u;
            goto label_593290;
        }
    }
    ctx->pc = 0x593280u;
    // 0x593280: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x593280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x593284: 0xac6000c8  sw          $zero, 0xC8($v1)
    ctx->pc = 0x593284u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 200), GPR_U32(ctx, 0));
    // 0x593288: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x593288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x59328c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x59328cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_593290:
    // 0x593290: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x593290u;
    {
        const bool branch_taken_0x593290 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x593294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593290u;
        // 0x593294: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593290) {
            ctx->pc = 0x593268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_593268;
        }
    }
    ctx->pc = 0x593298u;
    // 0x593298: 0x3e00008  jr          $ra
    ctx->pc = 0x593298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5932A0u;
}
