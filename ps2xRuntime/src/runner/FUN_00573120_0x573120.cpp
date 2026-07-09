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

// Function: FUN_00573120
// Address: 0x573120 - 0x573160
void FUN_00573120_0x573120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00573120_0x573120");
#endif

    switch (ctx->pc) {
        case 0x57314cu: goto label_57314c;
        default: break;
    }

    ctx->pc = 0x573120u;

    // 0x573120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x573120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x573124: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x573124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573128: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x573128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57312c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x57312cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x573130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x573134: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x573134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573138: 0x92020100  lbu         $v0, 0x100($s0)
    ctx->pc = 0x573138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x57313c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x57313cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x573140: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x573140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x573144: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x573144u;
    SET_GPR_U32(ctx, 31, 0x57314Cu);
    ctx->pc = 0x573148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573144u;
    // 0x573148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x573144u, 0x57314Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57314Cu;
label_57314c:
    // 0x57314c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x57314cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x573154: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x573154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x573158: 0x3e00008  jr          $ra
    ctx->pc = 0x573158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573158u;
        // 0x57315c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573160u;
}
