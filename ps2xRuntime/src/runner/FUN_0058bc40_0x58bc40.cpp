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

// Function: FUN_0058bc40
// Address: 0x58bc40 - 0x58bc80
void FUN_0058bc40_0x58bc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058bc40_0x58bc40");
#endif

    switch (ctx->pc) {
        case 0x58bc60u: goto label_58bc60;
        case 0x58bc68u: goto label_58bc68;
        default: break;
    }

    ctx->pc = 0x58bc40u;

    // 0x58bc40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58bc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58bc44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58bc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58bc48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58bc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58bc4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58bc4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bc50: 0x26300014  addiu       $s0, $s1, 0x14
    ctx->pc = 0x58bc50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x58bc54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58bc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58bc58: 0xc162ece  jal         func_58BB38
    ctx->pc = 0x58BC58u;
    SET_GPR_U32(ctx, 31, 0x58BC60u);
    ctx->pc = 0x58BC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BC58u;
    // 0x58bc5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB38u, 0x58BC58u, 0x58BC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BC60u;
label_58bc60:
    // 0x58bc60: 0xc162e68  jal         func_58B9A0
    ctx->pc = 0x58BC60u;
    SET_GPR_U32(ctx, 31, 0x58BC68u);
    ctx->pc = 0x58BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BC60u;
    // 0x58bc64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A0u, 0x58BC60u, 0x58BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BC68u;
label_58bc68:
    // 0x58bc68: 0xa2200069  sb          $zero, 0x69($s1)
    ctx->pc = 0x58bc68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 105), (uint8_t)GPR_U32(ctx, 0));
    // 0x58bc6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58bc6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58bc70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58bc70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58bc74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58bc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58bc78: 0x3e00008  jr          $ra
    ctx->pc = 0x58BC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BC78u;
        // 0x58bc7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BC80u;
}
