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

// Function: sub_004FF6D8
// Address: 0x4ff6d8 - 0x4ff748
void sub_004FF6D8_0x4ff6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FF6D8_0x4ff6d8");
#endif

    switch (ctx->pc) {
        case 0x4ff6e8u: goto label_4ff6e8;
        default: break;
    }

    ctx->pc = 0x4ff6d8u;

    // 0x4ff6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4ff6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4ff6dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ff6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ff6e0: 0xc16aa74  jal         func_5AA9D0
    ctx->pc = 0x4FF6E0u;
    SET_GPR_U32(ctx, 31, 0x4FF6E8u);
    ctx->pc = 0x5AA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA9D0u, 0x4FF6E0u, 0x4FF6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF6E8u;
label_4ff6e8:
    // 0x4ff6e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4ff6e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff6ec: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x4ff6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4ff6f0: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4FF6F0u;
    {
        const bool branch_taken_0x4ff6f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FF6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF6F0u;
        // 0x4ff6f4: 0x2c620016  sltiu       $v0, $v1, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff6f0) {
            ctx->pc = 0x4FF734u;
            goto label_4ff734;
        }
    }
    ctx->pc = 0x4FF6F8u;
    // 0x4ff6f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FF6F8u;
    {
        const bool branch_taken_0x4ff6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF6F8u;
        // 0x4ff6fc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff6f8) {
            ctx->pc = 0x4FF710u;
            goto label_4ff710;
        }
    }
    ctx->pc = 0x4FF700u;
    // 0x4ff700: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FF700u;
    {
        const bool branch_taken_0x4ff700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FF704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF700u;
        // 0x4ff704: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff700) {
            ctx->pc = 0x4FF724u;
            goto label_4ff724;
        }
    }
    ctx->pc = 0x4FF708u;
    // 0x4ff708: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4FF708u;
    {
        const bool branch_taken_0x4ff708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF708u;
        // 0x4ff70c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff708) {
            ctx->pc = 0x4FF73Cu;
            goto label_4ff73c;
        }
    }
    ctx->pc = 0x4FF710u;
label_4ff710:
    // 0x4ff710: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x4ff710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4ff714: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FF714u;
    {
        const bool branch_taken_0x4ff714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FF718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF714u;
        // 0x4ff718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff714) {
            ctx->pc = 0x4FF72Cu;
            goto label_4ff72c;
        }
    }
    ctx->pc = 0x4FF71Cu;
    // 0x4ff71c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4FF71Cu;
    {
        const bool branch_taken_0x4ff71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF71Cu;
        // 0x4ff720: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff71c) {
            ctx->pc = 0x4FF73Cu;
            goto label_4ff73c;
        }
    }
    ctx->pc = 0x4FF724u;
label_4ff724:
    // 0x4ff724: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FF724u;
    {
        const bool branch_taken_0x4ff724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF724u;
        // 0x4ff728: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff724) {
            ctx->pc = 0x4FF738u;
            goto label_4ff738;
        }
    }
    ctx->pc = 0x4FF72Cu;
label_4ff72c:
    // 0x4ff72c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FF72Cu;
    {
        const bool branch_taken_0x4ff72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF72Cu;
        // 0x4ff730: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff72c) {
            ctx->pc = 0x4FF738u;
            goto label_4ff738;
        }
    }
    ctx->pc = 0x4FF734u;
label_4ff734:
    // 0x4ff734: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ff734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4ff738:
    // 0x4ff738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ff738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4ff73c:
    // 0x4ff73c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FF73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FF740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF73Cu;
        // 0x4ff740: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FF73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FF744u;
    // 0x4ff744: 0x0  nop
    ctx->pc = 0x4ff744u;
    // NOP
}
