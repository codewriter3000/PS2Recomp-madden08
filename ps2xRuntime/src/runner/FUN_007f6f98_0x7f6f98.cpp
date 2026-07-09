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

// Function: FUN_007f6f98
// Address: 0x7f6f98 - 0x7f7040
void FUN_007f6f98_0x7f6f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6f98_0x7f6f98");
#endif

    switch (ctx->pc) {
        case 0x7f6facu: goto label_7f6fac;
        case 0x7f7030u: goto label_7f7030;
        default: break;
    }

    ctx->pc = 0x7f6f98u;

    // 0x7f6f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f6f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f6f9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f6f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f6fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6fa4: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F6FA4u;
    SET_GPR_U32(ctx, 31, 0x7F6FACu);
    ctx->pc = 0x7F6FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6FA4u;
    // 0x7f6fa8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F6FA4u, 0x7F6FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6FACu;
label_7f6fac:
    // 0x7f6fac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f6facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6fb0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7f6fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f6fb4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7f6fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f6fb8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7f6fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f6fbc: 0xa0820009  sb          $v0, 0x9($a0)
    ctx->pc = 0x7f6fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f6fc0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7f6fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x7f6fc4: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7f6fc4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f6fc8: 0x1065000c  beq         $v1, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x7F6FC8u;
    {
        const bool branch_taken_0x7f6fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7F6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6FC8u;
        // 0x7f6fcc: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6fc8) {
            ctx->pc = 0x7F6FFCu;
            goto label_7f6ffc;
        }
    }
    ctx->pc = 0x7F6FD0u;
    // 0x7f6fd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F6FD0u;
    {
        const bool branch_taken_0x7f6fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6FD0u;
        // 0x7f6fd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6fd0) {
            ctx->pc = 0x7F6FE8u;
            goto label_7f6fe8;
        }
    }
    ctx->pc = 0x7F6FD8u;
    // 0x7f6fd8: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F6FD8u;
    {
        const bool branch_taken_0x7f6fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f6fd8) {
            ctx->pc = 0x7F6FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F6FD8u;
            // 0x7f6fdc: 0xa085000a  sb          $a1, 0xA($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7004u;
            goto label_7f7004;
        }
    }
    ctx->pc = 0x7F6FE0u;
    // 0x7f6fe0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7F6FE0u;
    {
        const bool branch_taken_0x7f6fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6FE0u;
        // 0x7f6fe4: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6fe0) {
            ctx->pc = 0x7F7008u;
            goto label_7f7008;
        }
    }
    ctx->pc = 0x7F6FE8u;
label_7f6fe8:
    // 0x7f6fe8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f6fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f6fec: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6FECu;
    {
        const bool branch_taken_0x7f6fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F6FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6FECu;
        // 0x7f6ff0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6fec) {
            ctx->pc = 0x7F7000u;
            goto label_7f7000;
        }
    }
    ctx->pc = 0x7F6FF4u;
    // 0x7f6ff4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6FF4u;
    {
        const bool branch_taken_0x7f6ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6FF4u;
        // 0x7f6ff8: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6ff4) {
            ctx->pc = 0x7F7008u;
            goto label_7f7008;
        }
    }
    ctx->pc = 0x7F6FFCu;
label_7f6ffc:
    // 0x7f6ffc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f6ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f7000:
    // 0x7f7000: 0xa082000a  sb          $v0, 0xA($a0)
    ctx->pc = 0x7f7000u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 2));
label_7f7004:
    // 0x7f7004: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x7f7004u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7f7008:
    // 0x7f7008: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7008u;
    {
        const bool branch_taken_0x7f7008 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7008u;
        // 0x7f700c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7008) {
            ctx->pc = 0x7F7020u;
            goto label_7f7020;
        }
    }
    ctx->pc = 0x7F7010u;
    // 0x7f7010: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F7010u;
    {
        const bool branch_taken_0x7f7010 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7010u;
        // 0x7f7014: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7010) {
            ctx->pc = 0x7F7024u;
            goto label_7f7024;
        }
    }
    ctx->pc = 0x7F7018u;
    // 0x7f7018: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7018u;
    {
        const bool branch_taken_0x7f7018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f7018) {
            ctx->pc = 0x7F7028u;
            goto label_7f7028;
        }
    }
    ctx->pc = 0x7F7020u;
label_7f7020:
    // 0x7f7020: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f7020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f7024:
    // 0x7f7024: 0xa0820008  sb          $v0, 0x8($a0)
    ctx->pc = 0x7f7024u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 2));
label_7f7028:
    // 0x7f7028: 0xc1fda70  jal         func_7F69C0
    ctx->pc = 0x7F7028u;
    SET_GPR_U32(ctx, 31, 0x7F7030u);
    ctx->pc = 0x7F69C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F69C0u, 0x7F7028u, 0x7F7030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7030u;
label_7f7030:
    // 0x7f7030: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f7030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7038: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7038u;
        // 0x7f703c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7040u;
}
