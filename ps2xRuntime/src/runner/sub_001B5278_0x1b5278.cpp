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

// Function: sub_001B5278
// Address: 0x1b5278 - 0x1b52a8
void sub_001B5278_0x1b5278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5278_0x1b5278");
#endif

    ctx->pc = 0x1b5278u;

    // 0x1b5278: 0x9485001e  lhu         $a1, 0x1E($a0)
    ctx->pc = 0x1b5278u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x1b527c: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x1b527cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1b5280: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1b5280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b5284: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B5284u;
    {
        const bool branch_taken_0x1b5284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B5288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5284u;
        // 0x1b5288: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5284) {
            ctx->pc = 0x1B529Cu;
            goto label_1b529c;
        }
    }
    ctx->pc = 0x1B528Cu;
    // 0x1b528c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b528cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b5290: 0xa482001e  sh          $v0, 0x1E($a0)
    ctx->pc = 0x1b5290u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x1b5294: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5294u;
        // 0x1b5298: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B529Cu;
label_1b529c:
    // 0x1b529c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B529Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B52A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B529Cu;
        // 0x1b52a0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B529Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B52A4u;
    // 0x1b52a4: 0x0  nop
    ctx->pc = 0x1b52a4u;
    // NOP
}
