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

// Function: FUN_002bb518
// Address: 0x2bb518 - 0x2bb558
void FUN_002bb518_0x2bb518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bb518_0x2bb518");
#endif

    switch (ctx->pc) {
        case 0x2bb548u: goto label_2bb548;
        default: break;
    }

    ctx->pc = 0x2bb518u;

    // 0x2bb518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bb518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bb51c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2bb51cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2bb520: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bb520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bb524: 0x24c663d8  addiu       $a2, $a2, 0x63D8
    ctx->pc = 0x2bb524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25560));
    // 0x2bb528: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2bb528u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8863DCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863DCu, _value); } while (0);
    // 0x2bb52c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2bb52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2bb530: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bb530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bb534: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2bb534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2bb538: 0x24a54970  addiu       $a1, $a1, 0x4970
    ctx->pc = 0x2bb538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18800));
    // 0x2bb53c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bb53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb540: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BB540u;
    SET_GPR_U32(ctx, 31, 0x2BB548u);
    ctx->pc = 0x2BB544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB540u;
    // 0x2bb544: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BB540u, 0x2BB548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB548u;
label_2bb548:
    // 0x2bb548: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2bb548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb54c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bb54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb550: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB550u;
        // 0x2bb554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB558u;
}
