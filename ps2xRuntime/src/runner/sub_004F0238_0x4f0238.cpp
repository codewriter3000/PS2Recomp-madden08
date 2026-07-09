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

// Function: sub_004F0238
// Address: 0x4f0238 - 0x4f0290
void sub_004F0238_0x4f0238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F0238_0x4f0238");
#endif

    switch (ctx->pc) {
        case 0x4f025cu: goto label_4f025c;
        default: break;
    }

    ctx->pc = 0x4f0238u;

    // 0x4f0238: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4f0238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4f023c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4f023cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0240: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f0240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f0244: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F0244u;
    {
        const bool branch_taken_0x4f0244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4F0248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0244u;
        // 0x4f0248: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0244) {
            ctx->pc = 0x4F0258u;
            goto label_4f0258;
        }
    }
    ctx->pc = 0x4F024Cu;
    // 0x4f024c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4F024Cu;
    {
        const bool branch_taken_0x4f024c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F024Cu;
        // 0x4f0250: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f024c) {
            ctx->pc = 0x4F0280u;
            goto label_4f0280;
        }
    }
    ctx->pc = 0x4F0254u;
    // 0x4f0254: 0x0  nop
    ctx->pc = 0x4f0254u;
    // NOP
label_4f0258:
    // 0x4f0258: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x4f0258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_4f025c:
    // 0x4f025c: 0x2ce20003  sltiu       $v0, $a3, 0x3
    ctx->pc = 0x4f025cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4f0260: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F0260u;
    {
        const bool branch_taken_0x4f0260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0260u;
        // 0x4f0264: 0x710c0  sll         $v0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0260) {
            ctx->pc = 0x4F0284u;
            goto label_4f0284;
        }
    }
    ctx->pc = 0x4F0268u;
    // 0x4f0268: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4f0268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4f026c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4f026cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4f0270: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4f0270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4f0274: 0x5464fff9  bnel        $v1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x4F0274u;
    {
        const bool branch_taken_0x4f0274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f0274) {
            ctx->pc = 0x4F0278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F0274u;
            // 0x4f0278: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F025Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f025c;
        }
    }
    ctx->pc = 0x4F027Cu;
    // 0x4f027c: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x4f027cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
label_4f0280:
    // 0x4f0280: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4f0280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f0284:
    // 0x4f0284: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0284u;
        // 0x4f0288: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F028Cu;
    // 0x4f028c: 0x0  nop
    ctx->pc = 0x4f028cu;
    // NOP
}
