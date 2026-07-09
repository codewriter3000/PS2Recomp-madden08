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

// Function: FUN_0070c6a0
// Address: 0x70c6a0 - 0x70c758
void FUN_0070c6a0_0x70c6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070c6a0_0x70c6a0");
#endif

    switch (ctx->pc) {
        case 0x70c6b0u: goto label_70c6b0;
        case 0x70c6ecu: goto label_70c6ec;
        case 0x70c74cu: goto label_70c74c;
        default: break;
    }

    ctx->pc = 0x70c6a0u;

    // 0x70c6a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70c6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70c6a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70c6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70c6a8: 0xc1f702a  jal         func_7DC0A8
    ctx->pc = 0x70C6A8u;
    SET_GPR_U32(ctx, 31, 0x70C6B0u);
    ctx->pc = 0x7DC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC0A8u, 0x70C6A8u, 0x70C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C6B0u;
label_70c6b0:
    // 0x70c6b0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x70c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x70c6b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70c6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c6b8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x70c6b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c6bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70c6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c6c0: 0x24638660  addiu       $v1, $v1, -0x79A0
    ctx->pc = 0x70c6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936160));
    // 0x70c6c4: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x70c6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938670u));
    // 0x70c6c8: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x70C6C8u;
    {
        const bool branch_taken_0x70c6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x70C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C6C8u;
        // 0x70c6cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c6c8) {
            ctx->pc = 0x70C6E8u;
            goto label_70c6e8;
        }
    }
    ctx->pc = 0x70C6D0u;
    // 0x70c6d0: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x70c6d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x70c6d4: 0x1444001e  bne         $v0, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x70C6D4u;
    {
        const bool branch_taken_0x70c6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x70C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C6D4u;
        // 0x70c6d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c6d4) {
            ctx->pc = 0x70C750u;
            goto label_70c750;
        }
    }
    ctx->pc = 0x70C6DCu;
    // 0x70c6dc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x70C6DCu;
    {
        const bool branch_taken_0x70c6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C6DCu;
        // 0x70c6e0: 0x2cc20004  sltiu       $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c6dc) {
            ctx->pc = 0x70C724u;
            goto label_70c724;
        }
    }
    ctx->pc = 0x70C6E4u;
    // 0x70c6e4: 0x0  nop
    ctx->pc = 0x70c6e4u;
    // NOP
label_70c6e8:
    // 0x70c6e8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x70c6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_70c6ec:
    // 0x70c6ec: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x70c6ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x70c6f0: 0x2cc30004  sltiu       $v1, $a2, 0x4
    ctx->pc = 0x70c6f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x70c6f4: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x70C6F4u;
    {
        const bool branch_taken_0x70c6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C6F4u;
        // 0x70c6f8: 0x24e48660  addiu       $a0, $a3, -0x79A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c6f4) {
            ctx->pc = 0x70C74Cu;
            goto label_70c74c;
        }
    }
    ctx->pc = 0x70C6FCu;
    // 0x70c6fc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x70c6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x70c700: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x70c700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x70c704: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x70c704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x70c708: 0x1465fff8  bne         $v1, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x70C708u;
    {
        const bool branch_taken_0x70c708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x70C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C708u;
        // 0x70c70c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c708) {
            ctx->pc = 0x70C6ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70c6ec;
        }
    }
    ctx->pc = 0x70C710u;
    // 0x70c710: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x70c710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x70c714: 0x90430020  lbu         $v1, 0x20($v0)
    ctx->pc = 0x70c714u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x70c718: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70c718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c71c: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x70C71Cu;
    {
        const bool branch_taken_0x70c71c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x70C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C71Cu;
        // 0x70c720: 0x2cc20004  sltiu       $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c71c) {
            ctx->pc = 0x70C74Cu;
            goto label_70c74c;
        }
    }
    ctx->pc = 0x70C724u;
label_70c724:
    // 0x70c724: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x70C724u;
    {
        const bool branch_taken_0x70c724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C724u;
        // 0x70c728: 0x24e48660  addiu       $a0, $a3, -0x79A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c724) {
            ctx->pc = 0x70C74Cu;
            goto label_70c74c;
        }
    }
    ctx->pc = 0x70C72Cu;
    // 0x70c72c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x70c72cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x70c730: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x70c730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x70c734: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70c734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70c738: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x70c738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x70c73c: 0xa0620020  sb          $v0, 0x20($v1)
    ctx->pc = 0x70c73cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x70c740: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70c740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c744: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x70C744u;
    SET_GPR_U32(ctx, 31, 0x70C74Cu);
    ctx->pc = 0x70C748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C744u;
    // 0x70c748: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x70C744u, 0x70C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C74Cu;
label_70c74c:
    // 0x70c74c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70c74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70c750:
    // 0x70c750: 0x3e00008  jr          $ra
    ctx->pc = 0x70C750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C750u;
        // 0x70c754: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C758u;
}
