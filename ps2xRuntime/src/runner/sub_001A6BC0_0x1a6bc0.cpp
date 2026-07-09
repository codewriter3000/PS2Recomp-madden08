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

// Function: sub_001A6BC0
// Address: 0x1a6bc0 - 0x1a6c98
void sub_001A6BC0_0x1a6bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6BC0_0x1a6bc0");
#endif

    switch (ctx->pc) {
        case 0x1a6be8u: goto label_1a6be8;
        case 0x1a6bfcu: goto label_1a6bfc;
        case 0x1a6c14u: goto label_1a6c14;
        case 0x1a6c34u: goto label_1a6c34;
        case 0x1a6c64u: goto label_1a6c64;
        case 0x1a6c7cu: goto label_1a6c7c;
        default: break;
    }

    ctx->pc = 0x1a6bc0u;

    // 0x1a6bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a6bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a6bc4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a6bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a6bc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a6bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a6bcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a6bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6bd0: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x1a6bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1a6bd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a6bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a6bd8: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1a6bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1a6bdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a6bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6be0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A6BE0u;
    SET_GPR_U32(ctx, 31, 0x1A6BE8u);
    ctx->pc = 0x1A6BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6BE0u;
    // 0x1a6be4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A6BE0u, 0x1A6BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6BE8u;
label_1a6be8:
    // 0x1a6be8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6bec: 0x14800024  bnez        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1A6BECu;
    {
        const bool branch_taken_0x1a6bec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BECu;
        // 0x1a6bf0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6bec) {
            ctx->pc = 0x1A6C80u;
            goto label_1a6c80;
        }
    }
    ctx->pc = 0x1A6BF4u;
    // 0x1a6bf4: 0xc069756  jal         func_1A5D58
    ctx->pc = 0x1A6BF4u;
    SET_GPR_U32(ctx, 31, 0x1A6BFCu);
    ctx->pc = 0x1A6BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6BF4u;
    // 0x1a6bf8: 0x37a40008  ori         $a0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5D58u, 0x1A6BF4u, 0x1A6BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6BFCu;
label_1a6bfc:
    // 0x1a6bfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c00: 0x54800020  bnel        $a0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A6C00u;
    {
        const bool branch_taken_0x1a6c00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6c00) {
            ctx->pc = 0x1A6C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6C00u;
            // 0x1a6c04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6C84u;
            goto label_1a6c84;
        }
    }
    ctx->pc = 0x1A6C08u;
    // 0x1a6c08: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1a6c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6c0c: 0xc069996  jal         func_1A6658
    ctx->pc = 0x1A6C0Cu;
    SET_GPR_U32(ctx, 31, 0x1A6C14u);
    ctx->pc = 0x1A6C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6C0Cu;
    // 0x1a6c10: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6658u, 0x1A6C0Cu, 0x1A6C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6C14u;
label_1a6c14:
    // 0x1a6c14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c18: 0x5480001a  bnel        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A6C18u;
    {
        const bool branch_taken_0x1a6c18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6c18) {
            ctx->pc = 0x1A6C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6C18u;
            // 0x1a6c1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6C84u;
            goto label_1a6c84;
        }
    }
    ctx->pc = 0x1A6C20u;
    // 0x1a6c20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1a6c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6c24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a6c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a6c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c2c: 0xc069772  jal         func_1A5DC8
    ctx->pc = 0x1A6C2Cu;
    SET_GPR_U32(ctx, 31, 0x1A6C34u);
    ctx->pc = 0x1A6C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6C2Cu;
    // 0x1a6c30: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DC8u, 0x1A6C2Cu, 0x1A6C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6C34u;
label_1a6c34:
    // 0x1a6c34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c38: 0x54800012  bnel        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A6C38u;
    {
        const bool branch_taken_0x1a6c38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6c38) {
            ctx->pc = 0x1A6C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6C38u;
            // 0x1a6c3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6C84u;
            goto label_1a6c84;
        }
    }
    ctx->pc = 0x1A6C40u;
    // 0x1a6c40: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1a6c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6c44: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1a6c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a6c48: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1a6c48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1a6c4c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A6C4Cu;
    {
        const bool branch_taken_0x1a6c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C4Cu;
        // 0x1a6c50: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6c4c) {
            ctx->pc = 0x1A6C80u;
            goto label_1a6c80;
        }
    }
    ctx->pc = 0x1A6C54u;
    // 0x1a6c54: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a6c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a6c58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a6c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A6C5Cu;
    SET_GPR_U32(ctx, 31, 0x1A6C64u);
    ctx->pc = 0x1A6C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6C5Cu;
    // 0x1a6c60: 0x24a5ac08  addiu       $a1, $a1, -0x53F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A6C5Cu, 0x1A6C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6C64u;
label_1a6c64:
    // 0x1a6c64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c68: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6C68u;
    {
        const bool branch_taken_0x1a6c68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C68u;
        // 0x1a6c6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6c68) {
            ctx->pc = 0x1A6C84u;
            goto label_1a6c84;
        }
    }
    ctx->pc = 0x1A6C70u;
    // 0x1a6c70: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1a6c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6c74: 0xc0698da  jal         func_1A6368
    ctx->pc = 0x1A6C74u;
    SET_GPR_U32(ctx, 31, 0x1A6C7Cu);
    ctx->pc = 0x1A6C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6C74u;
    // 0x1a6c78: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6368u, 0x1A6C74u, 0x1A6C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6C7Cu;
label_1a6c7c:
    // 0x1a6c7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6c80:
    // 0x1a6c80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a6c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a6c84:
    // 0x1a6c84: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a6c84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a6c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C8Cu;
        // 0x1a6c90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6C94u;
    // 0x1a6c94: 0x0  nop
    ctx->pc = 0x1a6c94u;
    // NOP
}
