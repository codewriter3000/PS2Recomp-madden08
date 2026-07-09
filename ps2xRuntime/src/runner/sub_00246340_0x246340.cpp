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

// Function: sub_00246340
// Address: 0x246340 - 0x246380
void sub_00246340_0x246340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246340_0x246340");
#endif

    switch (ctx->pc) {
        case 0x246350u: goto label_246350;
        default: break;
    }

    ctx->pc = 0x246340u;

    // 0x246340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x246344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x246344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x246348: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x246348u;
    SET_GPR_U32(ctx, 31, 0x246350u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x246348u, 0x246350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246350u;
label_246350:
    // 0x246350: 0x9784e2e0  lhu         $a0, -0x1D20($gp)
    ctx->pc = 0x246350u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x246354: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x246354u;
    {
        const bool branch_taken_0x246354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246354) {
            ctx->pc = 0x246358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246354u;
            // 0x246358: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24635Cu;
            goto label_24635c;
        }
    }
    ctx->pc = 0x24635Cu;
label_24635c:
    // 0x24635c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24635cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246360: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x246360u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x246364: 0x1810  mfhi        $v1
    ctx->pc = 0x246364u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x246368: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x246368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24636c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x24636cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x246370: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x246370u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x246374: 0x3e00008  jr          $ra
    ctx->pc = 0x246374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246374u;
        // 0x246378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24637Cu;
    // 0x24637c: 0x0  nop
    ctx->pc = 0x24637cu;
    // NOP
}
