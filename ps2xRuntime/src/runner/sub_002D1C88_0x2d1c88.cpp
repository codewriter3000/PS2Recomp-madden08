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

// Function: sub_002D1C88
// Address: 0x2d1c88 - 0x2d1dd0
void sub_002D1C88_0x2d1c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D1C88_0x2d1c88");
#endif

    switch (ctx->pc) {
        case 0x2d1ce4u: goto label_2d1ce4;
        case 0x2d1ce8u: goto label_2d1ce8;
        case 0x2d1cf0u: goto label_2d1cf0;
        case 0x2d1d00u: goto label_2d1d00;
        case 0x2d1d10u: goto label_2d1d10;
        case 0x2d1d18u: goto label_2d1d18;
        case 0x2d1d4cu: goto label_2d1d4c;
        case 0x2d1d64u: goto label_2d1d64;
        case 0x2d1d6cu: goto label_2d1d6c;
        case 0x2d1d7cu: goto label_2d1d7c;
        case 0x2d1d84u: goto label_2d1d84;
        default: break;
    }

    ctx->pc = 0x2d1c88u;

    // 0x2d1c88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d1c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2d1c8c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d1c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d1c90: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2d1c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2d1c94: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2d1c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d1c98: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2d1c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2d1c9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d1c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1ca0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2d1ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2d1ca4: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x2d1ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d1ca8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2d1ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2d1cac: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2d1cacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2d1cb0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d1cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d1cb4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2d1cb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1cb8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2d1cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2d1cbc: 0x24846dc0  addiu       $a0, $a0, 0x6DC0
    ctx->pc = 0x2d1cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28096));
    // 0x2d1cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d1cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d1cc4: 0x8e234348  lw          $v1, 0x4348($s1)
    ctx->pc = 0x2d1cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17224)));
    // 0x2d1cc8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d1cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d1ccc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d1cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d1cd0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d1cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d1cd4: 0x10450027  beq         $v0, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2D1CD4u;
    {
        const bool branch_taken_0x2d1cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x2D1CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1CD4u;
        // 0x2d1cd8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1cd4) {
            ctx->pc = 0x2D1D74u;
            goto label_2d1d74;
        }
    }
    ctx->pc = 0x2D1CDCu;
    // 0x2d1cdc: 0xc19910e  jal         func_664438
    ctx->pc = 0x2D1CDCu;
    SET_GPR_U32(ctx, 31, 0x2D1CE4u);
    ctx->pc = 0x2D1CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1CDCu;
    // 0x2d1ce0: 0x26140024  addiu       $s4, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664438u, 0x2D1CDCu, 0x2D1CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1CE4u;
label_2d1ce4:
    // 0x2d1ce4: 0x26134bb8  addiu       $s3, $s0, 0x4BB8
    ctx->pc = 0x2d1ce4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 19384));
label_2d1ce8:
    // 0x2d1ce8: 0xc0b3e1a  jal         func_2CF868
    ctx->pc = 0x2D1CE8u;
    SET_GPR_U32(ctx, 31, 0x2D1CF0u);
    ctx->pc = 0x2D1CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1CE8u;
    // 0x2d1cec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CF868u, 0x2D1CE8u, 0x2D1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1CF0u;
label_2d1cf0:
    // 0x2d1cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d1cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1cf4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2d1cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1cf8: 0xc0b27e2  jal         func_2C9F88
    ctx->pc = 0x2D1CF8u;
    SET_GPR_U32(ctx, 31, 0x2D1D00u);
    ctx->pc = 0x2D1CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1CF8u;
    // 0x2d1cfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9F88u, 0x2D1CF8u, 0x2D1D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D00u;
label_2d1d00:
    // 0x2d1d00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d1d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1d04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2d1d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1d08: 0xc0b27e2  jal         func_2C9F88
    ctx->pc = 0x2D1D08u;
    SET_GPR_U32(ctx, 31, 0x2D1D10u);
    ctx->pc = 0x2D1D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1D08u;
    // 0x2d1d0c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9F88u, 0x2D1D08u, 0x2D1D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D10u;
label_2d1d10:
    // 0x2d1d10: 0xc0b3fc2  jal         func_2CFF08
    ctx->pc = 0x2D1D10u;
    SET_GPR_U32(ctx, 31, 0x2D1D18u);
    ctx->pc = 0x2D1D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1D10u;
    // 0x2d1d14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CFF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CFF08u, 0x2D1D10u, 0x2D1D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D18u;
label_2d1d18:
    // 0x2d1d18: 0x8e224340  lw          $v0, 0x4340($s1)
    ctx->pc = 0x2d1d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17216)));
    // 0x2d1d1c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x2d1d1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2d1d20: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D1D20u;
    {
        const bool branch_taken_0x2d1d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1d20) {
            ctx->pc = 0x2D1D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1D20u;
            // 0x2d1d24: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1D44u;
            goto label_2d1d44;
        }
    }
    ctx->pc = 0x2D1D28u;
    // 0x2d1d28: 0x8e23434c  lw          $v1, 0x434C($s1)
    ctx->pc = 0x2d1d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17228)));
    // 0x2d1d2c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x2d1d2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2d1d30: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1D30u;
    {
        const bool branch_taken_0x2d1d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1d30) {
            ctx->pc = 0x2D1D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1D30u;
            // 0x2d1d34: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1D44u;
            goto label_2d1d44;
        }
    }
    ctx->pc = 0x2D1D38u;
    // 0x2d1d38: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x2d1d38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2d1d3c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2D1D3Cu;
    {
        const bool branch_taken_0x2d1d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1d3c) {
            ctx->pc = 0x2D1D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1D3Cu;
            // 0x2d1d40: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1D44u;
            goto label_2d1d44;
        }
    }
    ctx->pc = 0x2D1D44u;
label_2d1d44:
    // 0x2d1d44: 0xc0b40d2  jal         func_2D0348
    ctx->pc = 0x2D1D44u;
    SET_GPR_U32(ctx, 31, 0x2D1D4Cu);
    ctx->pc = 0x2D1D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1D44u;
    // 0x2d1d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0348u, 0x2D1D44u, 0x2D1D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D4Cu;
label_2d1d4c:
    // 0x2d1d4c: 0x8e234340  lw          $v1, 0x4340($s1)
    ctx->pc = 0x2d1d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17216)));
    // 0x2d1d50: 0x2c630004  sltiu       $v1, $v1, 0x4
    ctx->pc = 0x2d1d50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2d1d54: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D1D54u;
    {
        const bool branch_taken_0x2d1d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1d54) {
            ctx->pc = 0x2D1D6Cu;
            goto label_2d1d6c;
        }
    }
    ctx->pc = 0x2D1D5Cu;
    // 0x2d1d5c: 0xc0b3e12  jal         func_2CF848
    ctx->pc = 0x2D1D5Cu;
    SET_GPR_U32(ctx, 31, 0x2D1D64u);
    ctx->pc = 0x2D1D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1D5Cu;
    // 0x2d1d60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CF848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CF848u, 0x2D1D5Cu, 0x2D1D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D64u;
label_2d1d64:
    // 0x2d1d64: 0xc0b419c  jal         func_2D0670
    ctx->pc = 0x2D1D64u;
    SET_GPR_U32(ctx, 31, 0x2D1D6Cu);
    ctx->pc = 0x2D1D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1D64u;
    // 0x2d1d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0670u, 0x2D1D64u, 0x2D1D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D6Cu;
label_2d1d6c:
    // 0x2d1d6c: 0x1240ffde  beqz        $s2, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2D1D6Cu;
    {
        const bool branch_taken_0x2d1d6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1d6c) {
            ctx->pc = 0x2D1CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d1ce8;
        }
    }
    ctx->pc = 0x2D1D74u;
label_2d1d74:
    // 0x2d1d74: 0xc0b2530  jal         func_2C94C0
    ctx->pc = 0x2D1D74u;
    SET_GPR_U32(ctx, 31, 0x2D1D7Cu);
    ctx->pc = 0x2D1D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1D74u;
    // 0x2d1d78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C94C0u, 0x2D1D74u, 0x2D1D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D7Cu;
label_2d1d7c:
    // 0x2d1d7c: 0xc0b22b8  jal         func_2C8AE0
    ctx->pc = 0x2D1D7Cu;
    SET_GPR_U32(ctx, 31, 0x2D1D84u);
    ctx->pc = 0x2C8AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8AE0u, 0x2D1D7Cu, 0x2D1D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1D84u;
label_2d1d84:
    // 0x2d1d84: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d1d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d1d88: 0x26a46dc0  addiu       $a0, $s5, 0x6DC0
    ctx->pc = 0x2d1d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 28096));
    // 0x2d1d8c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2d1d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d1d90: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2d1d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d1d94: 0x8c434348  lw          $v1, 0x4348($v0)
    ctx->pc = 0x2d1d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17224)));
    // 0x2d1d98: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2d1d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d1d9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d1d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d1da0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2d1da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d1da4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d1da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d1da8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d1da8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d1dac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d1dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d1db0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2d1db0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1db4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2d1db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2d1db8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2d1db8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d1dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d1dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1dc0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2d1dc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2d1dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1DC4u;
        // 0x2d1dc8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1DCCu;
    // 0x2d1dcc: 0x0  nop
    ctx->pc = 0x2d1dccu;
    // NOP
}
