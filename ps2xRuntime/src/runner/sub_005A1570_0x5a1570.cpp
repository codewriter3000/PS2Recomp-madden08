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

// Function: sub_005A1570
// Address: 0x5a1570 - 0x5a1598
void sub_005A1570_0x5a1570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A1570_0x5a1570");
#endif

    ctx->pc = 0x5a1570u;

    // 0x5a1570: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5a1570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5a1574: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x5a1574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5a1578: 0x24636f28  addiu       $v1, $v1, 0x6F28
    ctx->pc = 0x5a1578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28456));
    // 0x5a157c: 0x2444dc18  addiu       $a0, $v0, -0x23E8
    ctx->pc = 0x5a157cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958104));
    // 0x5a1580: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x5a1580u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x91DC24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91DC24u, _value); } while (0);
    // 0x5a1584: 0xac43dc18  sw          $v1, -0x23E8($v0)
    ctx->pc = 0x5a1584u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x91DC18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91DC18u, _value); } while (0);
    // 0x5a1588: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x5a1588u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x91DC1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91DC1Cu, _value); } while (0);
    // 0x5a158c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A158Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A158Cu;
        // 0x5a1590: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A158Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1594u;
    // 0x5a1594: 0x0  nop
    ctx->pc = 0x5a1594u;
    // NOP
}
