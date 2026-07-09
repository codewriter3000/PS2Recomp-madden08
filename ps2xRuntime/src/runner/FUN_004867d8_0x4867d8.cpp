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

// Function: FUN_004867d8
// Address: 0x4867d8 - 0x486848
void FUN_004867d8_0x4867d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004867d8_0x4867d8");
#endif

    switch (ctx->pc) {
        case 0x4867ecu: goto label_4867ec;
        case 0x4867f4u: goto label_4867f4;
        case 0x486804u: goto label_486804;
        case 0x48680cu: goto label_48680c;
        case 0x48681cu: goto label_48681c;
        case 0x48682cu: goto label_48682c;
        case 0x486834u: goto label_486834;
        default: break;
    }

    ctx->pc = 0x4867d8u;

    // 0x4867d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4867d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4867dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4867dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4867e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4867e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4867e4: 0xc177fe6  jal         func_5DFF98
    ctx->pc = 0x4867E4u;
    SET_GPR_U32(ctx, 31, 0x4867ECu);
    ctx->pc = 0x5DFF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFF98u, 0x4867E4u, 0x4867ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4867ECu;
label_4867ec:
    // 0x4867ec: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4867ECu;
    SET_GPR_U32(ctx, 31, 0x4867F4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4867ECu, 0x4867F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4867F4u;
label_4867f4:
    // 0x4867f4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4867F4u;
    {
        const bool branch_taken_0x4867f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4867F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4867F4u;
        // 0x4867f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4867f4) {
            ctx->pc = 0x486838u;
            goto label_486838;
        }
    }
    ctx->pc = 0x4867FCu;
    // 0x4867fc: 0xc1268b8  jal         func_49A2E0
    ctx->pc = 0x4867FCu;
    SET_GPR_U32(ctx, 31, 0x486804u);
    ctx->pc = 0x49A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2E0u, 0x4867FCu, 0x486804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486804u;
label_486804:
    // 0x486804: 0xc1268d6  jal         func_49A358
    ctx->pc = 0x486804u;
    SET_GPR_U32(ctx, 31, 0x48680Cu);
    ctx->pc = 0x486808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486804u;
    // 0x486808: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A358u, 0x486804u, 0x48680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48680Cu;
label_48680c:
    // 0x48680c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x48680cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x486810: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x486810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486814: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x486814u;
    SET_GPR_U32(ctx, 31, 0x48681Cu);
    ctx->pc = 0x486818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486814u;
    // 0x486818: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x486814u, 0x48681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48681Cu;
label_48681c:
    // 0x48681c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x48681cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x486820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x486820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486824: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x486824u;
    SET_GPR_U32(ctx, 31, 0x48682Cu);
    ctx->pc = 0x486828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486824u;
    // 0x486828: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x486824u, 0x48682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48682Cu;
label_48682c:
    // 0x48682c: 0xc178436  jal         func_5E10D8
    ctx->pc = 0x48682Cu;
    SET_GPR_U32(ctx, 31, 0x486834u);
    ctx->pc = 0x5E10D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10D8u, 0x48682Cu, 0x486834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486834u;
label_486834:
    // 0x486834: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x486834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_486838:
    // 0x486838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48683c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48683cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486840: 0x3e00008  jr          $ra
    ctx->pc = 0x486840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486840u;
        // 0x486844: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486848u;
}
