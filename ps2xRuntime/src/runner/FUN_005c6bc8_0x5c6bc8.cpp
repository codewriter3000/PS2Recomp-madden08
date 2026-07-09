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

// Function: FUN_005c6bc8
// Address: 0x5c6bc8 - 0x5c6c50
void FUN_005c6bc8_0x5c6bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c6bc8_0x5c6bc8");
#endif

    switch (ctx->pc) {
        case 0x5c6becu: goto label_5c6bec;
        case 0x5c6c0cu: goto label_5c6c0c;
        case 0x5c6c24u: goto label_5c6c24;
        case 0x5c6c30u: goto label_5c6c30;
        default: break;
    }

    ctx->pc = 0x5c6bc8u;

    // 0x5c6bc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c6bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c6bcc: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x5c6bccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x5c6bd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c6bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c6bd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c6bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c6bd8: 0x48603  sra         $s0, $a0, 24
    ctx->pc = 0x5c6bd8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 24));
    // 0x5c6bdc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c6bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c6be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c6be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c6be4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C6BE4u;
    SET_GPR_U32(ctx, 31, 0x5C6BECu);
    ctx->pc = 0x5C6BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6BE4u;
    // 0x5c6be8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C6BE4u, 0x5C6BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6BECu;
label_5c6bec:
    // 0x5c6bec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c6becu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6bf0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5c6bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6bf4: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5C6BF4u;
    {
        const bool branch_taken_0x5c6bf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C6BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6BF4u;
        // 0x5c6bf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6bf4) {
            ctx->pc = 0x5C6C34u;
            goto label_5c6c34;
        }
    }
    ctx->pc = 0x5C6BFCu;
    // 0x5c6bfc: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x5c6bfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5c6c00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c6c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6c04: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5C6C04u;
    SET_GPR_U32(ctx, 31, 0x5C6C0Cu);
    ctx->pc = 0x5C6C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6C04u;
    // 0x5c6c08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5C6C04u, 0x5C6C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6C0Cu;
label_5c6c0c:
    // 0x5c6c0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5c6c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6c10: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5c6c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c6c14: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C6C14u;
    {
        const bool branch_taken_0x5c6c14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C6C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6C14u;
        // 0x5c6c18: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6c14) {
            ctx->pc = 0x5C6C38u;
            goto label_5c6c38;
        }
    }
    ctx->pc = 0x5C6C1Cu;
    // 0x5c6c1c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C6C1Cu;
    SET_GPR_U32(ctx, 31, 0x5C6C24u);
    ctx->pc = 0x5C6C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6C1Cu;
    // 0x5c6c20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C6C1Cu, 0x5C6C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6C24u;
label_5c6c24:
    // 0x5c6c24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c6c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6c28: 0xc170ed0  jal         func_5C3B40
    ctx->pc = 0x5C6C28u;
    SET_GPR_U32(ctx, 31, 0x5C6C30u);
    ctx->pc = 0x5C6C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6C28u;
    // 0x5c6c2c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3B40u, 0x5C6C28u, 0x5C6C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6C30u;
label_5c6c30:
    // 0x5c6c30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c6c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5c6c34:
    // 0x5c6c34: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5c6c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5c6c38:
    // 0x5c6c38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c6c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c6c3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c6c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c6c40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c6c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c6c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c6c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c6c48: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C6C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6C48u;
        // 0x5c6c4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6C50u;
}
