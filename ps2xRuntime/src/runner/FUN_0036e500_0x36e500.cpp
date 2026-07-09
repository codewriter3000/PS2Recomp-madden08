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

// Function: FUN_0036e500
// Address: 0x36e500 - 0x36e548
void FUN_0036e500_0x36e500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e500_0x36e500");
#endif

    switch (ctx->pc) {
        case 0x36e500u: goto label_36e500;
        case 0x36e504u: goto label_36e504;
        case 0x36e508u: goto label_36e508;
        case 0x36e50cu: goto label_36e50c;
        case 0x36e510u: goto label_36e510;
        case 0x36e514u: goto label_36e514;
        case 0x36e518u: goto label_36e518;
        case 0x36e51cu: goto label_36e51c;
        case 0x36e520u: goto label_36e520;
        case 0x36e524u: goto label_36e524;
        case 0x36e528u: goto label_36e528;
        case 0x36e52cu: goto label_36e52c;
        case 0x36e530u: goto label_36e530;
        case 0x36e534u: goto label_36e534;
        case 0x36e538u: goto label_36e538;
        case 0x36e53cu: goto label_36e53c;
        case 0x36e540u: goto label_36e540;
        case 0x36e544u: goto label_36e544;
        default: break;
    }

    ctx->pc = 0x36e500u;

label_36e500:
    // 0x36e500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36e500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36e504:
    // 0x36e504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e508:
    // 0x36e508: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36e508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36e50c:
    // 0x36e50c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x36e50cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36e510:
    // 0x36e510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e514:
    // 0x36e514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e518:
    // 0x36e518: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x36e518u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e51c:
    // 0x36e51c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e520:
    // 0x36e520: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e524:
    // 0x36e524: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e528:
    // 0x36e528: 0x60f809  jalr        $v1
label_36e52c:
    if (ctx->pc == 0x36E52Cu) {
        ctx->pc = 0x36E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E528u;
        // 0x36e52c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E530u;
        goto label_36e530;
    }
    ctx->pc = 0x36E528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E530u);
        ctx->pc = 0x36E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E528u;
        // 0x36e52c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E528u, 0x36E530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E530u;
label_36e530:
    // 0x36e530: 0xc115d3c  jal         func_4574F0
label_36e534:
    if (ctx->pc == 0x36E534u) {
        ctx->pc = 0x36E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E530u;
        // 0x36e534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E538u;
        goto label_36e538;
    }
    ctx->pc = 0x36E530u;
    SET_GPR_U32(ctx, 31, 0x36E538u);
    ctx->pc = 0x36E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E530u;
    // 0x36e534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36E530u, 0x36E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E538u;
label_36e538:
    // 0x36e538: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36e538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e53c:
    // 0x36e53c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e540:
    // 0x36e540: 0x3e00008  jr          $ra
label_36e544:
    if (ctx->pc == 0x36E544u) {
        ctx->pc = 0x36E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E540u;
        // 0x36e544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E548u;
        goto label_fallthrough_0x36e540;
    }
    ctx->pc = 0x36E540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E540u;
        // 0x36e544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e540:
    ctx->pc = 0x36E548u;
}
