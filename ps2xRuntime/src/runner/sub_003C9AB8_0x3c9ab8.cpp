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

// Function: sub_003C9AB8
// Address: 0x3c9ab8 - 0x3c9be8
void sub_003C9AB8_0x3c9ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C9AB8_0x3c9ab8");
#endif

    switch (ctx->pc) {
        case 0x3c9ad8u: goto label_3c9ad8;
        case 0x3c9ae8u: goto label_3c9ae8;
        case 0x3c9b24u: goto label_3c9b24;
        case 0x3c9bb4u: goto label_3c9bb4;
        case 0x3c9bd0u: goto label_3c9bd0;
        default: break;
    }

    ctx->pc = 0x3c9ab8u;

    // 0x3c9ab8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c9ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c9abc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c9abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c9ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c9ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c9ac4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c9ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c9acc: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x3c9accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3c9ad0: 0xc0f3112  jal         func_3CC448
    ctx->pc = 0x3C9AD0u;
    SET_GPR_U32(ctx, 31, 0x3C9AD8u);
    ctx->pc = 0x3C9AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9AD0u;
    // 0x3c9ad4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC448u, 0x3C9AD0u, 0x3C9AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9AD8u;
label_3c9ad8:
    // 0x3c9ad8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c9ad8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9adc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3c9adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3c9ae0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C9AE0u;
    SET_GPR_U32(ctx, 31, 0x3C9AE8u);
    ctx->pc = 0x3C9AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9AE0u;
    // 0x3c9ae4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9AE0u, 0x3C9AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9AE8u;
label_3c9ae8:
    // 0x3c9ae8: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x3c9ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x3c9aec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c9aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c9af0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c9af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c9af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c9af8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C9AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9AF8u;
        // 0x3c9afc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9B00u;
    // 0x3c9b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c9b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c9b04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c9b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c9b08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c9b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c9b0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c9b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9b10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c9b14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c9b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9b18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c9b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9b1c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C9B1Cu;
    SET_GPR_U32(ctx, 31, 0x3C9B24u);
    ctx->pc = 0x3C9B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9B1Cu;
    // 0x3c9b20: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9B1Cu, 0x3C9B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9B24u;
label_3c9b24:
    // 0x3c9b24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c9b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3c9b28: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3C9B28u;
    {
        const bool branch_taken_0x3c9b28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9B28u;
        // 0x3c9b2c: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9b28) {
            ctx->pc = 0x3C9B74u;
            goto label_3c9b74;
        }
    }
    ctx->pc = 0x3C9B30u;
    // 0x3c9b30: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x3c9b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3c9b34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C9B34u;
    {
        const bool branch_taken_0x3c9b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9B34u;
        // 0x3c9b38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9b34) {
            ctx->pc = 0x3C9B4Cu;
            goto label_3c9b4c;
        }
    }
    ctx->pc = 0x3C9B3Cu;
    // 0x3c9b3c: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3C9B3Cu;
    {
        const bool branch_taken_0x3c9b3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C9B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9B3Cu;
        // 0x3c9b40: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9b3c) {
            ctx->pc = 0x3C9B9Cu;
            goto label_3c9b9c;
        }
    }
    ctx->pc = 0x3C9B44u;
    // 0x3c9b44: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3C9B44u;
    {
        const bool branch_taken_0x3c9b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9B44u;
        // 0x3c9b48: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9b44) {
            ctx->pc = 0x3C9BC0u;
            goto label_3c9bc0;
        }
    }
    ctx->pc = 0x3C9B4Cu;
label_3c9b4c:
    // 0x3c9b4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c9b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c9b50: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3C9B50u;
    {
        const bool branch_taken_0x3c9b50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C9B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9B50u;
        // 0x3c9b54: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9b50) {
            ctx->pc = 0x3C9B88u;
            goto label_3c9b88;
        }
    }
    ctx->pc = 0x3C9B58u;
    // 0x3c9b58: 0x56020018  bnel        $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3C9B58u;
    {
        const bool branch_taken_0x3c9b58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3c9b58) {
            ctx->pc = 0x3C9B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9B58u;
            // 0x3c9b5c: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9BBCu;
            goto label_3c9bbc;
        }
    }
    ctx->pc = 0x3C9B60u;
    // 0x3c9b60: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9b60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c9b64: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9b64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9b68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9b6c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3C9B6Cu;
    {
        const bool branch_taken_0x3c9b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9B6Cu;
        // 0x3c9b70: 0x24a5af40  addiu       $a1, $a1, -0x50C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9b6c) {
            ctx->pc = 0x3C9BACu;
            goto label_3c9bac;
        }
    }
    ctx->pc = 0x3C9B74u;
label_3c9b74:
    // 0x3c9b74: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9b74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c9b78: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9b78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9b7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9b80: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3C9B80u;
    {
        const bool branch_taken_0x3c9b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9B80u;
        // 0x3c9b84: 0x24a5af58  addiu       $a1, $a1, -0x50A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9b80) {
            ctx->pc = 0x3C9BACu;
            goto label_3c9bac;
        }
    }
    ctx->pc = 0x3C9B88u;
label_3c9b88:
    // 0x3c9b88: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9b88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c9b8c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9b90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9b94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C9B94u;
    {
        const bool branch_taken_0x3c9b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9B94u;
        // 0x3c9b98: 0x24a5af70  addiu       $a1, $a1, -0x5090 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9b94) {
            ctx->pc = 0x3C9BACu;
            goto label_3c9bac;
        }
    }
    ctx->pc = 0x3C9B9Cu;
label_3c9b9c:
    // 0x3c9b9c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c9ba0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9ba4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9ba8: 0x24a5af80  addiu       $a1, $a1, -0x5080
    ctx->pc = 0x3c9ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946688));
label_3c9bac:
    // 0x3c9bac: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C9BACu;
    SET_GPR_U32(ctx, 31, 0x3C9BB4u);
    ctx->pc = 0x3C9BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9BACu;
    // 0x3c9bb0: 0x24c624b8  addiu       $a2, $a2, 0x24B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C9BACu, 0x3C9BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9BB4u;
label_3c9bb4:
    // 0x3c9bb4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C9BB4u;
    {
        const bool branch_taken_0x3c9bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9BB4u;
        // 0x3c9bb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9bb4) {
            ctx->pc = 0x3C9BD4u;
            goto label_3c9bd4;
        }
    }
    ctx->pc = 0x3C9BBCu;
label_3c9bbc:
    // 0x3c9bbc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c9bc0:
    // 0x3c9bc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9bc4: 0x24a5af98  addiu       $a1, $a1, -0x5068
    ctx->pc = 0x3c9bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946712));
    // 0x3c9bc8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C9BC8u;
    SET_GPR_U32(ctx, 31, 0x3C9BD0u);
    ctx->pc = 0x3C9BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9BC8u;
    // 0x3c9bcc: 0x24c624b8  addiu       $a2, $a2, 0x24B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C9BC8u, 0x3C9BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9BD0u;
label_3c9bd0:
    // 0x3c9bd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c9bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c9bd4:
    // 0x3c9bd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c9bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c9bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c9bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x3C9BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9BDCu;
        // 0x3c9be0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9BE4u;
    // 0x3c9be4: 0x0  nop
    ctx->pc = 0x3c9be4u;
    // NOP
}
