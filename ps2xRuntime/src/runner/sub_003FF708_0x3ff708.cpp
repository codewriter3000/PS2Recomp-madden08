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

// Function: sub_003FF708
// Address: 0x3ff708 - 0x3ff768
void sub_003FF708_0x3ff708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FF708_0x3ff708");
#endif

    switch (ctx->pc) {
        case 0x3ff710u: goto label_3ff710;
        case 0x3ff740u: goto label_3ff740;
        default: break;
    }

    ctx->pc = 0x3ff708u;

    // 0x3ff708: 0x18a0000a  blez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x3FF708u;
    {
        const bool branch_taken_0x3ff708 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x3FF70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF708u;
        // 0x3ff70c: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff708) {
            ctx->pc = 0x3FF734u;
            goto label_3ff734;
        }
    }
    ctx->pc = 0x3FF710u;
label_3ff710:
    // 0x3ff710: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3FF710u;
    {
        const bool branch_taken_0x3ff710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ff710) {
            ctx->pc = 0x3FF75Cu;
            goto label_3ff75c;
        }
    }
    ctx->pc = 0x3FF718u;
    // 0x3ff718: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3ff718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3ff71c: 0x5445fffc  bnel        $v0, $a1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3FF71Cu;
    {
        const bool branch_taken_0x3ff71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3ff71c) {
            ctx->pc = 0x3FF720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF71Cu;
            // 0x3ff720: 0x8c84002c  lw          $a0, 0x2C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff710;
        }
    }
    ctx->pc = 0x3FF724u;
    // 0x3ff724: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x3FF724u;
    {
        const bool branch_taken_0x3ff724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF724u;
        // 0x3ff728: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff724) {
            ctx->pc = 0x3FF75Cu;
            goto label_3ff75c;
        }
    }
    ctx->pc = 0x3FF72Cu;
    // 0x3ff72c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF72Cu;
        // 0x3ff730: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF734u;
label_3ff734:
    // 0x3ff734: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FF734u;
    {
        const bool branch_taken_0x3ff734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF734u;
        // 0x3ff738: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff734) {
            ctx->pc = 0x3FF75Cu;
            goto label_3ff75c;
        }
    }
    ctx->pc = 0x3FF73Cu;
    // 0x3ff73c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x3ff73cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_3ff740:
    // 0x3ff740: 0x8c84002c  lw          $a0, 0x2C($a0)
    ctx->pc = 0x3ff740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3ff744: 0x0  nop
    ctx->pc = 0x3ff744u;
    // NOP
    // 0x3ff748: 0x0  nop
    ctx->pc = 0x3ff748u;
    // NOP
    // 0x3ff74c: 0x0  nop
    ctx->pc = 0x3ff74cu;
    // NOP
    // 0x3ff750: 0x0  nop
    ctx->pc = 0x3ff750u;
    // NOP
    // 0x3ff754: 0x5480fffa  bnel        $a0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FF754u;
    {
        const bool branch_taken_0x3ff754 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ff754) {
            ctx->pc = 0x3FF758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF754u;
            // 0x3ff758: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff740;
        }
    }
    ctx->pc = 0x3FF75Cu;
label_3ff75c:
    // 0x3ff75c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF764u;
    // 0x3ff764: 0x0  nop
    ctx->pc = 0x3ff764u;
    // NOP
}
