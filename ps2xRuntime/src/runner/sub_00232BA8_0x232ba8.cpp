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

// Function: sub_00232BA8
// Address: 0x232ba8 - 0x232ca0
void sub_00232BA8_0x232ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232BA8_0x232ba8");
#endif

    switch (ctx->pc) {
        case 0x232be0u: goto label_232be0;
        case 0x232bfcu: goto label_232bfc;
        case 0x232c18u: goto label_232c18;
        case 0x232c20u: goto label_232c20;
        case 0x232c28u: goto label_232c28;
        case 0x232c30u: goto label_232c30;
        case 0x232c50u: goto label_232c50;
        case 0x232c70u: goto label_232c70;
        case 0x232c84u: goto label_232c84;
        default: break;
    }

    ctx->pc = 0x232ba8u;

    // 0x232ba8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x232ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x232bac: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x232bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x232bb0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x232bb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232bb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x232bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x232bb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x232bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x232bbc: 0x24a58568  addiu       $a1, $a1, -0x7A98
    ctx->pc = 0x232bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935912));
    // 0x232bc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x232bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x232bc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x232bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232bc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x232bcc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x232bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232bd0: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x232bd0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x232bd4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x232bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232bd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x232BD8u;
    SET_GPR_U32(ctx, 31, 0x232BE0u);
    ctx->pc = 0x232BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232BD8u;
    // 0x232bdc: 0x24090007  addiu       $t1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x232BD8u, 0x232BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232BE0u;
label_232be0:
    // 0x232be0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x232BE0u;
    {
        const bool branch_taken_0x232be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BE0u;
        // 0x232be4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232be0) {
            ctx->pc = 0x232C88u;
            goto label_232c88;
        }
    }
    ctx->pc = 0x232BE8u;
    // 0x232be8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x232be8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232bec: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x232BECu;
    {
        const bool branch_taken_0x232bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BECu;
        // 0x232bf0: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232bec) {
            ctx->pc = 0x232C8Cu;
            goto label_232c8c;
        }
    }
    ctx->pc = 0x232BF4u;
    // 0x232bf4: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x232BF4u;
    SET_GPR_U32(ctx, 31, 0x232BFCu);
    ctx->pc = 0x232BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232BF4u;
    // 0x232bf8: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x232BF4u, 0x232BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232BFCu;
label_232bfc:
    // 0x232bfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x232bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232c00: 0x12110020  beq         $s0, $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x232C00u;
    {
        const bool branch_taken_0x232c00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x232C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C00u;
        // 0x232c04: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c00) {
            ctx->pc = 0x232C84u;
            goto label_232c84;
        }
    }
    ctx->pc = 0x232C08u;
    // 0x232c08: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x232C08u;
    {
        const bool branch_taken_0x232c08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x232C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C08u;
        // 0x232c0c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c08) {
            ctx->pc = 0x232C88u;
            goto label_232c88;
        }
    }
    ctx->pc = 0x232C10u;
    // 0x232c10: 0xc1b7c88  jal         func_6DF220
    ctx->pc = 0x232C10u;
    SET_GPR_U32(ctx, 31, 0x232C18u);
    ctx->pc = 0x6DF220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF220u, 0x232C10u, 0x232C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C18u;
label_232c18:
    // 0x232c18: 0xc069af0  jal         func_1A6BC0
    ctx->pc = 0x232C18u;
    SET_GPR_U32(ctx, 31, 0x232C20u);
    ctx->pc = 0x232C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C18u;
    // 0x232c1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6BC0u, 0x232C18u, 0x232C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C20u;
label_232c20:
    // 0x232c20: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x232C20u;
    SET_GPR_U32(ctx, 31, 0x232C28u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x232C20u, 0x232C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C28u;
label_232c28:
    // 0x232c28: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x232C28u;
    SET_GPR_U32(ctx, 31, 0x232C30u);
    ctx->pc = 0x232C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C28u;
    // 0x232c2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x232C28u, 0x232C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C30u;
label_232c30:
    // 0x232c30: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x232C30u;
    {
        const bool branch_taken_0x232c30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x232C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C30u;
        // 0x232c34: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c30) {
            ctx->pc = 0x232C40u;
            goto label_232c40;
        }
    }
    ctx->pc = 0x232C38u;
    // 0x232c38: 0x56110007  bnel        $s0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x232C38u;
    {
        const bool branch_taken_0x232c38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x232c38) {
            ctx->pc = 0x232C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232C38u;
            // 0x232c3c: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232C58u;
            goto label_232c58;
        }
    }
    ctx->pc = 0x232C40u;
label_232c40:
    // 0x232c40: 0x16110011  bne         $s0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x232C40u;
    {
        const bool branch_taken_0x232c40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x232C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C40u;
        // 0x232c44: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c40) {
            ctx->pc = 0x232C88u;
            goto label_232c88;
        }
    }
    ctx->pc = 0x232C48u;
    // 0x232c48: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x232C48u;
    SET_GPR_U32(ctx, 31, 0x232C50u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x232C48u, 0x232C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C50u;
label_232c50:
    // 0x232c50: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x232C50u;
    {
        const bool branch_taken_0x232c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C50u;
        // 0x232c54: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c50) {
            ctx->pc = 0x232C88u;
            goto label_232c88;
        }
    }
    ctx->pc = 0x232C58u;
label_232c58:
    // 0x232c58: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x232C58u;
    {
        const bool branch_taken_0x232c58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x232C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C58u;
        // 0x232c5c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c58) {
            ctx->pc = 0x232C84u;
            goto label_232c84;
        }
    }
    ctx->pc = 0x232C60u;
    // 0x232c60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x232c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232c64: 0x24a585c0  addiu       $a1, $a1, -0x7A40
    ctx->pc = 0x232c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936000));
    // 0x232c68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x232C68u;
    SET_GPR_U32(ctx, 31, 0x232C70u);
    ctx->pc = 0x232C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C68u;
    // 0x232c6c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x232C68u, 0x232C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C70u;
label_232c70:
    // 0x232c70: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x232c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x232c74: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x232C74u;
    {
        const bool branch_taken_0x232c74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x232C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C74u;
        // 0x232c78: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c74) {
            ctx->pc = 0x232C88u;
            goto label_232c88;
        }
    }
    ctx->pc = 0x232C7Cu;
    // 0x232c7c: 0xc11d6f0  jal         func_475BC0
    ctx->pc = 0x232C7Cu;
    SET_GPR_U32(ctx, 31, 0x232C84u);
    ctx->pc = 0x475BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475BC0u, 0x232C7Cu, 0x232C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C84u;
label_232c84:
    // 0x232c84: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x232c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_232c88:
    // 0x232c88: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x232c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_232c8c:
    // 0x232c8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x232c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232c90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232c94: 0x3e00008  jr          $ra
    ctx->pc = 0x232C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C94u;
        // 0x232c98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232C9Cu;
    // 0x232c9c: 0x0  nop
    ctx->pc = 0x232c9cu;
    // NOP
}
