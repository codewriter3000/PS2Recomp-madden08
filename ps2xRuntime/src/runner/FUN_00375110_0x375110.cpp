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

// Function: FUN_00375110
// Address: 0x375110 - 0x375180
void FUN_00375110_0x375110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00375110_0x375110");
#endif

    switch (ctx->pc) {
        case 0x375140u: goto label_375140;
        case 0x37514cu: goto label_37514c;
        case 0x375158u: goto label_375158;
        case 0x37516cu: goto label_37516c;
        default: break;
    }

    ctx->pc = 0x375110u;

    // 0x375110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x375110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x375114: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x375114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x375118: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x375118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37511c: 0x2442c7e8  addiu       $v0, $v0, -0x3818
    ctx->pc = 0x37511cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952936));
    // 0x375120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x375120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x375124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x375124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x375128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x375128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37512c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37512cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x375130: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x375130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x375134: 0x26240038  addiu       $a0, $s1, 0x38
    ctx->pc = 0x375134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    // 0x375138: 0xc119db6  jal         func_4676D8
    ctx->pc = 0x375138u;
    SET_GPR_U32(ctx, 31, 0x375140u);
    ctx->pc = 0x37513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375138u;
    // 0x37513c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4676D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4676D8u, 0x375138u, 0x375140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375140u;
label_375140:
    // 0x375140: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x375140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x375144: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x375144u;
    SET_GPR_U32(ctx, 31, 0x37514Cu);
    ctx->pc = 0x375148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375144u;
    // 0x375148: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x375144u, 0x37514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37514Cu;
label_37514c:
    // 0x37514c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37514cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x375150: 0xc0ddeb6  jal         func_377AD8
    ctx->pc = 0x375150u;
    SET_GPR_U32(ctx, 31, 0x375158u);
    ctx->pc = 0x375154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375150u;
    // 0x375154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377AD8u, 0x375150u, 0x375158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375158u;
label_375158:
    // 0x375158: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x375158u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37515c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37515Cu;
    {
        const bool branch_taken_0x37515c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x375160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37515Cu;
        // 0x375160: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37515c) {
            ctx->pc = 0x375170u;
            goto label_375170;
        }
    }
    ctx->pc = 0x375164u;
    // 0x375164: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x375164u;
    SET_GPR_U32(ctx, 31, 0x37516Cu);
    ctx->pc = 0x375168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375164u;
    // 0x375168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x375164u, 0x37516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37516Cu;
label_37516c:
    // 0x37516c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37516cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_375170:
    // 0x375170: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x375170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x375174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x375174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x375178: 0x3e00008  jr          $ra
    ctx->pc = 0x375178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375178u;
        // 0x37517c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x375180u;
}
