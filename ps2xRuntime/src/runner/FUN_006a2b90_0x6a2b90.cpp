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

// Function: FUN_006a2b90
// Address: 0x6a2b90 - 0x6a2bf0
void FUN_006a2b90_0x6a2b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2b90_0x6a2b90");
#endif

    switch (ctx->pc) {
        case 0x6a2ba4u: goto label_6a2ba4;
        case 0x6a2bb8u: goto label_6a2bb8;
        case 0x6a2bd0u: goto label_6a2bd0;
        default: break;
    }

    ctx->pc = 0x6a2b90u;

    // 0x6a2b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a2b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a2b94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a2b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a2b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2b9c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A2B9Cu;
    SET_GPR_U32(ctx, 31, 0x6A2BA4u);
    ctx->pc = 0x6A2BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2B9Cu;
    // 0x6a2ba0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A2B9Cu, 0x6A2BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2BA4u;
label_6a2ba4:
    // 0x6a2ba4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6a2ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a2ba8: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6A2BA8u;
    {
        const bool branch_taken_0x6a2ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a2ba8) {
            ctx->pc = 0x6A2BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A2BA8u;
            // 0x6a2bac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A2BDCu;
            goto label_6a2bdc;
        }
    }
    ctx->pc = 0x6A2BB0u;
    // 0x6a2bb0: 0xc1a8e12  jal         func_6A3848
    ctx->pc = 0x6A2BB0u;
    SET_GPR_U32(ctx, 31, 0x6A2BB8u);
    ctx->pc = 0x6A3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3848u, 0x6A2BB0u, 0x6A2BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2BB8u;
label_6a2bb8:
    // 0x6a2bb8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6a2bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6a2bbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6a2bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6a2bc0: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A2BC0u;
    {
        const bool branch_taken_0x6a2bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a2bc0) {
            ctx->pc = 0x6A2BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A2BC0u;
            // 0x6a2bc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A2BDCu;
            goto label_6a2bdc;
        }
    }
    ctx->pc = 0x6A2BC8u;
    // 0x6a2bc8: 0xc1a8e32  jal         func_6A38C8
    ctx->pc = 0x6A2BC8u;
    SET_GPR_U32(ctx, 31, 0x6A2BD0u);
    ctx->pc = 0x6A38C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A38C8u, 0x6A2BC8u, 0x6A2BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2BD0u;
label_6a2bd0:
    // 0x6a2bd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2BD0u;
    {
        const bool branch_taken_0x6a2bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2BD0u;
        // 0x6a2bd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2bd0) {
            ctx->pc = 0x6A2BE0u;
            goto label_6a2be0;
        }
    }
    ctx->pc = 0x6A2BD8u;
    // 0x6a2bd8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6a2bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6a2bdc:
    // 0x6a2bdc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a2bdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a2be0:
    // 0x6a2be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2be4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a2be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2be8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2BE8u;
        // 0x6a2bec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2BF0u;
}
