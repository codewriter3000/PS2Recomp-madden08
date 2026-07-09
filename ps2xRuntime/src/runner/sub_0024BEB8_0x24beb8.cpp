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

// Function: sub_0024BEB8
// Address: 0x24beb8 - 0x24bf38
void sub_0024BEB8_0x24beb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BEB8_0x24beb8");
#endif

    switch (ctx->pc) {
        case 0x24bee0u: goto label_24bee0;
        case 0x24beecu: goto label_24beec;
        case 0x24befcu: goto label_24befc;
        case 0x24bf04u: goto label_24bf04;
        case 0x24bf0cu: goto label_24bf0c;
        case 0x24bf18u: goto label_24bf18;
        case 0x24bf28u: goto label_24bf28;
        default: break;
    }

    ctx->pc = 0x24beb8u;

    // 0x24beb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24beb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24bebc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x24bebcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24bec0: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x24BEC0u;
    {
        const bool branch_taken_0x24bec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BEC0u;
        // 0x24bec4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bec0) {
            ctx->pc = 0x24BF20u;
            goto label_24bf20;
        }
    }
    ctx->pc = 0x24BEC8u;
    // 0x24bec8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24bec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24becc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24beccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24bed0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24bed0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24bed4: 0x24a50988  addiu       $a1, $a1, 0x988
    ctx->pc = 0x24bed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2440));
    // 0x24bed8: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x24BED8u;
    SET_GPR_U32(ctx, 31, 0x24BEE0u);
    ctx->pc = 0x24BEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BED8u;
    // 0x24bedc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x24BED8u, 0x24BEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEE0u;
label_24bee0:
    // 0x24bee0: 0x3c045044  lui         $a0, 0x5044
    ctx->pc = 0x24bee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20548 << 16));
    // 0x24bee4: 0xc066ebe  jal         func_19BAF8
    ctx->pc = 0x24BEE4u;
    SET_GPR_U32(ctx, 31, 0x24BEECu);
    ctx->pc = 0x24BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BEE4u;
    // 0x24bee8: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BAF8u, 0x24BEE4u, 0x24BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEECu;
label_24beec:
    // 0x24beec: 0x3c045044  lui         $a0, 0x5044
    ctx->pc = 0x24beecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20548 << 16));
    // 0x24bef0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24bef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24bef4: 0xc066da2  jal         func_19B688
    ctx->pc = 0x24BEF4u;
    SET_GPR_U32(ctx, 31, 0x24BEFCu);
    ctx->pc = 0x24BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BEF4u;
    // 0x24bef8: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B688u, 0x24BEF4u, 0x24BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEFCu;
label_24befc:
    // 0x24befc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x24BEFCu;
    SET_GPR_U32(ctx, 31, 0x24BF04u);
    ctx->pc = 0x24BF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BEFCu;
    // 0x24bf00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x24BEFCu, 0x24BF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF04u;
label_24bf04:
    // 0x24bf04: 0xc09000a  jal         func_240028
    ctx->pc = 0x24BF04u;
    SET_GPR_U32(ctx, 31, 0x24BF0Cu);
    ctx->pc = 0x240028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240028u, 0x24BF04u, 0x24BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF0Cu;
label_24bf0c:
    // 0x24bf0c: 0x3c045044  lui         $a0, 0x5044
    ctx->pc = 0x24bf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20548 << 16));
    // 0x24bf10: 0xc066f2c  jal         func_19BCB0
    ctx->pc = 0x24BF10u;
    SET_GPR_U32(ctx, 31, 0x24BF18u);
    ctx->pc = 0x24BF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF10u;
    // 0x24bf14: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BCB0u, 0x24BF10u, 0x24BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF18u;
label_24bf18:
    // 0x24bf18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24BF18u;
    {
        const bool branch_taken_0x24bf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BF18u;
        // 0x24bf1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bf18) {
            ctx->pc = 0x24BF2Cu;
            goto label_24bf2c;
        }
    }
    ctx->pc = 0x24BF20u;
label_24bf20:
    // 0x24bf20: 0xc09000a  jal         func_240028
    ctx->pc = 0x24BF20u;
    SET_GPR_U32(ctx, 31, 0x24BF28u);
    ctx->pc = 0x240028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240028u, 0x24BF20u, 0x24BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF28u;
label_24bf28:
    // 0x24bf28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24bf28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24bf2c:
    // 0x24bf2c: 0x3e00008  jr          $ra
    ctx->pc = 0x24BF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BF2Cu;
        // 0x24bf30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BF34u;
    // 0x24bf34: 0x0  nop
    ctx->pc = 0x24bf34u;
    // NOP
}
