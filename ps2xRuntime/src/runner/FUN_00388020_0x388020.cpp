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

// Function: FUN_00388020
// Address: 0x388020 - 0x38809c
void FUN_00388020_0x388020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388020_0x388020");
#endif

    switch (ctx->pc) {
        case 0x388044u: goto label_388044;
        case 0x388068u: goto label_388068;
        case 0x388088u: goto label_388088;
        default: break;
    }

    ctx->pc = 0x388020u;

    // 0x388020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x388024: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x388028: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38802c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38802cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x388034: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388038: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38803c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38803Cu;
    SET_GPR_U32(ctx, 31, 0x388044u);
    ctx->pc = 0x388040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38803Cu;
    // 0x388040: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38803Cu, 0x388044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388044u;
label_388044:
    // 0x388044: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x388044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x388048: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x388048u;
    {
        const bool branch_taken_0x388048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388048u;
        // 0x38804c: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388048) {
            ctx->pc = 0x388070u;
            goto label_388070;
        }
    }
    ctx->pc = 0x388050u;
    // 0x388050: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x388054: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388054u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x388058: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38805c: 0x24a50590  addiu       $a1, $a1, 0x590
    ctx->pc = 0x38805cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
    // 0x388060: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x388060u;
    SET_GPR_U32(ctx, 31, 0x388068u);
    ctx->pc = 0x388064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388060u;
    // 0x388064: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388060u, 0x388068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388068u;
label_388068:
    // 0x388068: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x388068u;
    {
        const bool branch_taken_0x388068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388068u;
        // 0x38806c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388068) {
            ctx->pc = 0x38808Cu;
            goto label_38808c;
        }
    }
    ctx->pc = 0x388070u;
label_388070:
    // 0x388070: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x388074: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388074u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x388078: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38807c: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x38807cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
    // 0x388080: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x388080u;
    SET_GPR_U32(ctx, 31, 0x388088u);
    ctx->pc = 0x388084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388080u;
    // 0x388084: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388080u, 0x388088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388088u;
label_388088:
    // 0x388088: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38808c:
    // 0x38808c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38808cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x388090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x388094: 0x3e00008  jr          $ra
    ctx->pc = 0x388094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388094u;
        // 0x388098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38809Cu;
}
