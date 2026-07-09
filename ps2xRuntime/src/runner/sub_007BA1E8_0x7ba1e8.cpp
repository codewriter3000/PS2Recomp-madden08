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

// Function: sub_007BA1E8
// Address: 0x7ba1e8 - 0x7ba240
void sub_007BA1E8_0x7ba1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BA1E8_0x7ba1e8");
#endif

    ctx->pc = 0x7ba1e8u;

    // 0x7ba1e8: 0x2483fffe  addiu       $v1, $a0, -0x2
    ctx->pc = 0x7ba1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x7ba1ec: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x7ba1ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7ba1f0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7BA1F0u;
    {
        const bool branch_taken_0x7ba1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA1F0u;
        // 0x7ba1f4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba1f0) {
            ctx->pc = 0x7BA230u;
            goto label_7ba230;
        }
    }
    ctx->pc = 0x7BA1F8u;
    // 0x7ba1f8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7ba1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7ba1fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7ba1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7ba200: 0x24420240  addiu       $v0, $v0, 0x240
    ctx->pc = 0x7ba200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 576));
    // 0x7ba204: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ba204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ba208: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7ba208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ba20c: 0x800008  jr          $a0
    ctx->pc = 0x7BA20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7BA214u: goto label_7ba214;
            case 0x7BA21Cu: goto label_7ba21c;
            case 0x7BA224u: goto label_7ba224;
            case 0x7BA22Cu: goto label_7ba22c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA20Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7BA214u;
label_7ba214:
    // 0x7ba214: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7BA214u;
    {
        const bool branch_taken_0x7ba214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA214u;
        // 0x7ba218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba214) {
            ctx->pc = 0x7BA230u;
            goto label_7ba230;
        }
    }
    ctx->pc = 0x7BA21Cu;
label_7ba21c:
    // 0x7ba21c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BA21Cu;
    {
        const bool branch_taken_0x7ba21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA21Cu;
        // 0x7ba220: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba21c) {
            ctx->pc = 0x7BA230u;
            goto label_7ba230;
        }
    }
    ctx->pc = 0x7BA224u;
label_7ba224:
    // 0x7ba224: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BA224u;
    {
        const bool branch_taken_0x7ba224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA224u;
        // 0x7ba228: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba224) {
            ctx->pc = 0x7BA230u;
            goto label_7ba230;
        }
    }
    ctx->pc = 0x7BA22Cu;
label_7ba22c:
    // 0x7ba22c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7ba22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7ba230:
    // 0x7ba230: 0x3e00008  jr          $ra
    ctx->pc = 0x7BA230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA230u;
        // 0x7ba234: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BA238u;
    // 0x7ba238: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7ba238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7ba23c: 0x0  nop
    ctx->pc = 0x7ba23cu;
    // NOP
}
