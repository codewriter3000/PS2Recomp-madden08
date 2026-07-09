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

// Function: sub_002D3FE8
// Address: 0x2d3fe8 - 0x2d4030
void sub_002D3FE8_0x2d3fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3FE8_0x2d3fe8");
#endif

    switch (ctx->pc) {
        case 0x2d3ff8u: goto label_2d3ff8;
        case 0x2d400cu: goto label_2d400c;
        case 0x2d4018u: goto label_2d4018;
        case 0x2d4020u: goto label_2d4020;
        default: break;
    }

    ctx->pc = 0x2d3fe8u;

    // 0x2d3fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d3fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d3fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3ff0: 0xc1eff5a  jal         func_7BFD68
    ctx->pc = 0x2D3FF0u;
    SET_GPR_U32(ctx, 31, 0x2D3FF8u);
    ctx->pc = 0x7BFD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFD68u, 0x2D3FF0u, 0x2D3FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3FF8u;
label_2d3ff8:
    // 0x2d3ff8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d3ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d3ffc: 0x24636da0  addiu       $v1, $v1, 0x6DA0
    ctx->pc = 0x2d3ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28064));
    // 0x2d4000: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2d4000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4004: 0xc1fd534  jal         func_7F54D0
    ctx->pc = 0x2D4004u;
    SET_GPR_U32(ctx, 31, 0x2D400Cu);
    ctx->pc = 0x2D4008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4004u;
    // 0x2d4008: 0xa4620008  sh          $v0, 0x8($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F54D0u, 0x2D4004u, 0x2D400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D400Cu;
label_2d400c:
    // 0x2d400c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d400cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d4010: 0xc1ecc9e  jal         func_7B3278
    ctx->pc = 0x2D4010u;
    SET_GPR_U32(ctx, 31, 0x2D4018u);
    ctx->pc = 0x2D4014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4010u;
    // 0x2d4014: 0x24846fa8  addiu       $a0, $a0, 0x6FA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3278u, 0x2D4010u, 0x2D4018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4018u;
label_2d4018:
    // 0x2d4018: 0xc1efc66  jal         func_7BF198
    ctx->pc = 0x2D4018u;
    SET_GPR_U32(ctx, 31, 0x2D4020u);
    ctx->pc = 0x2D401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4018u;
    // 0x2d401c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF198u, 0x2D4018u, 0x2D4020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4020u;
label_2d4020:
    // 0x2d4020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d4020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d4024: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4024u;
        // 0x2d4028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D402Cu;
    // 0x2d402c: 0x0  nop
    ctx->pc = 0x2d402cu;
    // NOP
}
