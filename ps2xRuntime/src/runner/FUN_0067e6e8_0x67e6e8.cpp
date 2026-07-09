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

// Function: FUN_0067e6e8
// Address: 0x67e6e8 - 0x67e770
void FUN_0067e6e8_0x67e6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067e6e8_0x67e6e8");
#endif

    switch (ctx->pc) {
        case 0x67e708u: goto label_67e708;
        case 0x67e718u: goto label_67e718;
        case 0x67e72cu: goto label_67e72c;
        default: break;
    }

    ctx->pc = 0x67e6e8u;

    // 0x67e6e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67e6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67e6ec: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x67e6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x67e6f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67e6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67e6f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67e6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e6f8: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x67e6f8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x67e6fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67e6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67e700: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x67E700u;
    SET_GPR_U32(ctx, 31, 0x67E708u);
    ctx->pc = 0x67E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E700u;
    // 0x67e704: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x67E700u, 0x67E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E708u;
label_67e708:
    // 0x67e708: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67E708u;
    {
        const bool branch_taken_0x67e708 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x67e708) {
            ctx->pc = 0x67E724u;
            goto label_67e724;
        }
    }
    ctx->pc = 0x67E710u;
    // 0x67e710: 0xc1f46c4  jal         func_7D1B10
    ctx->pc = 0x67E710u;
    SET_GPR_U32(ctx, 31, 0x67E718u);
    ctx->pc = 0x67E714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E710u;
    // 0x67e714: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x67E710u, 0x67E718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E718u;
label_67e718:
    // 0x67e718: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x67e718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x67e71c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x67E71Cu;
    {
        const bool branch_taken_0x67e71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E71Cu;
        // 0x67e720: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e71c) {
            ctx->pc = 0x67E75Cu;
            goto label_67e75c;
        }
    }
    ctx->pc = 0x67E724u;
label_67e724:
    // 0x67e724: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x67E724u;
    SET_GPR_U32(ctx, 31, 0x67E72Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x67E724u, 0x67E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E72Cu;
label_67e72c:
    // 0x67e72c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x67e72cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e730: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x67e730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x67e734: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67E734u;
    {
        const bool branch_taken_0x67e734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E734u;
        // 0x67e738: 0x2c620009  sltiu       $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e734) {
            ctx->pc = 0x67E75Cu;
            goto label_67e75c;
        }
    }
    ctx->pc = 0x67E73Cu;
    // 0x67e73c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x67E73Cu;
    {
        const bool branch_taken_0x67e73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67e73c) {
            ctx->pc = 0x67E740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67E73Cu;
            // 0x67e740: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67E75Cu;
            goto label_67e75c;
        }
    }
    ctx->pc = 0x67E744u;
    // 0x67e744: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x67e744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x67e748: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67E748u;
    {
        const bool branch_taken_0x67e748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E748u;
        // 0x67e74c: 0x2c620012  sltiu       $v0, $v1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e748) {
            ctx->pc = 0x67E758u;
            goto label_67e758;
        }
    }
    ctx->pc = 0x67E750u;
    // 0x67e750: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67E750u;
    {
        const bool branch_taken_0x67e750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E750u;
        // 0x67e754: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e750) {
            ctx->pc = 0x67E760u;
            goto label_67e760;
        }
    }
    ctx->pc = 0x67E758u;
label_67e758:
    // 0x67e758: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67e758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67e75c:
    // 0x67e75c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67e75cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67e760:
    // 0x67e760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67e760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67e764: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67e764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67e768: 0x3e00008  jr          $ra
    ctx->pc = 0x67E768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E768u;
        // 0x67e76c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E770u;
}
