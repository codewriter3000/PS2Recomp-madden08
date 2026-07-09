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

// Function: sub_00267B90
// Address: 0x267b90 - 0x267cb0
void sub_00267B90_0x267b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267B90_0x267b90");
#endif

    switch (ctx->pc) {
        case 0x267bb4u: goto label_267bb4;
        case 0x267bbcu: goto label_267bbc;
        case 0x267bc8u: goto label_267bc8;
        case 0x267be0u: goto label_267be0;
        case 0x267c08u: goto label_267c08;
        case 0x267c20u: goto label_267c20;
        case 0x267c3cu: goto label_267c3c;
        case 0x267c58u: goto label_267c58;
        case 0x267c74u: goto label_267c74;
        case 0x267c80u: goto label_267c80;
        case 0x267c94u: goto label_267c94;
        default: break;
    }

    ctx->pc = 0x267b90u;

    // 0x267b90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x267b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x267b94: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x267b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x267b98: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x267b98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x267b9c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x267b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x267ba0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x267ba0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x267ba4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x267ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x267ba8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x267ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x267bac: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x267BACu;
    SET_GPR_U32(ctx, 31, 0x267BB4u);
    ctx->pc = 0x267BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267BACu;
    // 0x267bb0: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x267BACu, 0x267BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BB4u;
label_267bb4:
    // 0x267bb4: 0xc099eda  jal         func_267B68
    ctx->pc = 0x267BB4u;
    SET_GPR_U32(ctx, 31, 0x267BBCu);
    ctx->pc = 0x267BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267BB4u;
    // 0x267bb8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B68u, 0x267BB4u, 0x267BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BBCu;
label_267bbc:
    // 0x267bbc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x267bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x267bc0: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x267BC0u;
    SET_GPR_U32(ctx, 31, 0x267BC8u);
    ctx->pc = 0x267BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267BC0u;
    // 0x267bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x267BC0u, 0x267BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BC8u;
label_267bc8:
    // 0x267bc8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x267bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267bcc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x267bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x267bd0: 0x24a5b110  addiu       $a1, $a1, -0x4EF0
    ctx->pc = 0x267bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947088));
    // 0x267bd4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x267bd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267bd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x267BD8u;
    SET_GPR_U32(ctx, 31, 0x267BE0u);
    ctx->pc = 0x267BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267BD8u;
    // 0x267bdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x267BD8u, 0x267BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BE0u;
label_267be0:
    // 0x267be0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x267be0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x267be4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x267be4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267be8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x267be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x267bec: 0x24a5b150  addiu       $a1, $a1, -0x4EB0
    ctx->pc = 0x267becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947152));
    // 0x267bf0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x267bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x267bf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x267bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267bf8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x267bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x267bfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x267bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267c00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x267C00u;
    SET_GPR_U32(ctx, 31, 0x267C08u);
    ctx->pc = 0x267C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267C00u;
    // 0x267c04: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x267C00u, 0x267C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C08u;
label_267c08:
    // 0x267c08: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x267C08u;
    {
        const bool branch_taken_0x267c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x267C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C08u;
        // 0x267c0c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267c08) {
            ctx->pc = 0x267C64u;
            goto label_267c64;
        }
    }
    ctx->pc = 0x267C10u;
    // 0x267c10: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x267c10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x267c14: 0x3c120016  lui         $s2, 0x16
    ctx->pc = 0x267c14u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    // 0x267c18: 0x3c110016  lui         $s1, 0x16
    ctx->pc = 0x267c18u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22 << 16));
    // 0x267c1c: 0xafb00014  sw          $s0, 0x14($sp)
    ctx->pc = 0x267c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
label_267c20:
    // 0x267c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x267c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267c24: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x267c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x267c28: 0x2645b180  addiu       $a1, $s2, -0x4E80
    ctx->pc = 0x267c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947200));
    // 0x267c2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x267c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267c30: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x267c30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x267c34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x267C34u;
    SET_GPR_U32(ctx, 31, 0x267C3Cu);
    ctx->pc = 0x267C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267C34u;
    // 0x267c38: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x267C34u, 0x267C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C3Cu;
label_267c3c:
    // 0x267c3c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x267C3Cu;
    {
        const bool branch_taken_0x267c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x267C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C3Cu;
        // 0x267c40: 0x8fa70018  lw          $a3, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267c3c) {
            ctx->pc = 0x267C60u;
            goto label_267c60;
        }
    }
    ctx->pc = 0x267C44u;
    // 0x267c44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x267c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267c48: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x267c48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x267c4c: 0x2625b1b0  addiu       $a1, $s1, -0x4E50
    ctx->pc = 0x267c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947248));
    // 0x267c50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x267C50u;
    SET_GPR_U32(ctx, 31, 0x267C58u);
    ctx->pc = 0x267C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267C50u;
    // 0x267c54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x267C50u, 0x267C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C58u;
label_267c58:
    // 0x267c58: 0x5040fff1  beql        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x267C58u;
    {
        const bool branch_taken_0x267c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x267c58) {
            ctx->pc = 0x267C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267C58u;
            // 0x267c5c: 0xafb00014  sw          $s0, 0x14($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_267c20;
        }
    }
    ctx->pc = 0x267C60u;
label_267c60:
    // 0x267c60: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x267c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_267c64:
    // 0x267c64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x267C64u;
    {
        const bool branch_taken_0x267c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C64u;
        // 0x267c68: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267c64) {
            ctx->pc = 0x267C78u;
            goto label_267c78;
        }
    }
    ctx->pc = 0x267C6Cu;
    // 0x267c6c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x267C6Cu;
    SET_GPR_U32(ctx, 31, 0x267C74u);
    ctx->pc = 0x267C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267C6Cu;
    // 0x267c70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x267C6Cu, 0x267C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C74u;
label_267c74:
    // 0x267c74: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x267c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_267c78:
    // 0x267c78: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x267C78u;
    SET_GPR_U32(ctx, 31, 0x267C80u);
    ctx->pc = 0x267C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267C78u;
    // 0x267c7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x267C78u, 0x267C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C80u;
label_267c80:
    // 0x267c80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x267C80u;
    {
        const bool branch_taken_0x267c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x267C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C80u;
        // 0x267c84: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267c80) {
            ctx->pc = 0x267C98u;
            goto label_267c98;
        }
    }
    ctx->pc = 0x267C88u;
    // 0x267c88: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x267c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267c8c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x267C8Cu;
    SET_GPR_U32(ctx, 31, 0x267C94u);
    ctx->pc = 0x267C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267C8Cu;
    // 0x267c90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x267C8Cu, 0x267C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C94u;
label_267c94:
    // 0x267c94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x267c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_267c98:
    // 0x267c98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x267c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x267c9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x267c9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x267ca0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x267ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x267CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267CA4u;
        // 0x267ca8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267CACu;
    // 0x267cac: 0x0  nop
    ctx->pc = 0x267cacu;
    // NOP
}
