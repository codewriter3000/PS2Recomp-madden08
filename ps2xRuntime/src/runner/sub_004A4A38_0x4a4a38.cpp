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

// Function: sub_004A4A38
// Address: 0x4a4a38 - 0x4a4a88
void sub_004A4A38_0x4a4a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A4A38_0x4a4a38");
#endif

    switch (ctx->pc) {
        case 0x4a4a4cu: goto label_4a4a4c;
        case 0x4a4a60u: goto label_4a4a60;
        case 0x4a4a70u: goto label_4a4a70;
        default: break;
    }

    ctx->pc = 0x4a4a38u;

    // 0x4a4a38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a4a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a4a3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a4a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a4a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a4a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a4a44: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A4A44u;
    SET_GPR_U32(ctx, 31, 0x4A4A4Cu);
    ctx->pc = 0x4A4A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4A44u;
    // 0x4a4a48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A4A44u, 0x4A4A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4A4Cu;
label_4a4a4c:
    // 0x4a4a4c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4a4a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4a4a50: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A4A50u;
    {
        const bool branch_taken_0x4a4a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4A4A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4A50u;
        // 0x4a4a54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4a50) {
            ctx->pc = 0x4A4A74u;
            goto label_4a4a74;
        }
    }
    ctx->pc = 0x4A4A58u;
    // 0x4a4a58: 0xc128748  jal         func_4A1D20
    ctx->pc = 0x4A4A58u;
    SET_GPR_U32(ctx, 31, 0x4A4A60u);
    ctx->pc = 0x4A1D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1D20u, 0x4A4A58u, 0x4A4A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4A60u;
label_4a4a60:
    // 0x4a4a60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A4A60u;
    {
        const bool branch_taken_0x4a4a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4A60u;
        // 0x4a4a64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4a60) {
            ctx->pc = 0x4A4A74u;
            goto label_4a4a74;
        }
    }
    ctx->pc = 0x4A4A68u;
    // 0x4a4a68: 0xc12865a  jal         func_4A1968
    ctx->pc = 0x4A4A68u;
    SET_GPR_U32(ctx, 31, 0x4A4A70u);
    ctx->pc = 0x4A4A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4A68u;
    // 0x4a4a6c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1968u, 0x4A4A68u, 0x4A4A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4A70u;
label_4a4a70:
    // 0x4a4a70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a4a70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a4a74:
    // 0x4a4a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a4a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a4a78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a4a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a4a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4A7Cu;
        // 0x4a4a80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A4A84u;
    // 0x4a4a84: 0x0  nop
    ctx->pc = 0x4a4a84u;
    // NOP
}
