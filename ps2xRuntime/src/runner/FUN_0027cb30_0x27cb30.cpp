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

// Function: FUN_0027cb30
// Address: 0x27cb30 - 0x27cbb8
void FUN_0027cb30_0x27cb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027cb30_0x27cb30");
#endif

    switch (ctx->pc) {
        case 0x27cb58u: goto label_27cb58;
        case 0x27cb70u: goto label_27cb70;
        default: break;
    }

    ctx->pc = 0x27cb30u;

    // 0x27cb30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x27cb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x27cb34: 0x8f82f1a8  lw          $v0, -0xE58($gp)
    ctx->pc = 0x27cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cb38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x27cb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x27cb3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x27cb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x27cb40: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x27cb40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27cb44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27cb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27cb48: 0x3c110016  lui         $s1, 0x16
    ctx->pc = 0x27cb48u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22 << 16));
    // 0x27cb4c: 0xac4000a4  sw          $zero, 0xA4($v0)
    ctx->pc = 0x27cb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 164), GPR_U32(ctx, 0));
    // 0x27cb50: 0xa4400018  sh          $zero, 0x18($v0)
    ctx->pc = 0x27cb50u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x27cb54: 0x8f86f1a8  lw          $a2, -0xE58($gp)
    ctx->pc = 0x27cb54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
label_27cb58:
    // 0x27cb58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27cb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cb5c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x27cb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x27cb60: 0x2625cec8  addiu       $a1, $s1, -0x3138
    ctx->pc = 0x27cb60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954696));
    // 0x27cb64: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x27cb64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x27cb68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27CB68u;
    SET_GPR_U32(ctx, 31, 0x27CB70u);
    ctx->pc = 0x27CB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CB68u;
    // 0x27cb6c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27CB68u, 0x27CB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CB70u;
label_27cb70:
    // 0x27cb70: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x27CB70u;
    {
        const bool branch_taken_0x27cb70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CB70u;
        // 0x27cb74: 0x8f84f1a8  lw          $a0, -0xE58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cb70) {
            ctx->pc = 0x27CBA4u;
            goto label_27cba4;
        }
    }
    ctx->pc = 0x27CB78u;
    // 0x27cb78: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x27cb78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27cb7c: 0x8c8200a4  lw          $v0, 0xA4($a0)
    ctx->pc = 0x27cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x27cb80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27cb84: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x27cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27cb88: 0xac450024  sw          $a1, 0x24($v0)
    ctx->pc = 0x27cb88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 5));
    // 0x27cb8c: 0x8c8300a4  lw          $v1, 0xA4($a0)
    ctx->pc = 0x27cb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x27cb90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x27cb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x27cb94: 0xac8300a4  sw          $v1, 0xA4($a0)
    ctx->pc = 0x27cb94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 3));
    // 0x27cb98: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x27cb98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x27cb9c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x27CB9Cu;
    {
        const bool branch_taken_0x27cb9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CB9Cu;
        // 0x27cba0: 0x8f86f1a8  lw          $a2, -0xE58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cb9c) {
            ctx->pc = 0x27CB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27cb58;
        }
    }
    ctx->pc = 0x27CBA4u;
label_27cba4:
    // 0x27cba4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x27cba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27cba8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x27cba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27cbac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27cbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27cbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x27CBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CBB0u;
        // 0x27cbb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27CBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27CBB8u;
}
