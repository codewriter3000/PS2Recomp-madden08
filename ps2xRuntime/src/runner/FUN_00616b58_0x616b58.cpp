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

// Function: FUN_00616b58
// Address: 0x616b58 - 0x616c30
void FUN_00616b58_0x616b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00616b58_0x616b58");
#endif

    switch (ctx->pc) {
        case 0x616b98u: goto label_616b98;
        case 0x616bbcu: goto label_616bbc;
        case 0x616bd4u: goto label_616bd4;
        case 0x616becu: goto label_616bec;
        case 0x616c00u: goto label_616c00;
        default: break;
    }

    ctx->pc = 0x616b58u;

    // 0x616b58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x616b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x616b5c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x616b5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x616b60: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x616b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x616b64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x616b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x616b68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x616b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616b6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x616b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x616b70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x616b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616b74: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x616b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x616b78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x616b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616b7c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x616b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x616b80: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x616b80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x616b88: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x616b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x616b8c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x616b8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616b90: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x616B90u;
    SET_GPR_U32(ctx, 31, 0x616B98u);
    ctx->pc = 0x616B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616B90u;
    // 0x616b94: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x616B90u, 0x616B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616B98u;
label_616b98:
    // 0x616b98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x616b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616b9c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x616b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x616ba0: 0x1622001b  bne         $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x616BA0u;
    {
        const bool branch_taken_0x616ba0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x616BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BA0u;
        // 0x616ba4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616ba0) {
            ctx->pc = 0x616C10u;
            goto label_616c10;
        }
    }
    ctx->pc = 0x616BA8u;
    // 0x616ba8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x616ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x616bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x616bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616bb0: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x616bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x616bb4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x616BB4u;
    SET_GPR_U32(ctx, 31, 0x616BBCu);
    ctx->pc = 0x616BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616BB4u;
    // 0x616bb8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x616BB4u, 0x616BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616BBCu;
label_616bbc:
    // 0x616bbc: 0x14510014  bne         $v0, $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x616BBCu;
    {
        const bool branch_taken_0x616bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x616BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BBCu;
        // 0x616bc0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616bbc) {
            ctx->pc = 0x616C10u;
            goto label_616c10;
        }
    }
    ctx->pc = 0x616BC4u;
    // 0x616bc4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x616bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616bcc: 0xc183d0e  jal         func_60F438
    ctx->pc = 0x616BCCu;
    SET_GPR_U32(ctx, 31, 0x616BD4u);
    ctx->pc = 0x616BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616BCCu;
    // 0x616bd0: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616BCCu, 0x616BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616BD4u;
label_616bd4:
    // 0x616bd4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x616BD4u;
    {
        const bool branch_taken_0x616bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x616bd4) {
            ctx->pc = 0x616BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616BD4u;
            // 0x616bd8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616C0Cu;
            goto label_616c0c;
        }
    }
    ctx->pc = 0x616BDCu;
    // 0x616bdc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x616bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616be0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616be4: 0xc183d0e  jal         func_60F438
    ctx->pc = 0x616BE4u;
    SET_GPR_U32(ctx, 31, 0x616BECu);
    ctx->pc = 0x616BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616BE4u;
    // 0x616be8: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616BE4u, 0x616BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616BECu;
label_616bec:
    // 0x616bec: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x616BECu;
    {
        const bool branch_taken_0x616bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x616bec) {
            ctx->pc = 0x616BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616BECu;
            // 0x616bf0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616C0Cu;
            goto label_616c0c;
        }
    }
    ctx->pc = 0x616BF4u;
    // 0x616bf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616bf8: 0xc183d24  jal         func_60F490
    ctx->pc = 0x616BF8u;
    SET_GPR_U32(ctx, 31, 0x616C00u);
    ctx->pc = 0x616BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616BF8u;
    // 0x616bfc: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x616BF8u, 0x616C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616C00u;
label_616c00:
    // 0x616c00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x616C00u;
    {
        const bool branch_taken_0x616c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C00u;
        // 0x616c04: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616c00) {
            ctx->pc = 0x616C10u;
            goto label_616c10;
        }
    }
    ctx->pc = 0x616C08u;
    // 0x616c08: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x616c08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_616c0c:
    // 0x616c0c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x616c0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_616c10:
    // 0x616c10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x616c10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x616c14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x616c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x616c18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x616c18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x616c1c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x616c1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x616c20: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x616c20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x616c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x616c28: 0x3e00008  jr          $ra
    ctx->pc = 0x616C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C28u;
        // 0x616c2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616C30u;
}
