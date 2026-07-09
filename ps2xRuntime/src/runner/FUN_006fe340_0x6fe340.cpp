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

// Function: FUN_006fe340
// Address: 0x6fe340 - 0x6fe380
void FUN_006fe340_0x6fe340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe340_0x6fe340");
#endif

    switch (ctx->pc) {
        case 0x6fe340u: goto label_6fe340;
        case 0x6fe344u: goto label_6fe344;
        case 0x6fe348u: goto label_6fe348;
        case 0x6fe34cu: goto label_6fe34c;
        case 0x6fe350u: goto label_6fe350;
        case 0x6fe354u: goto label_6fe354;
        case 0x6fe358u: goto label_6fe358;
        case 0x6fe35cu: goto label_6fe35c;
        case 0x6fe360u: goto label_6fe360;
        case 0x6fe364u: goto label_6fe364;
        case 0x6fe368u: goto label_6fe368;
        case 0x6fe36cu: goto label_6fe36c;
        case 0x6fe370u: goto label_6fe370;
        case 0x6fe374u: goto label_6fe374;
        case 0x6fe378u: goto label_6fe378;
        case 0x6fe37cu: goto label_6fe37c;
        default: break;
    }

    ctx->pc = 0x6fe340u;

label_6fe340:
    // 0x6fe340: 0x8f83c848  lw          $v1, -0x37B8($gp)
    ctx->pc = 0x6fe340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe344:
    // 0x6fe344: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe344u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe348:
    // 0x6fe348: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe348u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe34c:
    // 0x6fe34c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe350:
    if (ctx->pc == 0x6FE350u) {
        ctx->pc = 0x6FE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE34Cu;
        // 0x6fe350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE354u;
        goto label_6fe354;
    }
    ctx->pc = 0x6FE34Cu;
    {
        const bool branch_taken_0x6fe34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE34Cu;
        // 0x6fe350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe34c) {
            ctx->pc = 0x6FE374u;
            goto label_6fe374;
        }
    }
    ctx->pc = 0x6FE354u;
label_6fe354:
    // 0x6fe354: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe358:
    // 0x6fe358: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe35c:
    // 0x6fe35c: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe360:
    // 0x6fe360: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe364:
    // 0x6fe364: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe368:
    // 0x6fe368: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6fe368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_6fe36c:
    // 0x6fe36c: 0x40f809  jalr        $v0
label_6fe370:
    if (ctx->pc == 0x6FE370u) {
        ctx->pc = 0x6FE374u;
        goto label_6fe374;
    }
    ctx->pc = 0x6FE36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE374u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE36Cu, 0x6FE374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE374u;
label_6fe374:
    // 0x6fe374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe378:
    // 0x6fe378: 0x3e00008  jr          $ra
label_6fe37c:
    if (ctx->pc == 0x6FE37Cu) {
        ctx->pc = 0x6FE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE378u;
        // 0x6fe37c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE380u;
        goto label_fallthrough_0x6fe378;
    }
    ctx->pc = 0x6FE378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE378u;
        // 0x6fe37c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe378:
    ctx->pc = 0x6FE380u;
}
