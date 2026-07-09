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

// Function: FUN_003aea38
// Address: 0x3aea38 - 0x3aead4
void FUN_003aea38_0x3aea38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aea38_0x3aea38");
#endif

    switch (ctx->pc) {
        case 0x3aea68u: goto label_3aea68;
        case 0x3aea70u: goto label_3aea70;
        case 0x3aea84u: goto label_3aea84;
        case 0x3aea8cu: goto label_3aea8c;
        case 0x3aea9cu: goto label_3aea9c;
        case 0x3aeabcu: goto label_3aeabc;
        default: break;
    }

    ctx->pc = 0x3aea38u;

    // 0x3aea38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aea38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aea3c: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3aea3cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3aea40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aea40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aea44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aea44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aea48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aea48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aea4c: 0x10a0001c  beqz        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x3AEA4Cu;
    {
        const bool branch_taken_0x3aea4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA4Cu;
        // 0x3aea50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aea4c) {
            ctx->pc = 0x3AEAC0u;
            goto label_3aeac0;
        }
    }
    ctx->pc = 0x3AEA54u;
    // 0x3aea54: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3aea54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3aea58: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3AEA58u;
    {
        const bool branch_taken_0x3aea58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA58u;
        // 0x3aea5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aea58) {
            ctx->pc = 0x3AEAC4u;
            goto label_3aeac4;
        }
    }
    ctx->pc = 0x3AEA60u;
    // 0x3aea60: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3AEA60u;
    SET_GPR_U32(ctx, 31, 0x3AEA68u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3AEA60u, 0x3AEA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEA68u;
label_3aea68:
    // 0x3aea68: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3AEA68u;
    SET_GPR_U32(ctx, 31, 0x3AEA70u);
    ctx->pc = 0x3AEA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEA68u;
    // 0x3aea6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AEA68u, 0x3AEA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEA70u;
label_3aea70:
    // 0x3aea70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3aea70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aea74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3aea74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aea78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aea78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aea7c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3AEA7Cu;
    SET_GPR_U32(ctx, 31, 0x3AEA84u);
    ctx->pc = 0x3AEA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEA7Cu;
    // 0x3aea80: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AEA7Cu, 0x3AEA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEA84u;
label_3aea84:
    // 0x3aea84: 0xc0ebec4  jal         func_3AFB10
    ctx->pc = 0x3AEA84u;
    SET_GPR_U32(ctx, 31, 0x3AEA8Cu);
    ctx->pc = 0x3AEA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEA84u;
    // 0x3aea88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AFB10u, 0x3AEA84u, 0x3AEA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEA8Cu;
label_3aea8c:
    // 0x3aea8c: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x3aea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x3aea90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3aea90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aea94: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3AEA94u;
    SET_GPR_U32(ctx, 31, 0x3AEA9Cu);
    ctx->pc = 0x3AEA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEA94u;
    // 0x3aea98: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3AEA94u, 0x3AEA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEA9Cu;
label_3aea9c:
    // 0x3aea9c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3aea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3aeaa0: 0x2450fff0  addiu       $s0, $v0, -0x10
    ctx->pc = 0x3aeaa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x3aeaa4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x3aeaa4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x3aeaa8: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x3aeaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x3aeaac: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x3aeaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x3aeab0: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x3aeab0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x3aeab4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3AEAB4u;
    SET_GPR_U32(ctx, 31, 0x3AEABCu);
    ctx->pc = 0x3AEAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEAB4u;
    // 0x3aeab8: 0x10280a  movz        $a1, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AEAB4u, 0x3AEABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEABCu;
label_3aeabc:
    // 0x3aeabc: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3aeabcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3aeac0:
    // 0x3aeac0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aeac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aeac4:
    // 0x3aeac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aeac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aeac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aeac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aeacc: 0x3e00008  jr          $ra
    ctx->pc = 0x3AEACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEACCu;
        // 0x3aead0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AEAD4u;
}
