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

// Function: sub_0033A8B0
// Address: 0x33a8b0 - 0x33a918
void sub_0033A8B0_0x33a8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A8B0_0x33a8b0");
#endif

    ctx->pc = 0x33a8b0u;

    // 0x33a8b0: 0x94c20006  lhu         $v0, 0x6($a2)
    ctx->pc = 0x33a8b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x33a8b4: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x33a8b4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x33a8b8: 0x90c30005  lbu         $v1, 0x5($a2)
    ctx->pc = 0x33a8b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x33a8bc: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x33a8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x33a8c0: 0x90c20004  lbu         $v0, 0x4($a2)
    ctx->pc = 0x33a8c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x33a8c4: 0xa0a20003  sb          $v0, 0x3($a1)
    ctx->pc = 0x33a8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x33a8c8: 0x90c30003  lbu         $v1, 0x3($a2)
    ctx->pc = 0x33a8c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x33a8cc: 0xa0a30004  sb          $v1, 0x4($a1)
    ctx->pc = 0x33a8ccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x33a8d0: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x33a8d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x33a8d4: 0xa0a20005  sb          $v0, 0x5($a1)
    ctx->pc = 0x33a8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x33a8d8: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x33a8d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x33a8dc: 0xa0a30006  sb          $v1, 0x6($a1)
    ctx->pc = 0x33a8dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x33a8e0: 0x94c2000e  lhu         $v0, 0xE($a2)
    ctx->pc = 0x33a8e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x33a8e4: 0xa4a20008  sh          $v0, 0x8($a1)
    ctx->pc = 0x33a8e4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x33a8e8: 0x90c3000d  lbu         $v1, 0xD($a2)
    ctx->pc = 0x33a8e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x33a8ec: 0xa0a3000a  sb          $v1, 0xA($a1)
    ctx->pc = 0x33a8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x33a8f0: 0x90c2000c  lbu         $v0, 0xC($a2)
    ctx->pc = 0x33a8f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x33a8f4: 0xa0a2000b  sb          $v0, 0xB($a1)
    ctx->pc = 0x33a8f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x33a8f8: 0x90c3000b  lbu         $v1, 0xB($a2)
    ctx->pc = 0x33a8f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 11)));
    // 0x33a8fc: 0xa0a3000c  sb          $v1, 0xC($a1)
    ctx->pc = 0x33a8fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x33a900: 0x90c2000a  lbu         $v0, 0xA($a2)
    ctx->pc = 0x33a900u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x33a904: 0xa0a2000d  sb          $v0, 0xD($a1)
    ctx->pc = 0x33a904u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x33a908: 0x90c30009  lbu         $v1, 0x9($a2)
    ctx->pc = 0x33a908u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x33a90c: 0x3e00008  jr          $ra
    ctx->pc = 0x33A90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A90Cu;
        // 0x33a910: 0xa0a3000e  sb          $v1, 0xE($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 14), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A914u;
    // 0x33a914: 0x0  nop
    ctx->pc = 0x33a914u;
    // NOP
}
