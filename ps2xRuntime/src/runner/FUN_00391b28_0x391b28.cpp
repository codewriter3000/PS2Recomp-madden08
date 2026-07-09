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

// Function: FUN_00391b28
// Address: 0x391b28 - 0x391bec
void FUN_00391b28_0x391b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00391b28_0x391b28");
#endif

    switch (ctx->pc) {
        case 0x391b4cu: goto label_391b4c;
        case 0x391bbcu: goto label_391bbc;
        case 0x391bd8u: goto label_391bd8;
        default: break;
    }

    ctx->pc = 0x391b28u;

    // 0x391b28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x391b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x391b2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x391b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x391b30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x391b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x391b34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x391b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x391b3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x391b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391b40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x391b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391b44: 0xc115d5a  jal         func_457568
    ctx->pc = 0x391B44u;
    SET_GPR_U32(ctx, 31, 0x391B4Cu);
    ctx->pc = 0x391B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391B44u;
    // 0x391b48: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x391B44u, 0x391B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391B4Cu;
label_391b4c:
    // 0x391b4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x391b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x391b50: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x391B50u;
    {
        const bool branch_taken_0x391b50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x391B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391B50u;
        // 0x391b54: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391b50) {
            ctx->pc = 0x391BA4u;
            goto label_391ba4;
        }
    }
    ctx->pc = 0x391B58u;
    // 0x391b58: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x391b58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x391b5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x391B5Cu;
    {
        const bool branch_taken_0x391b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x391B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391B5Cu;
        // 0x391b60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391b5c) {
            ctx->pc = 0x391B74u;
            goto label_391b74;
        }
    }
    ctx->pc = 0x391B64u;
    // 0x391b64: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x391B64u;
    {
        const bool branch_taken_0x391b64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x391B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391B64u;
        // 0x391b68: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391b64) {
            ctx->pc = 0x391B94u;
            goto label_391b94;
        }
    }
    ctx->pc = 0x391B6Cu;
    // 0x391b6c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x391B6Cu;
    {
        const bool branch_taken_0x391b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391B6Cu;
        // 0x391b70: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391b6c) {
            ctx->pc = 0x391BC4u;
            goto label_391bc4;
        }
    }
    ctx->pc = 0x391B74u;
label_391b74:
    // 0x391b74: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x391b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x391b78: 0x56020012  bnel        $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x391B78u;
    {
        const bool branch_taken_0x391b78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x391b78) {
            ctx->pc = 0x391B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391B78u;
            // 0x391b7c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391BC4u;
            goto label_391bc4;
        }
    }
    ctx->pc = 0x391B80u;
    // 0x391b80: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x391b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x391b84: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391b84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x391b88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x391b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391b8c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x391B8Cu;
    {
        const bool branch_taken_0x391b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391B8Cu;
        // 0x391b90: 0x24a50c58  addiu       $a1, $a1, 0xC58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391b8c) {
            ctx->pc = 0x391BB4u;
            goto label_391bb4;
        }
    }
    ctx->pc = 0x391B94u;
label_391b94:
    // 0x391b94: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391b94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x391b98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x391b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391b9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x391B9Cu;
    {
        const bool branch_taken_0x391b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391B9Cu;
        // 0x391ba0: 0x24a50c60  addiu       $a1, $a1, 0xC60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391b9c) {
            ctx->pc = 0x391BB4u;
            goto label_391bb4;
        }
    }
    ctx->pc = 0x391BA4u;
label_391ba4:
    // 0x391ba4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x391ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x391ba8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x391bac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x391bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391bb0: 0x24a511e8  addiu       $a1, $a1, 0x11E8
    ctx->pc = 0x391bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4584));
label_391bb4:
    // 0x391bb4: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x391BB4u;
    SET_GPR_U32(ctx, 31, 0x391BBCu);
    ctx->pc = 0x391BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391BB4u;
    // 0x391bb8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x391BB4u, 0x391BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391BBCu;
label_391bbc:
    // 0x391bbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x391BBCu;
    {
        const bool branch_taken_0x391bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391BBCu;
        // 0x391bc0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391bbc) {
            ctx->pc = 0x391BDCu;
            goto label_391bdc;
        }
    }
    ctx->pc = 0x391BC4u;
label_391bc4:
    // 0x391bc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x391bc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x391bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391bcc: 0x24a50c68  addiu       $a1, $a1, 0xC68
    ctx->pc = 0x391bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3176));
    // 0x391bd0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x391BD0u;
    SET_GPR_U32(ctx, 31, 0x391BD8u);
    ctx->pc = 0x391BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391BD0u;
    // 0x391bd4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x391BD0u, 0x391BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391BD8u;
label_391bd8:
    // 0x391bd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x391bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_391bdc:
    // 0x391bdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x391bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x391be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x391be4: 0x3e00008  jr          $ra
    ctx->pc = 0x391BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391BE4u;
        // 0x391be8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391BECu;
}
