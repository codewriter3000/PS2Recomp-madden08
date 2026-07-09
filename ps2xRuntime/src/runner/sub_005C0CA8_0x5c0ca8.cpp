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

// Function: sub_005C0CA8
// Address: 0x5c0ca8 - 0x5c0d68
void sub_005C0CA8_0x5c0ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C0CA8_0x5c0ca8");
#endif

    switch (ctx->pc) {
        case 0x5c0cd8u: goto label_5c0cd8;
        case 0x5c0cf0u: goto label_5c0cf0;
        case 0x5c0d00u: goto label_5c0d00;
        default: break;
    }

    ctx->pc = 0x5c0ca8u;

    // 0x5c0ca8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c0ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c0cac: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5c0cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5c0cb0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c0cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c0cb4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c0cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c0cb8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c0cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0cbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c0cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c0cc0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5c0cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0cc4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5c0cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5c0cc8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5c0cc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0ccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c0cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c0cd0: 0x2453e3d0  addiu       $s3, $v0, -0x1C30
    ctx->pc = 0x5c0cd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960080));
    // 0x5c0cd4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x5c0cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_5c0cd8:
    // 0x5c0cd8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x5c0cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5c0cdc: 0x904300ef  lbu         $v1, 0xEF($v0)
    ctx->pc = 0x5c0cdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 239)));
    // 0x5c0ce0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5C0CE0u;
    {
        const bool branch_taken_0x5c0ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0CE0u;
        // 0x5c0ce4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0ce0) {
            ctx->pc = 0x5C0D28u;
            goto label_5c0d28;
        }
    }
    ctx->pc = 0x5C0CE8u;
    // 0x5c0ce8: 0xc129392  jal         func_4A4E48
    ctx->pc = 0x5C0CE8u;
    SET_GPR_U32(ctx, 31, 0x5C0CF0u);
    ctx->pc = 0x5C0CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0CE8u;
    // 0x5c0cec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E48u, 0x5C0CE8u, 0x5C0CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0CF0u;
label_5c0cf0:
    // 0x5c0cf0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5C0CF0u;
    {
        const bool branch_taken_0x5c0cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0CF0u;
        // 0x5c0cf4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0cf0) {
            ctx->pc = 0x5C0D28u;
            goto label_5c0d28;
        }
    }
    ctx->pc = 0x5C0CF8u;
    // 0x5c0cf8: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5C0CF8u;
    SET_GPR_U32(ctx, 31, 0x5C0D00u);
    ctx->pc = 0x5C0CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0CF8u;
    // 0x5c0cfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5C0CF8u, 0x5C0D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0D00u;
label_5c0d00:
    // 0x5c0d00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c0d00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0d04: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C0D04u;
    {
        const bool branch_taken_0x5c0d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0D04u;
        // 0x5c0d08: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0d04) {
            ctx->pc = 0x5C0D28u;
            goto label_5c0d28;
        }
    }
    ctx->pc = 0x5C0D0Cu;
    // 0x5c0d0c: 0x8c6200ec  lw          $v0, 0xEC($v1)
    ctx->pc = 0x5c0d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x5c0d10: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C0D10u;
    {
        const bool branch_taken_0x5c0d10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C0D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0D10u;
        // 0x5c0d14: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0d10) {
            ctx->pc = 0x5C0D28u;
            goto label_5c0d28;
        }
    }
    ctx->pc = 0x5C0D18u;
    // 0x5c0d18: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5C0D18u;
    {
        const bool branch_taken_0x5c0d18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c0d18) {
            ctx->pc = 0x5C0D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C0D18u;
            // 0x5c0d1c: 0xa2300000  sb          $s0, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C0D20u;
            goto label_5c0d20;
        }
    }
    ctx->pc = 0x5C0D20u;
label_5c0d20:
    // 0x5c0d20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C0D20u;
    {
        const bool branch_taken_0x5c0d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0D20u;
        // 0x5c0d24: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0d20) {
            ctx->pc = 0x5C0D48u;
            goto label_5c0d48;
        }
    }
    ctx->pc = 0x5C0D28u;
label_5c0d28:
    // 0x5c0d28: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5c0d28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c0d2c: 0x2e030010  sltiu       $v1, $s0, 0x10
    ctx->pc = 0x5c0d2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5c0d30: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x5C0D30u;
    {
        const bool branch_taken_0x5c0d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C0D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0D30u;
        // 0x5c0d34: 0x1010c0  sll         $v0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0d30) {
            ctx->pc = 0x5C0CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c0cd8;
        }
    }
    ctx->pc = 0x5C0D38u;
    // 0x5c0d38: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C0D38u;
    {
        const bool branch_taken_0x5c0d38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0D38u;
        // 0x5c0d3c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0d38) {
            ctx->pc = 0x5C0D44u;
            goto label_5c0d44;
        }
    }
    ctx->pc = 0x5C0D40u;
    // 0x5c0d40: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x5c0d40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_5c0d44:
    // 0x5c0d44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5c0d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c0d48:
    // 0x5c0d48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c0d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c0d4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c0d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c0d50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c0d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c0d54: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5c0d54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c0d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c0d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c0d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0D5Cu;
        // 0x5c0d60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0D64u;
    // 0x5c0d64: 0x0  nop
    ctx->pc = 0x5c0d64u;
    // NOP
}
