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

// Function: sub_004A1BD8
// Address: 0x4a1bd8 - 0x4a1c80
void sub_004A1BD8_0x4a1bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A1BD8_0x4a1bd8");
#endif

    switch (ctx->pc) {
        case 0x4a1c18u: goto label_4a1c18;
        case 0x4a1c2cu: goto label_4a1c2c;
        case 0x4a1c38u: goto label_4a1c38;
        case 0x4a1c48u: goto label_4a1c48;
        case 0x4a1c50u: goto label_4a1c50;
        default: break;
    }

    ctx->pc = 0x4a1bd8u;

    // 0x4a1bd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a1bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a1bdc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4a1bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4a1be0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a1be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a1be4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a1be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a1be8: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x4a1be8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x4a1bec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a1becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a1bf0: 0x8e239f90  lw          $v1, -0x6070($s1)
    ctx->pc = 0x4a1bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859F90u));
    // 0x4a1bf4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a1bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a1bf8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4a1bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4a1bfc: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4A1BFCu;
    {
        const bool branch_taken_0x4a1bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1BFCu;
        // 0x4a1c00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1bfc) {
            ctx->pc = 0x4A1C60u;
            goto label_4a1c60;
        }
    }
    ctx->pc = 0x4A1C04u;
    // 0x4a1c04: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x4a1c04u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x4a1c08: 0x26329f90  addiu       $s2, $s1, -0x6070
    ctx->pc = 0x4a1c08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942608));
    // 0x4a1c0c: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x4a1c0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x4a1c10: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4a1c10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4a1c14: 0x0  nop
    ctx->pc = 0x4a1c14u;
    // NOP
label_4a1c18:
    // 0x4a1c18: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4A1C18u;
    {
        const bool branch_taken_0x4a1c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a1c18) {
            ctx->pc = 0x4A1C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A1C18u;
            // 0x4a1c1c: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A1C54u;
            goto label_4a1c54;
        }
    }
    ctx->pc = 0x4A1C20u;
    // 0x4a1c20: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x4a1c20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a1c24: 0xc1ea0f0  jal         func_7A83C0
    ctx->pc = 0x4A1C24u;
    SET_GPR_U32(ctx, 31, 0x4A1C2Cu);
    ctx->pc = 0x4A1C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1C24u;
    // 0x4a1c28: 0xa2400008  sb          $zero, 0x8($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83C0u, 0x4A1C24u, 0x4A1C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1C2Cu;
label_4a1c2c:
    // 0x4a1c2c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x4a1c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a1c30: 0xc1ea0f2  jal         func_7A83C8
    ctx->pc = 0x4A1C30u;
    SET_GPR_U32(ctx, 31, 0x4A1C38u);
    ctx->pc = 0x4A1C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1C30u;
    // 0x4a1c34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A83C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83C8u, 0x4A1C30u, 0x4A1C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1C38u;
label_4a1c38:
    // 0x4a1c38: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a1c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a1c3c: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a1c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1c40: 0xc1e9bcc  jal         func_7A6F30
    ctx->pc = 0x4A1C40u;
    SET_GPR_U32(ctx, 31, 0x4A1C48u);
    ctx->pc = 0x4A1C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1C40u;
    // 0x4a1c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F30u, 0x4A1C40u, 0x4A1C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1C48u;
label_4a1c48:
    // 0x4a1c48: 0xc1ea0f2  jal         func_7A83C8
    ctx->pc = 0x4A1C48u;
    SET_GPR_U32(ctx, 31, 0x4A1C50u);
    ctx->pc = 0x4A1C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1C48u;
    // 0x4a1c4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A83C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83C8u, 0x4A1C48u, 0x4A1C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1C50u;
label_4a1c50:
    // 0x4a1c50: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x4a1c50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_4a1c54:
    // 0x4a1c54: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4a1c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a1c58: 0x5453ffef  bnel        $v0, $s3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4A1C58u;
    {
        const bool branch_taken_0x4a1c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4a1c58) {
            ctx->pc = 0x4A1C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A1C58u;
            // 0x4a1c5c: 0x92420008  lbu         $v0, 0x8($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A1C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a1c18;
        }
    }
    ctx->pc = 0x4A1C60u;
label_4a1c60:
    // 0x4a1c60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a1c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a1c64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a1c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a1c68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a1c68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a1c6c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4a1c6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a1c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1c74: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1C74u;
        // 0x4a1c78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1C7Cu;
    // 0x4a1c7c: 0x0  nop
    ctx->pc = 0x4a1c7cu;
    // NOP
}
