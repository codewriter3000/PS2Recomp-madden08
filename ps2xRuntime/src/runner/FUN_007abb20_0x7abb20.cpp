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

// Function: FUN_007abb20
// Address: 0x7abb20 - 0x7abbd8
void FUN_007abb20_0x7abb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007abb20_0x7abb20");
#endif

    switch (ctx->pc) {
        case 0x7abb98u: goto label_7abb98;
        default: break;
    }

    ctx->pc = 0x7abb20u;

    // 0x7abb20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7abb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7abb24: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x7abb24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x7abb28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7abb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7abb2c: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x7abb2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abb30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7abb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7abb34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7abb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7abb38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7abb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7abb3c: 0xa29824  and         $s3, $a1, $v0
    ctx->pc = 0x7abb3cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x7abb40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7abb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7abb44: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7abb44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7abb48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7abb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7abb4c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7abb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7abb50: 0xa1280000  sb          $t0, 0x0($t1)
    ctx->pc = 0x7abb50u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x7abb54: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x7abb54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7abb58: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7abb58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abb5c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7abb5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7abb60: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x7abb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7abb64: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x7abb64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7abb68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7abb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7abb6c: 0x14e20006  bne         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7ABB6Cu;
    {
        const bool branch_taken_0x7abb6c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x7ABB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABB6Cu;
        // 0x7abb70: 0x838821  addu        $s1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abb6c) {
            ctx->pc = 0x7ABB88u;
            goto label_7abb88;
        }
    }
    ctx->pc = 0x7ABB74u;
    // 0x7abb74: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7abb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7abb78: 0x10460003  beq         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ABB78u;
    {
        const bool branch_taken_0x7abb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x7ABB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABB78u;
        // 0x7abb7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abb78) {
            ctx->pc = 0x7ABB88u;
            goto label_7abb88;
        }
    }
    ctx->pc = 0x7ABB80u;
    // 0x7abb80: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7ABB80u;
    {
        const bool branch_taken_0x7abb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ABB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABB80u;
        // 0x7abb84: 0xa1200000  sb          $zero, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abb80) {
            ctx->pc = 0x7ABBBCu;
            goto label_7abbbc;
        }
    }
    ctx->pc = 0x7ABB88u;
label_7abb88:
    // 0x7abb88: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x7abb88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x7abb8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7abb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abb90: 0xc1eae80  jal         func_7ABA00
    ctx->pc = 0x7ABB90u;
    SET_GPR_U32(ctx, 31, 0x7ABB98u);
    ctx->pc = 0x7ABB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABB90u;
    // 0x7abb94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABA00u, 0x7ABB90u, 0x7ABB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABB98u;
label_7abb98:
    // 0x7abb98: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7abb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7abb9c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7abb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7abba0: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x7abba0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x7abba4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x7abba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x7abba8: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x7abba8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x7abbac: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x7abbacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7abbb0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7abbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7abbb4: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x7abbb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7abbb8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7abbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7abbbc:
    // 0x7abbbc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7abbbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7abbc0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7abbc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7abbc4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7abbc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7abbc8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7abbc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7abbcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7abbccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7abbd0: 0x3e00008  jr          $ra
    ctx->pc = 0x7ABBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ABBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABBD0u;
        // 0x7abbd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ABBD8u;
}
