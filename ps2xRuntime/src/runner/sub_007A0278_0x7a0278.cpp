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

// Function: sub_007A0278
// Address: 0x7a0278 - 0x7a02a8
void sub_007A0278_0x7a0278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0278_0x7a0278");
#endif

    ctx->pc = 0x7a0278u;

    // 0x7a0278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a0278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a027c: 0xac800d44  sw          $zero, 0xD44($a0)
    ctx->pc = 0x7a027cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3396), GPR_U32(ctx, 0));
    // 0x7a0280: 0xac820d64  sw          $v0, 0xD64($a0)
    ctx->pc = 0x7a0280u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3428), GPR_U32(ctx, 2));
    // 0x7a0284: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7a0284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0288: 0xac800d54  sw          $zero, 0xD54($a0)
    ctx->pc = 0x7a0288u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3412), GPR_U32(ctx, 0));
    // 0x7a028c: 0xac800d58  sw          $zero, 0xD58($a0)
    ctx->pc = 0x7a028cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3416), GPR_U32(ctx, 0));
    // 0x7a0290: 0xa4800d50  sh          $zero, 0xD50($a0)
    ctx->pc = 0x7a0290u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 3408), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a0294: 0xa4800d52  sh          $zero, 0xD52($a0)
    ctx->pc = 0x7a0294u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 3410), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a0298: 0xac800d5c  sw          $zero, 0xD5C($a0)
    ctx->pc = 0x7a0298u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3420), GPR_U32(ctx, 0));
    // 0x7a029c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A029Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A02A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A029Cu;
        // 0x7a02a0: 0xac800d60  sw          $zero, 0xD60($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3424), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A029Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A02A4u;
    // 0x7a02a4: 0x0  nop
    ctx->pc = 0x7a02a4u;
    // NOP
}
