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

// Function: FUN_005726b8
// Address: 0x5726b8 - 0x572708
void FUN_005726b8_0x5726b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005726b8_0x5726b8");
#endif

    switch (ctx->pc) {
        case 0x5726c8u: goto label_5726c8;
        case 0x5726d8u: goto label_5726d8;
        case 0x5726e4u: goto label_5726e4;
        case 0x5726ecu: goto label_5726ec;
        case 0x5726f4u: goto label_5726f4;
        case 0x5726fcu: goto label_5726fc;
        default: break;
    }

    ctx->pc = 0x5726b8u;

    // 0x5726b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5726b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5726bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5726bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5726c0: 0xc1042f0  jal         func_410BC0
    ctx->pc = 0x5726C0u;
    SET_GPR_U32(ctx, 31, 0x5726C8u);
    ctx->pc = 0x410BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410BC0u, 0x5726C0u, 0x5726C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5726C8u;
label_5726c8:
    // 0x5726c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5726C8u;
    {
        const bool branch_taken_0x5726c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5726CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5726C8u;
        // 0x5726cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5726c8) {
            ctx->pc = 0x572700u;
            goto label_572700;
        }
    }
    ctx->pc = 0x5726D0u;
    // 0x5726d0: 0xc10412a  jal         func_4104A8
    ctx->pc = 0x5726D0u;
    SET_GPR_U32(ctx, 31, 0x5726D8u);
    ctx->pc = 0x4104A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4104A8u, 0x5726D0u, 0x5726D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5726D8u;
label_5726d8:
    // 0x5726d8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5726d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5726dc: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5726DCu;
    SET_GPR_U32(ctx, 31, 0x5726E4u);
    ctx->pc = 0x5726E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5726DCu;
    // 0x5726e0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5726DCu, 0x5726E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5726E4u;
label_5726e4:
    // 0x5726e4: 0xc1042fc  jal         func_410BF0
    ctx->pc = 0x5726E4u;
    SET_GPR_U32(ctx, 31, 0x5726ECu);
    ctx->pc = 0x5726E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5726E4u;
    // 0x5726e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410BF0u, 0x5726E4u, 0x5726ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5726ECu;
label_5726ec:
    // 0x5726ec: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x5726ECu;
    SET_GPR_U32(ctx, 31, 0x5726F4u);
    ctx->pc = 0x5726F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5726ECu;
    // 0x5726f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x5726ECu, 0x5726F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5726F4u;
label_5726f4:
    // 0x5726f4: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x5726F4u;
    SET_GPR_U32(ctx, 31, 0x5726FCu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x5726F4u, 0x5726FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5726FCu;
label_5726fc:
    // 0x5726fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5726fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_572700:
    // 0x572700: 0x3e00008  jr          $ra
    ctx->pc = 0x572700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572700u;
        // 0x572704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572708u;
}
