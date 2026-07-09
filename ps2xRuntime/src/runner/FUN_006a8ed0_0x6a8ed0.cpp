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

// Function: FUN_006a8ed0
// Address: 0x6a8ed0 - 0x6a8f70
void FUN_006a8ed0_0x6a8ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a8ed0_0x6a8ed0");
#endif

    switch (ctx->pc) {
        case 0x6a8f00u: goto label_6a8f00;
        case 0x6a8f1cu: goto label_6a8f1c;
        case 0x6a8f34u: goto label_6a8f34;
        case 0x6a8f3cu: goto label_6a8f3c;
        case 0x6a8f48u: goto label_6a8f48;
        default: break;
    }

    ctx->pc = 0x6a8ed0u;

    // 0x6a8ed0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a8ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a8ed4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a8ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a8ed8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a8ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a8edc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a8edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8ee0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6a8ee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8ee4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A8EE4u;
    {
        const bool branch_taken_0x6a8ee4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8EE4u;
        // 0x6a8ee8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8ee4) {
            ctx->pc = 0x6A8F08u;
            goto label_6a8f08;
        }
    }
    ctx->pc = 0x6A8EECu;
    // 0x6a8eec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8ef0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8ef4: 0x24a51f58  addiu       $a1, $a1, 0x1F58
    ctx->pc = 0x6a8ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8024));
    // 0x6a8ef8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8EF8u;
    SET_GPR_U32(ctx, 31, 0x6A8F00u);
    ctx->pc = 0x6A8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8EF8u;
    // 0x6a8efc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8EF8u, 0x6A8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8F00u;
label_6a8f00:
    // 0x6a8f00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A8F00u;
    {
        const bool branch_taken_0x6a8f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8F00u;
        // 0x6a8f04: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8f00) {
            ctx->pc = 0x6A8F20u;
            goto label_6a8f20;
        }
    }
    ctx->pc = 0x6A8F08u;
label_6a8f08:
    // 0x6a8f08: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8f10: 0x24a51f30  addiu       $a1, $a1, 0x1F30
    ctx->pc = 0x6a8f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7984));
    // 0x6a8f14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8F14u;
    SET_GPR_U32(ctx, 31, 0x6A8F1Cu);
    ctx->pc = 0x6A8F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8F14u;
    // 0x6a8f18: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8F14u, 0x6A8F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8F1Cu;
label_6a8f1c:
    // 0x6a8f1c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6a8f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6a8f20:
    // 0x6a8f20: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8f24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6a8f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8f28: 0x24a51f98  addiu       $a1, $a1, 0x1F98
    ctx->pc = 0x6a8f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8088));
    // 0x6a8f2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8F2Cu;
    SET_GPR_U32(ctx, 31, 0x6A8F34u);
    ctx->pc = 0x6A8F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8F2Cu;
    // 0x6a8f30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8F2Cu, 0x6A8F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8F34u;
label_6a8f34:
    // 0x6a8f34: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6A8F34u;
    SET_GPR_U32(ctx, 31, 0x6A8F3Cu);
    ctx->pc = 0x6A8F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8F34u;
    // 0x6a8f38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6A8F34u, 0x6A8F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8F3Cu;
label_6a8f3c:
    // 0x6a8f3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a8f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8f40: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6A8F40u;
    SET_GPR_U32(ctx, 31, 0x6A8F48u);
    ctx->pc = 0x6A8F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8F40u;
    // 0x6a8f44: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6A8F40u, 0x6A8F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8F48u;
label_6a8f48:
    // 0x6a8f48: 0x52110004  beql        $s0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A8F48u;
    {
        const bool branch_taken_0x6a8f48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x6a8f48) {
            ctx->pc = 0x6A8F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A8F48u;
            // 0x6a8f4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A8F5Cu;
            goto label_6a8f5c;
        }
    }
    ctx->pc = 0x6A8F50u;
    // 0x6a8f50: 0x14510002  bne         $v0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A8F50u;
    {
        const bool branch_taken_0x6a8f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6A8F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8F50u;
        // 0x6a8f54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8f50) {
            ctx->pc = 0x6A8F5Cu;
            goto label_6a8f5c;
        }
    }
    ctx->pc = 0x6A8F58u;
    // 0x6a8f58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a8f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a8f5c:
    // 0x6a8f5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a8f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a8f60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a8f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8f64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a8f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a8f68: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8F68u;
        // 0x6a8f6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8F70u;
}
