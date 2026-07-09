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

// Function: sub_0021BE28
// Address: 0x21be28 - 0x21bef0
void sub_0021BE28_0x21be28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BE28_0x21be28");
#endif

    switch (ctx->pc) {
        case 0x21be64u: goto label_21be64;
        case 0x21be78u: goto label_21be78;
        case 0x21be90u: goto label_21be90;
        case 0x21bea0u: goto label_21bea0;
        case 0x21beb8u: goto label_21beb8;
        default: break;
    }

    ctx->pc = 0x21be28u;

    // 0x21be28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21be28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21be2c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21be2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21be30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x21be30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x21be34: 0x24a5f880  addiu       $a1, $a1, -0x780
    ctx->pc = 0x21be34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965376));
    // 0x21be38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21be38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21be3c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21be3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x21be40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x21be40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x21be44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21be44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21be48: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x21be48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x21be4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21be4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21be50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21be50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21be54: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x21be54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x21be58: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x21be58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x21be5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BE5Cu;
    SET_GPR_U32(ctx, 31, 0x21BE64u);
    ctx->pc = 0x21BE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE5Cu;
    // 0x21be60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BE5Cu, 0x21BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE64u;
label_21be64:
    // 0x21be64: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x21be64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21be68: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x21BE68u;
    {
        const bool branch_taken_0x21be68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BE68u;
        // 0x21be6c: 0x241303ff  addiu       $s3, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21be68) {
            ctx->pc = 0x21BED0u;
            goto label_21bed0;
        }
    }
    ctx->pc = 0x21BE70u;
    // 0x21be70: 0x118040  sll         $s0, $s1, 1
    ctx->pc = 0x21be70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x21be74: 0x0  nop
    ctx->pc = 0x21be74u;
    // NOP
label_21be78:
    // 0x21be78: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x21be78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x21be7c: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x21be7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x21be80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21be80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21be84: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x21be84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x21be88: 0xc0741ea  jal         func_1D07A8
    ctx->pc = 0x21BE88u;
    SET_GPR_U32(ctx, 31, 0x21BE90u);
    ctx->pc = 0x21BE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE88u;
    // 0x21be8c: 0x36050001  ori         $a1, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07A8u, 0x21BE88u, 0x21BE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE90u;
label_21be90:
    // 0x21be90: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x21be90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x21be94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21be94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21be98: 0xc0741ea  jal         func_1D07A8
    ctx->pc = 0x21BE98u;
    SET_GPR_U32(ctx, 31, 0x21BEA0u);
    ctx->pc = 0x21BE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE98u;
    // 0x21be9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07A8u, 0x21BE98u, 0x21BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEA0u;
label_21bea0:
    // 0x21bea0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x21bea0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21bea4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21bea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bea8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x21bea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21beac: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x21beacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x21beb0: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x21BEB0u;
    SET_GPR_U32(ctx, 31, 0x21BEB8u);
    ctx->pc = 0x21BEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BEB0u;
    // 0x21beb4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x21BEB0u, 0x21BEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEB8u;
label_21beb8:
    // 0x21beb8: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x21beb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21bebc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x21bebcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bec0: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x21bec0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x21bec4: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x21bec4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21bec8: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x21BEC8u;
    {
        const bool branch_taken_0x21bec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BEC8u;
        // 0x21becc: 0x118040  sll         $s0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bec8) {
            ctx->pc = 0x21BE78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21be78;
        }
    }
    ctx->pc = 0x21BED0u;
label_21bed0:
    // 0x21bed0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x21bed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21bed4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x21bed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bed8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x21bed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21bedc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x21bedcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bee0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21bee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21bee4: 0x3e00008  jr          $ra
    ctx->pc = 0x21BEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BEE4u;
        // 0x21bee8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BEECu;
    // 0x21beec: 0x0  nop
    ctx->pc = 0x21beecu;
    // NOP
}
