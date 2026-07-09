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

// Function: FUN_005bf508
// Address: 0x5bf508 - 0x5bf540
void FUN_005bf508_0x5bf508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bf508_0x5bf508");
#endif

    switch (ctx->pc) {
        case 0x5bf528u: goto label_5bf528;
        default: break;
    }

    ctx->pc = 0x5bf508u;

    // 0x5bf508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5bf508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5bf50c: 0x938298d4  lbu         $v0, -0x672C($gp)
    ctx->pc = 0x5bf50cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940884)));
    // 0x5bf510: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BF510u;
    {
        const bool branch_taken_0x5bf510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF510u;
        // 0x5bf514: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf510) {
            ctx->pc = 0x5BF534u;
            goto label_5bf534;
        }
    }
    ctx->pc = 0x5BF518u;
    // 0x5bf518: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5bf518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5bf51c: 0x8c842840  lw          $a0, 0x2840($a0)
    ctx->pc = 0x5bf51cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912840u));
    // 0x5bf520: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5BF520u;
    SET_GPR_U32(ctx, 31, 0x5BF528u);
    ctx->pc = 0x5BF524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF520u;
    // 0x5bf524: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5BF520u, 0x5BF528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF528u;
label_5bf528:
    // 0x5bf528: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5bf528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5bf52c: 0xac20283c  sw          $zero, 0x283C($at)
    ctx->pc = 0x5bf52cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91283Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91283Cu, _value); } while (0);
    // 0x5bf530: 0xa38098d4  sb          $zero, -0x672C($gp)
    ctx->pc = 0x5bf530u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940884), (uint8_t)GPR_U32(ctx, 0));
label_5bf534:
    // 0x5bf534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bf534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf538: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF538u;
        // 0x5bf53c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF540u;
}
