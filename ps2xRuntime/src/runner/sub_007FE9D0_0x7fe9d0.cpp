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

// Function: sub_007FE9D0
// Address: 0x7fe9d0 - 0x7feab8
void sub_007FE9D0_0x7fe9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FE9D0_0x7fe9d0");
#endif

    switch (ctx->pc) {
        case 0x7fea10u: goto label_7fea10;
        case 0x7fea48u: goto label_7fea48;
        case 0x7fea6cu: goto label_7fea6c;
        case 0x7fea78u: goto label_7fea78;
        default: break;
    }

    ctx->pc = 0x7fe9d0u;

    // 0x7fe9d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7fe9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7fe9d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7fe9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7fe9d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7fe9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7fe9dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fe9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe9e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7fe9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7fe9e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7fe9e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe9e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7fe9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7fe9ec: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7fe9ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe9f0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7fe9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7fe9f4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7fe9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7fe9f8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7fe9f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe9fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7fe9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7fea00: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x7fea00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fea04: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7fea04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fea08: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x7FEA08u;
    SET_GPR_U32(ctx, 31, 0x7FEA10u);
    ctx->pc = 0x7FEA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FEA08u;
    // 0x7fea0c: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x7FEA08u, 0x7FEA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FEA10u;
label_7fea10:
    // 0x7fea10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fea10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fea14: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7fea14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x7fea18: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x7fea18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x7fea1c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7fea1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fea20: 0x54620017  bnel        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7FEA20u;
    {
        const bool branch_taken_0x7fea20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fea20) {
            ctx->pc = 0x7FEA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FEA20u;
            // 0x7fea24: 0xae840000  sw          $a0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FEA80u;
            goto label_7fea80;
        }
    }
    ctx->pc = 0x7FEA28u;
    // 0x7fea28: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7fea28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7fea2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fea2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fea30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7fea30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fea34: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7fea34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7fea38: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7fea38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7fea3c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7fea3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7fea40: 0xc200600  jal         func_801800
    ctx->pc = 0x7FEA40u;
    SET_GPR_U32(ctx, 31, 0x7FEA48u);
    ctx->pc = 0x7FEA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FEA40u;
    // 0x7fea44: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FEA40u, 0x7FEA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FEA48u;
label_7fea48:
    // 0x7fea48: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7fea48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fea4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fea4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fea50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7fea50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fea54: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7fea54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7fea58: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7fea58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7fea5c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7fea5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7fea60: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7fea60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7fea64: 0xc200600  jal         func_801800
    ctx->pc = 0x7FEA64u;
    SET_GPR_U32(ctx, 31, 0x7FEA6Cu);
    ctx->pc = 0x7FEA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FEA64u;
    // 0x7fea68: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FEA64u, 0x7FEA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FEA6Cu;
label_7fea6c:
    // 0x7fea6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fea6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fea70: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x7FEA70u;
    SET_GPR_U32(ctx, 31, 0x7FEA78u);
    ctx->pc = 0x7FEA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FEA70u;
    // 0x7fea74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x7FEA70u, 0x7FEA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FEA78u;
label_7fea78:
    // 0x7fea78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7FEA78u;
    {
        const bool branch_taken_0x7fea78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEA78u;
        // 0x7fea7c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fea78) {
            ctx->pc = 0x7FEA8Cu;
            goto label_7fea8c;
        }
    }
    ctx->pc = 0x7FEA80u;
label_7fea80:
    // 0x7fea80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fea80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7fea84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fea84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7fea88: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7fea88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7fea8c:
    // 0x7fea8c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7fea8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fea90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7fea90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fea94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7fea94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fea98: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7fea98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fea9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7fea9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7feaa0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7feaa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7feaa4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7feaa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7feaa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7feaa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7feaac: 0x3e00008  jr          $ra
    ctx->pc = 0x7FEAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FEAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEAACu;
        // 0x7feab0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FEAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FEAB4u;
    // 0x7feab4: 0x0  nop
    ctx->pc = 0x7feab4u;
    // NOP
}
