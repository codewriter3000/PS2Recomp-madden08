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

// Function: sub_00545E80
// Address: 0x545e80 - 0x545f00
void sub_00545E80_0x545e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00545E80_0x545e80");
#endif

    switch (ctx->pc) {
        case 0x545e90u: goto label_545e90;
        case 0x545eb0u: goto label_545eb0;
        default: break;
    }

    ctx->pc = 0x545e80u;

    // 0x545e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x545e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x545e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x545e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x545e88: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x545E88u;
    SET_GPR_U32(ctx, 31, 0x545E90u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x545E88u, 0x545E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545E90u;
label_545e90:
    // 0x545e90: 0x8f858ecc  lw          $a1, -0x7134($gp)
    ctx->pc = 0x545e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x545e94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x545e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545e98: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x545e98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x545e9c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x545E9Cu;
    {
        const bool branch_taken_0x545e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545E9Cu;
        // 0x545ea0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545e9c) {
            ctx->pc = 0x545EF0u;
            goto label_545ef0;
        }
    }
    ctx->pc = 0x545EA4u;
    // 0x545ea4: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x545ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x545ea8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x545ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x545eac: 0x0  nop
    ctx->pc = 0x545eacu;
    // NOP
label_545eb0:
    // 0x545eb0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x545eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x545eb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x545eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x545eb8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x545eb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x545ebc: 0x50670007  beql        $v1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x545EBCu;
    {
        const bool branch_taken_0x545ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x545ebc) {
            ctx->pc = 0x545EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545EBCu;
            // 0x545ec0: 0x8f858ecc  lw          $a1, -0x7134($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545EDCu;
            goto label_545edc;
        }
    }
    ctx->pc = 0x545EC4u;
    // 0x545ec4: 0x54660005  bnel        $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x545EC4u;
    {
        const bool branch_taken_0x545ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x545ec4) {
            ctx->pc = 0x545EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545EC4u;
            // 0x545ec8: 0x8f858ecc  lw          $a1, -0x7134($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545EDCu;
            goto label_545edc;
        }
    }
    ctx->pc = 0x545ECCu;
    // 0x545ecc: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x545eccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x545ed0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x545ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x545ed4: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x545ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x545ed8: 0x8f858ecc  lw          $a1, -0x7134($gp)
    ctx->pc = 0x545ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
label_545edc:
    // 0x545edc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x545edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x545ee0: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x545ee0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x545ee4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x545ee4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x545ee8: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x545EE8u;
    {
        const bool branch_taken_0x545ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x545ee8) {
            ctx->pc = 0x545EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545EE8u;
            // 0x545eec: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_545eb0;
        }
    }
    ctx->pc = 0x545EF0u;
label_545ef0:
    // 0x545ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x545ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x545ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x545EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x545EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545EF4u;
        // 0x545ef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x545EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x545EFCu;
    // 0x545efc: 0x0  nop
    ctx->pc = 0x545efcu;
    // NOP
}
