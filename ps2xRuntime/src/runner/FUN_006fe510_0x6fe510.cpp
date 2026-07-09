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

// Function: FUN_006fe510
// Address: 0x6fe510 - 0x6fe558
void FUN_006fe510_0x6fe510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe510_0x6fe510");
#endif

    switch (ctx->pc) {
        case 0x6fe510u: goto label_6fe510;
        case 0x6fe514u: goto label_6fe514;
        case 0x6fe518u: goto label_6fe518;
        case 0x6fe51cu: goto label_6fe51c;
        case 0x6fe520u: goto label_6fe520;
        case 0x6fe524u: goto label_6fe524;
        case 0x6fe528u: goto label_6fe528;
        case 0x6fe52cu: goto label_6fe52c;
        case 0x6fe530u: goto label_6fe530;
        case 0x6fe534u: goto label_6fe534;
        case 0x6fe538u: goto label_6fe538;
        case 0x6fe53cu: goto label_6fe53c;
        case 0x6fe540u: goto label_6fe540;
        case 0x6fe544u: goto label_6fe544;
        case 0x6fe548u: goto label_6fe548;
        case 0x6fe54cu: goto label_6fe54c;
        case 0x6fe550u: goto label_6fe550;
        case 0x6fe554u: goto label_6fe554;
        default: break;
    }

    ctx->pc = 0x6fe510u;

label_6fe510:
    // 0x6fe510: 0x8f83c848  lw          $v1, -0x37B8($gp)
    ctx->pc = 0x6fe510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe514:
    // 0x6fe514: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe514u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe518:
    // 0x6fe518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe51c:
    // 0x6fe51c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe51cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe520:
    // 0x6fe520: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe524:
    // 0x6fe524: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe528:
    if (ctx->pc == 0x6FE528u) {
        ctx->pc = 0x6FE528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE524u;
        // 0x6fe528: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE52Cu;
        goto label_6fe52c;
    }
    ctx->pc = 0x6FE524u;
    {
        const bool branch_taken_0x6fe524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE524u;
        // 0x6fe528: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe524) {
            ctx->pc = 0x6FE54Cu;
            goto label_6fe54c;
        }
    }
    ctx->pc = 0x6FE52Cu;
label_6fe52c:
    // 0x6fe52c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe530:
    // 0x6fe530: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe534:
    // 0x6fe534: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe538:
    // 0x6fe538: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe53c:
    // 0x6fe53c: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6fe53cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe540:
    // 0x6fe540: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x6fe540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_6fe544:
    // 0x6fe544: 0x40f809  jalr        $v0
label_6fe548:
    if (ctx->pc == 0x6FE548u) {
        ctx->pc = 0x6FE54Cu;
        goto label_6fe54c;
    }
    ctx->pc = 0x6FE544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE54Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE544u, 0x6FE54Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE54Cu;
label_6fe54c:
    // 0x6fe54c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe550:
    // 0x6fe550: 0x3e00008  jr          $ra
label_6fe554:
    if (ctx->pc == 0x6FE554u) {
        ctx->pc = 0x6FE554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE550u;
        // 0x6fe554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE558u;
        goto label_fallthrough_0x6fe550;
    }
    ctx->pc = 0x6FE550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE550u;
        // 0x6fe554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe550:
    ctx->pc = 0x6FE558u;
}
