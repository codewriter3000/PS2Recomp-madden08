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

// Function: sub_006C2930
// Address: 0x6c2930 - 0x6c2978
void sub_006C2930_0x6c2930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2930_0x6c2930");
#endif

    ctx->pc = 0x6c2930u;

    // 0x6c2930: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x6c2930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c2934: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6C2934u;
    {
        const bool branch_taken_0x6c2934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2934u;
        // 0x6c2938: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2934) {
            ctx->pc = 0x6C296Cu;
            goto label_6c296c;
        }
    }
    ctx->pc = 0x6C293Cu;
    // 0x6c293c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c293cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c2940: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c2940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c2944: 0x244260a0  addiu       $v0, $v0, 0x60A0
    ctx->pc = 0x6c2944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24736));
    // 0x6c2948: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c2948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c294c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c294cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c2950: 0x800008  jr          $a0
    ctx->pc = 0x6C2950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C2958u: goto label_6c2958;
            case 0x6C2960u: goto label_6c2960;
            case 0x6C2968u: goto label_6c2968;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2950u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C2958u;
label_6c2958:
    // 0x6c2958: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C2958u;
    {
        const bool branch_taken_0x6c2958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2958u;
        // 0x6c295c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2958) {
            ctx->pc = 0x6C296Cu;
            goto label_6c296c;
        }
    }
    ctx->pc = 0x6C2960u;
label_6c2960:
    // 0x6c2960: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C2960u;
    {
        const bool branch_taken_0x6c2960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2960u;
        // 0x6c2964: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2960) {
            ctx->pc = 0x6C296Cu;
            goto label_6c296c;
        }
    }
    ctx->pc = 0x6C2968u;
label_6c2968:
    // 0x6c2968: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6c2968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6c296c:
    // 0x6c296c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C296Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C296Cu;
        // 0x6c2970: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C296Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2974u;
    // 0x6c2974: 0x0  nop
    ctx->pc = 0x6c2974u;
    // NOP
}
