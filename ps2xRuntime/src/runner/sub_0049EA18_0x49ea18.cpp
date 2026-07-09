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

// Function: sub_0049EA18
// Address: 0x49ea18 - 0x49ea58
void sub_0049EA18_0x49ea18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049EA18_0x49ea18");
#endif

    ctx->pc = 0x49ea18u;

    // 0x49ea18: 0x908203fd  lbu         $v0, 0x3FD($a0)
    ctx->pc = 0x49ea18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1021)));
    // 0x49ea1c: 0x908303fc  lbu         $v1, 0x3FC($a0)
    ctx->pc = 0x49ea1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1020)));
    // 0x49ea20: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x49ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x49ea24: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x49ea24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x49ea28: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x49ea28u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x49ea2c: 0x908203ff  lbu         $v0, 0x3FF($a0)
    ctx->pc = 0x49ea2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1023)));
    // 0x49ea30: 0x908303fe  lbu         $v1, 0x3FE($a0)
    ctx->pc = 0x49ea30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1022)));
    // 0x49ea34: 0x3042ff7f  andi        $v0, $v0, 0xFF7F
    ctx->pc = 0x49ea34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65407);
    // 0x49ea38: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x49ea38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x49ea3c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x49ea3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x49ea40: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x49ea40u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x49ea44: 0x908203ff  lbu         $v0, 0x3FF($a0)
    ctx->pc = 0x49ea44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1023)));
    // 0x49ea48: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x49ea48u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x49ea4c: 0x3e00008  jr          $ra
    ctx->pc = 0x49EA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EA4Cu;
        // 0x49ea50: 0xa0e20000  sb          $v0, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49EA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49EA54u;
    // 0x49ea54: 0x0  nop
    ctx->pc = 0x49ea54u;
    // NOP
}
