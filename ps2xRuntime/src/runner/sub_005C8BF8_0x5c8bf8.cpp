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

// Function: sub_005C8BF8
// Address: 0x5c8bf8 - 0x5c8cd8
void sub_005C8BF8_0x5c8bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C8BF8_0x5c8bf8");
#endif

    switch (ctx->pc) {
        case 0x5c8c20u: goto label_5c8c20;
        case 0x5c8c28u: goto label_5c8c28;
        case 0x5c8c34u: goto label_5c8c34;
        case 0x5c8c60u: goto label_5c8c60;
        case 0x5c8c6cu: goto label_5c8c6c;
        case 0x5c8c74u: goto label_5c8c74;
        case 0x5c8c90u: goto label_5c8c90;
        case 0x5c8cb8u: goto label_5c8cb8;
        default: break;
    }

    ctx->pc = 0x5c8bf8u;

    // 0x5c8bf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c8bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c8bfc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c8bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c8c00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c8c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c8c04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c8c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8c08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5c8c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5c8c0c: 0x3412ffff  ori         $s2, $zero, 0xFFFF
    ctx->pc = 0x5c8c0cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c8c10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c8c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c8c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c8c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c8c18: 0xc172086  jal         func_5C8218
    ctx->pc = 0x5C8C18u;
    SET_GPR_U32(ctx, 31, 0x5C8C20u);
    ctx->pc = 0x5C8C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8C18u;
    // 0x5c8c1c: 0x3c1300ff  lui         $s3, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x5C8C18u, 0x5C8C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8C20u;
label_5c8c20:
    // 0x5c8c20: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C8C20u;
    SET_GPR_U32(ctx, 31, 0x5C8C28u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C8C20u, 0x5C8C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8C28u;
label_5c8c28:
    // 0x5c8c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8c2c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C8C2Cu;
    SET_GPR_U32(ctx, 31, 0x5C8C34u);
    ctx->pc = 0x5C8C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8C2Cu;
    // 0x5c8c30: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C8C2Cu, 0x5C8C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8C34u;
label_5c8c34:
    // 0x5c8c34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c8c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8c38: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5c8c38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5c8c3c: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x5c8c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x5c8c40: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5c8c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5c8c44: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5C8C44u;
    {
        const bool branch_taken_0x5c8c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8c44) {
            ctx->pc = 0x5C8C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8C44u;
            // 0x5c8c48: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C8CA4u;
            goto label_5c8ca4;
        }
    }
    ctx->pc = 0x5C8C4Cu;
    // 0x5c8c4c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5c8c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c8c50: 0x932024  and         $a0, $a0, $s3
    ctx->pc = 0x5c8c50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 19));
    // 0x5c8c54: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c8c54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c8c58: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C8C58u;
    SET_GPR_U32(ctx, 31, 0x5C8C60u);
    ctx->pc = 0x5C8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8C58u;
    // 0x5c8c5c: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C8C58u, 0x5C8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8C60u;
label_5c8c60:
    // 0x5c8c60: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5c8c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5c8c64: 0xc1720c4  jal         func_5C8310
    ctx->pc = 0x5C8C64u;
    SET_GPR_U32(ctx, 31, 0x5C8C6Cu);
    ctx->pc = 0x5C8C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8C64u;
    // 0x5c8c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8310u, 0x5C8C64u, 0x5C8C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8C6Cu;
label_5c8c6c:
    // 0x5c8c6c: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x5C8C6Cu;
    SET_GPR_U32(ctx, 31, 0x5C8C74u);
    ctx->pc = 0x5C8C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8C6Cu;
    // 0x5c8c70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x5C8C6Cu, 0x5C8C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8C74u;
label_5c8c74:
    // 0x5c8c74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c8c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8c78: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C8C78u;
    {
        const bool branch_taken_0x5c8c78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8C78u;
        // 0x5c8c7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8c78) {
            ctx->pc = 0x5C8CA0u;
            goto label_5c8ca0;
        }
    }
    ctx->pc = 0x5C8C80u;
    // 0x5c8c80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c8c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8c84: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5c8c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c8c88: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C8C88u;
    SET_GPR_U32(ctx, 31, 0x5C8C90u);
    ctx->pc = 0x5C8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8C88u;
    // 0x5c8c8c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C8C88u, 0x5C8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8C90u;
label_5c8c90:
    // 0x5c8c90: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C8C90u;
    {
        const bool branch_taken_0x5c8c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x5C8C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8C90u;
        // 0x5c8c94: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8c90) {
            ctx->pc = 0x5C8CA0u;
            goto label_5c8ca0;
        }
    }
    ctx->pc = 0x5C8C98u;
    // 0x5c8c98: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5c8c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5c8c9c: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x5c8c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
label_5c8ca0:
    // 0x5c8ca0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5c8ca0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c8ca4:
    // 0x5c8ca4: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x5c8ca4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c8ca8: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x5C8CA8u;
    {
        const bool branch_taken_0x5c8ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c8ca8) {
            ctx->pc = 0x5C8C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c8c20;
        }
    }
    ctx->pc = 0x5C8CB0u;
    // 0x5c8cb0: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x5C8CB0u;
    SET_GPR_U32(ctx, 31, 0x5C8CB8u);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x5C8CB0u, 0x5C8CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8CB8u;
label_5c8cb8:
    // 0x5c8cb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c8cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c8cbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c8cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c8cc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c8cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c8cc4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5c8cc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c8cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c8cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c8ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C8CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8CCCu;
        // 0x5c8cd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C8CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C8CD4u;
    // 0x5c8cd4: 0x0  nop
    ctx->pc = 0x5c8cd4u;
    // NOP
}
