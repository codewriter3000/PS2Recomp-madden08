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

// Function: FUN_001b3aa0
// Address: 0x1b3aa0 - 0x1b3cc8
void FUN_001b3aa0_0x1b3aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b3aa0_0x1b3aa0");
#endif

    switch (ctx->pc) {
        case 0x1b3ae0u: goto label_1b3ae0;
        case 0x1b3b1cu: goto label_1b3b1c;
        case 0x1b3b30u: goto label_1b3b30;
        case 0x1b3b38u: goto label_1b3b38;
        case 0x1b3b50u: goto label_1b3b50;
        case 0x1b3b6cu: goto label_1b3b6c;
        case 0x1b3b84u: goto label_1b3b84;
        case 0x1b3b94u: goto label_1b3b94;
        case 0x1b3ba8u: goto label_1b3ba8;
        case 0x1b3bccu: goto label_1b3bcc;
        case 0x1b3bd8u: goto label_1b3bd8;
        case 0x1b3bf8u: goto label_1b3bf8;
        case 0x1b3c08u: goto label_1b3c08;
        case 0x1b3c18u: goto label_1b3c18;
        case 0x1b3c34u: goto label_1b3c34;
        case 0x1b3c4cu: goto label_1b3c4c;
        case 0x1b3c5cu: goto label_1b3c5c;
        case 0x1b3c94u: goto label_1b3c94;
        case 0x1b3ca0u: goto label_1b3ca0;
        default: break;
    }

    ctx->pc = 0x1b3aa0u;

    // 0x1b3aa0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1b3aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1b3aa4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1b3aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b3aa8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1b3aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1b3aac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b3aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b3ab0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b3ab0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ab4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b3ab4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ab8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1b3ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1b3abc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1b3abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1b3ac0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b3ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ac4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1b3ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1b3ac8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b3ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3acc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1b3accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1b3ad0: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1b3ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x1b3ad4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b3ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b3ad8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1B3AD8u;
    SET_GPR_U32(ctx, 31, 0x1B3AE0u);
    ctx->pc = 0x1B3ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3AD8u;
    // 0x1b3adc: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1B3AD8u, 0x1B3AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3AE0u;
label_1b3ae0:
    // 0x1b3ae0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b3ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ae4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b3ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b3ae8: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1b3ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1b3aec: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1b3aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1b3af0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b3af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b3af4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1b3af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b3af8: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x1b3af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x1b3afc: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x1b3afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x1b3b00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b3b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b04: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b3b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b3b08: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1b3b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1b3b0c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1b3b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1b3b10: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b3b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1b3b14: 0xc193b44  jal         func_64ED10
    ctx->pc = 0x1B3B14u;
    SET_GPR_U32(ctx, 31, 0x1B3B1Cu);
    ctx->pc = 0x1B3B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B14u;
    // 0x1b3b18: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64ED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64ED10u, 0x1B3B14u, 0x1B3B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B1Cu;
label_1b3b1c:
    // 0x1b3b1c: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1b3b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3b20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b24: 0x2605cce0  addiu       $a1, $s0, -0x3320
    ctx->pc = 0x1b3b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954208));
    // 0x1b3b28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B3B28u;
    SET_GPR_U32(ctx, 31, 0x1B3B30u);
    ctx->pc = 0x1B3B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B28u;
    // 0x1b3b2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B3B28u, 0x1B3B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B30u;
label_1b3b30:
    // 0x1b3b30: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1B3B30u;
    {
        const bool branch_taken_0x1b3b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B30u;
        // 0x1b3b34: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b30) {
            ctx->pc = 0x1B3B8Cu;
            goto label_1b3b8c;
        }
    }
    ctx->pc = 0x1B3B38u;
label_1b3b38:
    // 0x1b3b38: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x1b3b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1b3b3c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1b3b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1b3b40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b3b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b44: 0xafb00014  sw          $s0, 0x14($sp)
    ctx->pc = 0x1b3b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
    // 0x1b3b48: 0xc194668  jal         func_6519A0
    ctx->pc = 0x1B3B48u;
    SET_GPR_U32(ctx, 31, 0x1B3B50u);
    ctx->pc = 0x1B3B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B48u;
    // 0x1b3b4c: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x1B3B48u, 0x1B3B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B50u;
label_1b3b50:
    // 0x1b3b50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1b3b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b3b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b3b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b5c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1b3b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1b3b60: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1b3b60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1b3b64: 0xc06cc98  jal         func_1B3260
    ctx->pc = 0x1B3B64u;
    SET_GPR_U32(ctx, 31, 0x1B3B6Cu);
    ctx->pc = 0x1B3B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B64u;
    // 0x1b3b68: 0x27a9001c  addiu       $t1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3260u, 0x1B3B64u, 0x1B3B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B6Cu;
label_1b3b6c:
    // 0x1b3b6c: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1b3b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b3b70: 0x10d00004  beq         $a2, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3B70u;
    {
        const bool branch_taken_0x1b3b70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 16));
        ctx->pc = 0x1B3B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B70u;
        // 0x1b3b74: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b70) {
            ctx->pc = 0x1B3B84u;
            goto label_1b3b84;
        }
    }
    ctx->pc = 0x1B3B78u;
    // 0x1b3b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b7c: 0xc06cd66  jal         func_1B3598
    ctx->pc = 0x1B3B7Cu;
    SET_GPR_U32(ctx, 31, 0x1B3B84u);
    ctx->pc = 0x1B3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B7Cu;
    // 0x1b3b80: 0x8fa7001c  lw          $a3, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3598u, 0x1B3B7Cu, 0x1B3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B84u;
label_1b3b84:
    // 0x1b3b84: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1b3b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b3b88: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b3b88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b3b8c:
    // 0x1b3b8c: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x1B3B8Cu;
    SET_GPR_U32(ctx, 31, 0x1B3B94u);
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x1B3B8Cu, 0x1B3B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B94u;
label_1b3b94:
    // 0x1b3b94: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1b3b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b3b98: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1B3B98u;
    {
        const bool branch_taken_0x1b3b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B98u;
        // 0x1b3b9c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b98) {
            ctx->pc = 0x1B3B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b3b38;
        }
    }
    ctx->pc = 0x1B3BA0u;
    // 0x1b3ba0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B3BA0u;
    SET_GPR_U32(ctx, 31, 0x1B3BA8u);
    ctx->pc = 0x1B3BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3BA0u;
    // 0x1b3ba4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B3BA0u, 0x1B3BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3BA8u;
label_1b3ba8:
    // 0x1b3ba8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1b3ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1b3bac: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1b3bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3bb0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b3bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b3bb4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b3bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b3bb8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1b3bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1b3bbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3bc0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1b3bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b3bc4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B3BC4u;
    SET_GPR_U32(ctx, 31, 0x1B3BCCu);
    ctx->pc = 0x1B3BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3BC4u;
    // 0x1b3bc8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B3BC4u, 0x1B3BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3BCCu;
label_1b3bcc:
    // 0x1b3bcc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b3bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3bd0: 0xc193bee  jal         func_64EFB8
    ctx->pc = 0x1B3BD0u;
    SET_GPR_U32(ctx, 31, 0x1B3BD8u);
    ctx->pc = 0x1B3BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3BD0u;
    // 0x1b3bd4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64EFB8u, 0x1B3BD0u, 0x1B3BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3BD8u;
label_1b3bd8:
    // 0x1b3bd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b3bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3bdc: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B3BDCu;
    {
        const bool branch_taken_0x1b3bdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3BDCu;
        // 0x1b3be0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3bdc) {
            ctx->pc = 0x1B3C70u;
            goto label_1b3c70;
        }
    }
    ctx->pc = 0x1B3BE4u;
    // 0x1b3be4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1b3be4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3be8: 0x26a5cce0  addiu       $a1, $s5, -0x3320
    ctx->pc = 0x1b3be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954208));
    // 0x1b3bec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3bf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B3BF0u;
    SET_GPR_U32(ctx, 31, 0x1B3BF8u);
    ctx->pc = 0x1B3BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3BF0u;
    // 0x1b3bf4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B3BF0u, 0x1B3BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3BF8u;
label_1b3bf8:
    // 0x1b3bf8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b3bf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3bfc: 0x24127fff  addiu       $s2, $zero, 0x7FFF
    ctx->pc = 0x1b3bfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1b3c00: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1B3C00u;
    {
        const bool branch_taken_0x1b3c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C00u;
        // 0x1b3c04: 0x241403ff  addiu       $s4, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c00) {
            ctx->pc = 0x1B3C54u;
            goto label_1b3c54;
        }
    }
    ctx->pc = 0x1B3C08u;
label_1b3c08:
    // 0x1b3c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b3c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3c0c: 0xafb40028  sw          $s4, 0x28($sp)
    ctx->pc = 0x1b3c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 20));
    // 0x1b3c10: 0xc194668  jal         func_6519A0
    ctx->pc = 0x1B3C10u;
    SET_GPR_U32(ctx, 31, 0x1B3C18u);
    ctx->pc = 0x1B3C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C10u;
    // 0x1b3c14: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x1B3C10u, 0x1B3C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C18u;
label_1b3c18:
    // 0x1b3c18: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1b3c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3c1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b3c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3c20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b3c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3c24: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1b3c24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1b3c28: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1b3c28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1b3c2c: 0xc06cc98  jal         func_1B3260
    ctx->pc = 0x1B3C2Cu;
    SET_GPR_U32(ctx, 31, 0x1B3C34u);
    ctx->pc = 0x1B3C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C2Cu;
    // 0x1b3c30: 0x27a9002c  addiu       $t1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3260u, 0x1B3C2Cu, 0x1B3C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C34u;
label_1b3c34:
    // 0x1b3c34: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1b3c34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1b3c38: 0x10d20004  beq         $a2, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3C38u;
    {
        const bool branch_taken_0x1b3c38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B3C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C38u;
        // 0x1b3c3c: 0x8fa50028  lw          $a1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c38) {
            ctx->pc = 0x1B3C4Cu;
            goto label_1b3c4c;
        }
    }
    ctx->pc = 0x1B3C40u;
    // 0x1b3c40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b3c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3c44: 0xc06cd66  jal         func_1B3598
    ctx->pc = 0x1B3C44u;
    SET_GPR_U32(ctx, 31, 0x1B3C4Cu);
    ctx->pc = 0x1B3C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C44u;
    // 0x1b3c48: 0x8fa7002c  lw          $a3, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3598u, 0x1B3C44u, 0x1B3C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C4Cu;
label_1b3c4c:
    // 0x1b3c4c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1b3c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b3c50: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b3c50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b3c54:
    // 0x1b3c54: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x1B3C54u;
    SET_GPR_U32(ctx, 31, 0x1B3C5Cu);
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x1B3C54u, 0x1B3C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C5Cu;
label_1b3c5c:
    // 0x1b3c5c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1b3c5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b3c60: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B3C60u;
    {
        const bool branch_taken_0x1b3c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3c60) {
            ctx->pc = 0x1B3C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3C60u;
            // 0x1b3c64: 0xafb20024  sw          $s2, 0x24($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b3c08;
        }
    }
    ctx->pc = 0x1B3C68u;
    // 0x1b3c68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B3C68u;
    {
        const bool branch_taken_0x1b3c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3c68) {
            ctx->pc = 0x1B3C8Cu;
            goto label_1b3c8c;
        }
    }
    ctx->pc = 0x1B3C70u;
label_1b3c70:
    // 0x1b3c70: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3C70u;
    {
        const bool branch_taken_0x1b3c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B3C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C70u;
        // 0x1b3c74: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c70) {
            ctx->pc = 0x1B3C88u;
            goto label_1b3c88;
        }
    }
    ctx->pc = 0x1B3C78u;
    // 0x1b3c78: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3C78u;
    {
        const bool branch_taken_0x1b3c78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B3C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C78u;
        // 0x1b3c7c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c78) {
            ctx->pc = 0x1B3C88u;
            goto label_1b3c88;
        }
    }
    ctx->pc = 0x1B3C80u;
    // 0x1b3c80: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B3C80u;
    {
        const bool branch_taken_0x1b3c80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b3c80) {
            ctx->pc = 0x1B3C8Cu;
            goto label_1b3c8c;
        }
    }
    ctx->pc = 0x1B3C88u;
label_1b3c88:
    // 0x1b3c88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b3c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b3c8c:
    // 0x1b3c8c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B3C8Cu;
    SET_GPR_U32(ctx, 31, 0x1B3C94u);
    ctx->pc = 0x1B3C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C8Cu;
    // 0x1b3c90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B3C8Cu, 0x1B3C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C94u;
label_1b3c94:
    // 0x1b3c94: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1b3c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3c98: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B3C98u;
    SET_GPR_U32(ctx, 31, 0x1B3CA0u);
    ctx->pc = 0x1B3C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C98u;
    // 0x1b3c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B3C98u, 0x1B3CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3CA0u;
label_1b3ca0:
    // 0x1b3ca0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b3ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ca4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1b3ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b3ca8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1b3ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b3cac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1b3cacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b3cb0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1b3cb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b3cb4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b3cb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b3cb8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1b3cb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b3cbc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b3cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b3cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3CC0u;
        // 0x1b3cc4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3CC8u;
}
