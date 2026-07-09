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

// Function: sub_0053E508
// Address: 0x53e508 - 0x53e558
void sub_0053E508_0x53e508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053E508_0x53e508");
#endif

    switch (ctx->pc) {
        case 0x53e530u: goto label_53e530;
        default: break;
    }

    ctx->pc = 0x53e508u;

    // 0x53e508: 0x3405e650  ori         $a1, $zero, 0xE650
    ctx->pc = 0x53e508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)58960);
    // 0x53e50c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x53e50cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53e510: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x53e510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53e514: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53e514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e518: 0x3c06fffb  lui         $a2, 0xFFFB
    ctx->pc = 0x53e518u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65531 << 16));
    // 0x53e51c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x53e51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53e520: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x53e520u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x53e524: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x53e524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x53e528: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x53e528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x53e52c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x53e52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_53e530:
    // 0x53e530: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x53e530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x53e534: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x53e534u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x53e538: 0x246314f0  addiu       $v1, $v1, 0x14F0
    ctx->pc = 0x53e538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5360));
    // 0x53e53c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x53e53cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x53e540: 0x0  nop
    ctx->pc = 0x53e540u;
    // NOP
    // 0x53e544: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x53E544u;
    {
        const bool branch_taken_0x53e544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53e544) {
            ctx->pc = 0x53E548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E544u;
            // 0x53e548: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53e530;
        }
    }
    ctx->pc = 0x53E54Cu;
    // 0x53e54c: 0x3e00008  jr          $ra
    ctx->pc = 0x53E54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53E54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53E554u;
    // 0x53e554: 0x0  nop
    ctx->pc = 0x53e554u;
    // NOP
}
