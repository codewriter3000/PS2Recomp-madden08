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

// Function: sub_0081B310
// Address: 0x81b310 - 0x81b368
void sub_0081B310_0x81b310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081B310_0x81b310");
#endif

    ctx->pc = 0x81b310u;

    // 0x81b310: 0x2482ffd2  addiu       $v0, $a0, -0x2E
    ctx->pc = 0x81b310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967250));
    // 0x81b314: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x81b314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x81b318: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x81B318u;
    {
        const bool branch_taken_0x81b318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81b318) {
            ctx->pc = 0x81B31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81B318u;
            // 0x81b31c: 0x2482ff79  addiu       $v0, $a0, -0x87 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967161));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81B334u;
            goto label_81b334;
        }
    }
    ctx->pc = 0x81B320u;
    // 0x81b320: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81b320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81b324: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x81b324u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x81b328: 0x2442dd3c  addiu       $v0, $v0, -0x22C4
    ctx->pc = 0x81b328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958396));
    // 0x81b32c: 0x3e00008  jr          $ra
    ctx->pc = 0x81B32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B32Cu;
        // 0x81b330: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B334u;
label_81b334:
    // 0x81b334: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x81b334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x81b338: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x81B338u;
    {
        const bool branch_taken_0x81b338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81b338) {
            ctx->pc = 0x81B33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81B338u;
            // 0x81b33c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81B354u;
            goto label_81b354;
        }
    }
    ctx->pc = 0x81B340u;
    // 0x81b340: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81b340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81b344: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x81b344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x81b348: 0x2442dc9a  addiu       $v0, $v0, -0x2366
    ctx->pc = 0x81b348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958234));
    // 0x81b34c: 0x3e00008  jr          $ra
    ctx->pc = 0x81B34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B34Cu;
        // 0x81b350: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B354u;
label_81b354:
    // 0x81b354: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x81b354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x81b358: 0x2442dcb0  addiu       $v0, $v0, -0x2350
    ctx->pc = 0x81b358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958256));
    // 0x81b35c: 0x3e00008  jr          $ra
    ctx->pc = 0x81B35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B35Cu;
        // 0x81b360: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B364u;
    // 0x81b364: 0x0  nop
    ctx->pc = 0x81b364u;
    // NOP
}
