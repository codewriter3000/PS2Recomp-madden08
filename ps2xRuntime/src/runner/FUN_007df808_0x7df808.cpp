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

// Function: FUN_007df808
// Address: 0x7df808 - 0x7df910
void FUN_007df808_0x7df808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007df808_0x7df808");
#endif

    switch (ctx->pc) {
        case 0x7df828u: goto label_7df828;
        case 0x7df868u: goto label_7df868;
        case 0x7df884u: goto label_7df884;
        case 0x7df8c8u: goto label_7df8c8;
        default: break;
    }

    ctx->pc = 0x7df808u;

    // 0x7df808: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7df808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7df80c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7df80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7df810: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7df810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df814: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7df814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7df818: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7df818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7df81c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7df81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7df820: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DF820u;
    SET_GPR_U32(ctx, 31, 0x7DF828u);
    ctx->pc = 0x7DF824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF820u;
    // 0x7df824: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DF820u, 0x7DF828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF828u;
label_7df828:
    // 0x7df828: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x7DF828u;
    {
        const bool branch_taken_0x7df828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DF82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF828u;
        // 0x7df82c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df828) {
            ctx->pc = 0x7DF8F8u;
            goto label_7df8f8;
        }
    }
    ctx->pc = 0x7DF830u;
    // 0x7df830: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7df830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7df834: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7df834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7df838: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DF838u;
    {
        const bool branch_taken_0x7df838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df838) {
            ctx->pc = 0x7DF83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF838u;
            // 0x7df83c: 0x8c72000c  lw          $s2, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF848u;
            goto label_7df848;
        }
    }
    ctx->pc = 0x7DF840u;
    // 0x7df840: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7DF840u;
    {
        const bool branch_taken_0x7df840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF840u;
        // 0x7df844: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df840) {
            ctx->pc = 0x7DF8F8u;
            goto label_7df8f8;
        }
    }
    ctx->pc = 0x7DF848u;
label_7df848:
    // 0x7df848: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7df848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7df84c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7df84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7df850: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7df850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7df854: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x7df854u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7df858: 0xae510004  sw          $s1, 0x4($s2)
    ctx->pc = 0x7df858u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    // 0x7df85c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df860: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DF860u;
    SET_GPR_U32(ctx, 31, 0x7DF868u);
    ctx->pc = 0x7DF864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF860u;
    // 0x7df864: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DF860u, 0x7DF868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF868u;
label_7df868:
    // 0x7df868: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7df868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7df86c: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x7df86cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7df870: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x7df870u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x7df874: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x7df874u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x7df878: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df87c: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DF87Cu;
    SET_GPR_U32(ctx, 31, 0x7DF884u);
    ctx->pc = 0x7DF880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF87Cu;
    // 0x7df880: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DF87Cu, 0x7DF884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF884u;
label_7df884:
    // 0x7df884: 0x1a00001b  blez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7DF884u;
    {
        const bool branch_taken_0x7df884 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x7DF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF884u;
        // 0x7df888: 0x2513021  addu        $a2, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df884) {
            ctx->pc = 0x7DF8F4u;
            goto label_7df8f4;
        }
    }
    ctx->pc = 0x7DF88Cu;
    // 0x7df88c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7df88cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7df890: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7df890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7df894: 0x3c04ff00  lui         $a0, 0xFF00
    ctx->pc = 0x7df894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65280 << 16));
    // 0x7df898: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7df898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7df89c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7df89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7df8a0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x7df8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x7df8a4: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DF8A4u;
    {
        const bool branch_taken_0x7df8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7DF8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF8A4u;
        // 0x7df8a8: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df8a4) {
            ctx->pc = 0x7DF8F0u;
            goto label_7df8f0;
        }
    }
    ctx->pc = 0x7DF8ACu;
    // 0x7df8ac: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x7df8acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x7df8b0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7df8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df8b4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x7df8b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7df8b8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7df8b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x7df8bc: 0x3c07ff00  lui         $a3, 0xFF00
    ctx->pc = 0x7df8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65280 << 16));
    // 0x7df8c0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7df8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7df8c4: 0x0  nop
    ctx->pc = 0x7df8c4u;
    // NOP
label_7df8c8:
    // 0x7df8c8: 0x54480003  bnel        $v0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DF8C8u;
    {
        const bool branch_taken_0x7df8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x7df8c8) {
            ctx->pc = 0x7DF8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF8C8u;
            // 0x7df8cc: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF8D8u;
            goto label_7df8d8;
        }
    }
    ctx->pc = 0x7DF8D0u;
    // 0x7df8d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DF8D0u;
    {
        const bool branch_taken_0x7df8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF8D0u;
        // 0x7df8d4: 0x8ca60024  lw          $a2, 0x24($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df8d0) {
            ctx->pc = 0x7DF8E0u;
            goto label_7df8e0;
        }
    }
    ctx->pc = 0x7DF8D8u;
label_7df8d8:
    // 0x7df8d8: 0x448824  and         $s1, $v0, $a0
    ctx->pc = 0x7df8d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7df8dc: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x7df8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
label_7df8e0:
    // 0x7df8e0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7df8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7df8e4: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x7df8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x7df8e8: 0x5443fff7  bnel        $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7DF8E8u;
    {
        const bool branch_taken_0x7df8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7df8e8) {
            ctx->pc = 0x7DF8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF8E8u;
            // 0x7df8ec: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF8C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7df8c8;
        }
    }
    ctx->pc = 0x7DF8F0u;
label_7df8f0:
    // 0x7df8f0: 0xad26000c  sw          $a2, 0xC($t1)
    ctx->pc = 0x7df8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 6));
label_7df8f4:
    // 0x7df8f4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7df8f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7df8f8:
    // 0x7df8f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7df8f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7df8fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7df8fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7df900: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7df900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7df904: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7df904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7df908: 0x3e00008  jr          $ra
    ctx->pc = 0x7DF908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF908u;
        // 0x7df90c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DF908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DF910u;
}
