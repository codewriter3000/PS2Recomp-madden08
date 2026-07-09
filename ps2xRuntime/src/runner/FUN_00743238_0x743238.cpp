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

// Function: FUN_00743238
// Address: 0x743238 - 0x743280
void FUN_00743238_0x743238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743238_0x743238");
#endif

    switch (ctx->pc) {
        case 0x743254u: goto label_743254;
        default: break;
    }

    ctx->pc = 0x743238u;

    // 0x743238: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x743238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74323c: 0x8ce200a0  lw          $v0, 0xA0($a3)
    ctx->pc = 0x74323cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 160)));
    // 0x743240: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x743240u;
    {
        const bool branch_taken_0x743240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x743244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743240u;
        // 0x743244: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743240) {
            ctx->pc = 0x743250u;
            goto label_743250;
        }
    }
    ctx->pc = 0x743248u;
    // 0x743248: 0x3e00008  jr          $ra
    ctx->pc = 0x743248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743248u;
        // 0x74324c: 0xace500a0  sw          $a1, 0xA0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 160), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743250u;
label_743250:
    // 0x743250: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x743250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_743254:
    // 0x743254: 0x2cc2000a  sltiu       $v0, $a2, 0xA
    ctx->pc = 0x743254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x743258: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x743258u;
    {
        const bool branch_taken_0x743258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743258u;
        // 0x74325c: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743258) {
            ctx->pc = 0x743278u;
            goto label_743278;
        }
    }
    ctx->pc = 0x743260u;
    // 0x743260: 0x24e300a0  addiu       $v1, $a3, 0xA0
    ctx->pc = 0x743260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 160));
    // 0x743264: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x743264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x743268: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x743268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x74326c: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x74326Cu;
    {
        const bool branch_taken_0x74326c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x743270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74326Cu;
        // 0x743270: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74326c) {
            ctx->pc = 0x743254u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_743254;
        }
    }
    ctx->pc = 0x743274u;
    // 0x743274: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x743274u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_743278:
    // 0x743278: 0x3e00008  jr          $ra
    ctx->pc = 0x743278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743280u;
}
