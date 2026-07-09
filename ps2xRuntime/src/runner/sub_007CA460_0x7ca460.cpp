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

// Function: sub_007CA460
// Address: 0x7ca460 - 0x7ca4c0
void sub_007CA460_0x7ca460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA460_0x7ca460");
#endif

    ctx->pc = 0x7ca460u;

    // 0x7ca460: 0x9482000e  lhu         $v0, 0xE($a0)
    ctx->pc = 0x7ca460u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x7ca464: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x7ca464u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x7ca468: 0x9086000c  lbu         $a2, 0xC($a0)
    ctx->pc = 0x7ca468u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7ca46c: 0x2442f830  addiu       $v0, $v0, -0x7D0
    ctx->pc = 0x7ca46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965296));
    // 0x7ca470: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x7ca470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x7ca474: 0x9087000b  lbu         $a3, 0xB($a0)
    ctx->pc = 0x7ca474u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x7ca478: 0x31d80  sll         $v1, $v1, 22
    ctx->pc = 0x7ca478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 22));
    // 0x7ca47c: 0x21680  sll         $v0, $v0, 26
    ctx->pc = 0x7ca47cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 26));
    // 0x7ca480: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x7ca480u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x7ca484: 0x9085000a  lbu         $a1, 0xA($a0)
    ctx->pc = 0x7ca484u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x7ca488: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7ca488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7ca48c: 0x63440  sll         $a2, $a2, 17
    ctx->pc = 0x7ca48cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 17));
    // 0x7ca490: 0x30e7001f  andi        $a3, $a3, 0x1F
    ctx->pc = 0x7ca490u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x7ca494: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7ca494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7ca498: 0x73b00  sll         $a3, $a3, 12
    ctx->pc = 0x7ca498u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 12));
    // 0x7ca49c: 0x30a5003f  andi        $a1, $a1, 0x3F
    ctx->pc = 0x7ca49cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x7ca4a0: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x7ca4a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x7ca4a4: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x7ca4a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x7ca4a8: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x7ca4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x7ca4ac: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7ca4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7ca4b0: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x7ca4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x7ca4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA4B4u;
        // 0x7ca4b8: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA4BCu;
    // 0x7ca4bc: 0x0  nop
    ctx->pc = 0x7ca4bcu;
    // NOP
}
