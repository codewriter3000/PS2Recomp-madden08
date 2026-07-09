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

// Function: sub_004A9248
// Address: 0x4a9248 - 0x4a92a0
void sub_004A9248_0x4a9248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A9248_0x4a9248");
#endif

    ctx->pc = 0x4a9248u;

    // 0x4a9248: 0x3c02544d  lui         $v0, 0x544D
    ctx->pc = 0x4a9248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21581 << 16));
    // 0x4a924c: 0x34424b30  ori         $v0, $v0, 0x4B30
    ctx->pc = 0x4a924cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19248);
    // 0x4a9250: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4a9250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a9254: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4A9254u;
    {
        const bool branch_taken_0x4a9254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9254u;
        // 0x4a9258: 0x3c02544d  lui         $v0, 0x544D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21581 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9254) {
            ctx->pc = 0x4A9294u;
            goto label_4a9294;
        }
    }
    ctx->pc = 0x4A925Cu;
    // 0x4a925c: 0x34424b39  ori         $v0, $v0, 0x4B39
    ctx->pc = 0x4a925cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19257);
    // 0x4a9260: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x4a9260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x4a9264: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A9264u;
    {
        const bool branch_taken_0x4a9264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9264u;
        // 0x4a9268: 0x3c02544d  lui         $v0, 0x544D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21581 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9264) {
            ctx->pc = 0x4A928Cu;
            goto label_4a928c;
        }
    }
    ctx->pc = 0x4A926Cu;
    // 0x4a926c: 0x34424f39  ori         $v0, $v0, 0x4F39
    ctx->pc = 0x4a926cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20281);
    // 0x4a9270: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x4a9270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x4a9274: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A9274u;
    {
        const bool branch_taken_0x4a9274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9274u;
        // 0x4a9278: 0x3c02544d  lui         $v0, 0x544D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21581 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9274) {
            ctx->pc = 0x4A9294u;
            goto label_4a9294;
        }
    }
    ctx->pc = 0x4A927Cu;
    // 0x4a927c: 0x34424f30  ori         $v0, $v0, 0x4F30
    ctx->pc = 0x4a927cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20272);
    // 0x4a9280: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4a9280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a9284: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A9284u;
    {
        const bool branch_taken_0x4a9284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a9284) {
            ctx->pc = 0x4A9294u;
            goto label_4a9294;
        }
    }
    ctx->pc = 0x4A928Cu;
label_4a928c:
    // 0x4a928c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A928Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A9290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A928Cu;
        // 0x4a9290: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A928Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A9294u;
label_4a9294:
    // 0x4a9294: 0x3e00008  jr          $ra
    ctx->pc = 0x4A9294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A9298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9294u;
        // 0x4a9298: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A929Cu;
    // 0x4a929c: 0x0  nop
    ctx->pc = 0x4a929cu;
    // NOP
}
