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

// Function: FUN_0039d708
// Address: 0x39d708 - 0x39d78c
void FUN_0039d708_0x39d708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d708_0x39d708");
#endif

    switch (ctx->pc) {
        case 0x39d72cu: goto label_39d72c;
        case 0x39d738u: goto label_39d738;
        case 0x39d750u: goto label_39d750;
        case 0x39d76cu: goto label_39d76c;
        case 0x39d774u: goto label_39d774;
        default: break;
    }

    ctx->pc = 0x39d708u;

    // 0x39d708: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39d708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x39d70c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d710: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39d710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x39d714: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39d714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x39d718: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x39d718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x39d71c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x39D71Cu;
    {
        const bool branch_taken_0x39d71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D71Cu;
        // 0x39d720: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d71c) {
            ctx->pc = 0x39D76Cu;
            goto label_39d76c;
        }
    }
    ctx->pc = 0x39D724u;
    // 0x39d724: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39D724u;
    SET_GPR_U32(ctx, 31, 0x39D72Cu);
    ctx->pc = 0x39D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D724u;
    // 0x39d728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D724u, 0x39D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D72Cu;
label_39d72c:
    // 0x39d72c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x39d72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x39d730: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39D730u;
    SET_GPR_U32(ctx, 31, 0x39D738u);
    ctx->pc = 0x39D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D730u;
    // 0x39d734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39D730u, 0x39D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D738u;
label_39d738:
    // 0x39d738: 0x8f913aa0  lw          $s1, 0x3AA0($gp)
    ctx->pc = 0x39d738u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    // 0x39d73c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x39d73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x39d740: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x39D740u;
    {
        const bool branch_taken_0x39d740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D740u;
        // 0x39d744: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d740) {
            ctx->pc = 0x39D76Cu;
            goto label_39d76c;
        }
    }
    ctx->pc = 0x39D748u;
    // 0x39d748: 0xc0e1f42  jal         func_387D08
    ctx->pc = 0x39D748u;
    SET_GPR_U32(ctx, 31, 0x39D750u);
    ctx->pc = 0x387D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D08u, 0x39D748u, 0x39D750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D750u;
label_39d750:
    // 0x39d750: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39D750u;
    {
        const bool branch_taken_0x39d750 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x39D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D750u;
        // 0x39d754: 0x202102a  slt         $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d750) {
            ctx->pc = 0x39D76Cu;
            goto label_39d76c;
        }
    }
    ctx->pc = 0x39D758u;
    // 0x39d758: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39D758u;
    {
        const bool branch_taken_0x39d758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D758u;
        // 0x39d75c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d758) {
            ctx->pc = 0x39D76Cu;
            goto label_39d76c;
        }
    }
    ctx->pc = 0x39D760u;
    // 0x39d760: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x39d760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x39d764: 0xc0e1f7e  jal         func_387DF8
    ctx->pc = 0x39D764u;
    SET_GPR_U32(ctx, 31, 0x39D76Cu);
    ctx->pc = 0x39D768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D764u;
    // 0x39d768: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387DF8u, 0x39D764u, 0x39D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D76Cu;
label_39d76c:
    // 0x39d76c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D76Cu;
    SET_GPR_U32(ctx, 31, 0x39D774u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D76Cu, 0x39D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D774u;
label_39d774:
    // 0x39d774: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39d774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39d778: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39d778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39d77c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x39d77cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39d780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39d784: 0x3e00008  jr          $ra
    ctx->pc = 0x39D784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D784u;
        // 0x39d788: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D78Cu;
}
