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

// Function: sub_007FA6C0
// Address: 0x7fa6c0 - 0x7fa720
void sub_007FA6C0_0x7fa6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA6C0_0x7fa6c0");
#endif

    switch (ctx->pc) {
        case 0x7fa6d0u: goto label_7fa6d0;
        case 0x7fa708u: goto label_7fa708;
        default: break;
    }

    ctx->pc = 0x7fa6c0u;

    // 0x7fa6c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7fa6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7fa6c4: 0x8f862060  lw          $a2, 0x2060($gp)
    ctx->pc = 0x7fa6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x7fa6c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7fa6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7fa6cc: 0x0  nop
    ctx->pc = 0x7fa6ccu;
    // NOP
label_7fa6d0:
    // 0x7fa6d0: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x7FA6D0u;
    {
        const bool branch_taken_0x7fa6d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA6D0u;
        // 0x7fa6d4: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa6d0) {
            ctx->pc = 0x7FA710u;
            goto label_7fa710;
        }
    }
    ctx->pc = 0x7FA6D8u;
    // 0x7fa6d8: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x7fa6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7fa6dc: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7FA6DCu;
    {
        const bool branch_taken_0x7fa6dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fa6dc) {
            ctx->pc = 0x7FA6E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA6DCu;
            // 0x7fa6e0: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA6D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fa6d0;
        }
    }
    ctx->pc = 0x7FA6E4u;
    // 0x7fa6e4: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x7FA6E4u;
    {
        const bool branch_taken_0x7fa6e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA6E4u;
        // 0x7fa6e8: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa6e4) {
            ctx->pc = 0x7FA710u;
            goto label_7fa710;
        }
    }
    ctx->pc = 0x7FA6ECu;
    // 0x7fa6ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7fa6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7fa6f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7fa6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fa6f4: 0x90430010  lbu         $v1, 0x10($v0)
    ctx->pc = 0x7fa6f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7fa6f8: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FA6F8u;
    {
        const bool branch_taken_0x7fa6f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7FA6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA6F8u;
        // 0x7fa6fc: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa6f8) {
            ctx->pc = 0x7FA710u;
            goto label_7fa710;
        }
    }
    ctx->pc = 0x7FA700u;
    // 0x7fa700: 0xc2027d2  jal         func_809F48
    ctx->pc = 0x7FA700u;
    SET_GPR_U32(ctx, 31, 0x7FA708u);
    ctx->pc = 0x7FA704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA700u;
    // 0x7fa704: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809F48u, 0x7FA700u, 0x7FA708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA708u;
label_7fa708:
    // 0x7fa708: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7FA708u;
    {
        const bool branch_taken_0x7fa708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA708u;
        // 0x7fa70c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa708) {
            ctx->pc = 0x7FA714u;
            goto label_7fa714;
        }
    }
    ctx->pc = 0x7FA710u;
label_7fa710:
    // 0x7fa710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fa710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7fa714:
    // 0x7fa714: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA714u;
        // 0x7fa718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA71Cu;
    // 0x7fa71c: 0x0  nop
    ctx->pc = 0x7fa71cu;
    // NOP
}
