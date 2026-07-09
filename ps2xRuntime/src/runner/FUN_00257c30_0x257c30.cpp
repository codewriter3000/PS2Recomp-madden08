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

// Function: FUN_00257c30
// Address: 0x257c30 - 0x257c70
void FUN_00257c30_0x257c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00257c30_0x257c30");
#endif

    switch (ctx->pc) {
        case 0x257c48u: goto label_257c48;
        case 0x257c5cu: goto label_257c5c;
        case 0x257c64u: goto label_257c64;
        default: break;
    }

    ctx->pc = 0x257c30u;

    // 0x257c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257c34: 0x3c05444d  lui         $a1, 0x444D
    ctx->pc = 0x257c34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17485 << 16));
    // 0x257c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257c3c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x257c3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x257c40: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x257C40u;
    SET_GPR_U32(ctx, 31, 0x257C48u);
    ctx->pc = 0x257C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257C40u;
    // 0x257c44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x257C40u, 0x257C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257C48u;
label_257c48:
    // 0x257c48: 0x38420090  xori        $v0, $v0, 0x90
    ctx->pc = 0x257c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)144);
    // 0x257c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x257c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257c50: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x257c50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x257c54: 0xc095fb0  jal         func_257EC0
    ctx->pc = 0x257C54u;
    SET_GPR_U32(ctx, 31, 0x257C5Cu);
    ctx->pc = 0x257C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257C54u;
    // 0x257c58: 0xa382e758  sb          $v0, -0x18A8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960984), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257EC0u, 0x257C54u, 0x257C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257C5Cu;
label_257c5c:
    // 0x257c5c: 0xc099a9a  jal         func_266A68
    ctx->pc = 0x257C5Cu;
    SET_GPR_U32(ctx, 31, 0x257C64u);
    ctx->pc = 0x257C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257C5Cu;
    // 0x257c60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A68u, 0x257C5Cu, 0x257C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257C64u;
label_257c64:
    // 0x257c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257c68: 0x3e00008  jr          $ra
    ctx->pc = 0x257C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C68u;
        // 0x257c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257C70u;
}
