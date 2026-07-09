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

// Function: sub_006BBE00
// Address: 0x6bbe00 - 0x6bbea0
void sub_006BBE00_0x6bbe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BBE00_0x6bbe00");
#endif

    switch (ctx->pc) {
        case 0x6bbe20u: goto label_6bbe20;
        case 0x6bbe40u: goto label_6bbe40;
        case 0x6bbe80u: goto label_6bbe80;
        default: break;
    }

    ctx->pc = 0x6bbe00u;

    // 0x6bbe00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6bbe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6bbe04: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6bbe04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6bbe08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6bbe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6bbe0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6bbe0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbe10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6bbe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6bbe14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6bbe14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbe18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6bbe18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6bbe1c: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bbe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6bbe20:
    // 0x6bbe20: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x6bbe20u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6bbe24: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6bbe24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6bbe28: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6bbe28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6bbe2c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6bbe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6bbe30: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bbe30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bbe34: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x6bbe34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6bbe38: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6BBE38u;
    SET_GPR_U32(ctx, 31, 0x6BBE40u);
    ctx->pc = 0x6BBE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBE38u;
    // 0x6bbe3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6BBE38u, 0x6BBE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBE40u;
label_6bbe40:
    // 0x6bbe40: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bbe40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbe44: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x6bbe44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6bbe48: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6bbe48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6bbe4c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6bbe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bbe50: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BBE50u;
    {
        const bool branch_taken_0x6bbe50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBE50u;
        // 0x6bbe54: 0x2463fffd  addiu       $v1, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbe50) {
            ctx->pc = 0x6BBE68u;
            goto label_6bbe68;
        }
    }
    ctx->pc = 0x6BBE58u;
    // 0x6bbe58: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6bbe58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6bbe5c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x6bbe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x6bbe60: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6bbe60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bbe64: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x6bbe64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_6bbe68:
    // 0x6bbe68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6bbe68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6bbe6c: 0x1220ffec  beqz        $s1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6BBE6Cu;
    {
        const bool branch_taken_0x6bbe6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBE6Cu;
        // 0x6bbe70: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbe6c) {
            ctx->pc = 0x6BBE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bbe20;
        }
    }
    ctx->pc = 0x6BBE74u;
    // 0x6bbe74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6bbe74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bbe78: 0xc1af0ce  jal         func_6BC338
    ctx->pc = 0x6BBE78u;
    SET_GPR_U32(ctx, 31, 0x6BBE80u);
    ctx->pc = 0x6BBE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBE78u;
    // 0x6bbe7c: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC338u, 0x6BBE78u, 0x6BBE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBE80u;
label_6bbe80:
    // 0x6bbe80: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x6bbe80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6bbe84: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6bbe84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bbe88: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6bbe88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bbe8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6bbe8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bbe90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6bbe90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bbe94: 0x3e00008  jr          $ra
    ctx->pc = 0x6BBE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BBE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBE94u;
        // 0x6bbe98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BBE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BBE9Cu;
    // 0x6bbe9c: 0x0  nop
    ctx->pc = 0x6bbe9cu;
    // NOP
}
