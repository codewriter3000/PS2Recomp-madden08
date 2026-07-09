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

// Function: sub_006DB418
// Address: 0x6db418 - 0x6db510
void sub_006DB418_0x6db418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DB418_0x6db418");
#endif

    switch (ctx->pc) {
        case 0x6db454u: goto label_6db454;
        case 0x6db498u: goto label_6db498;
        case 0x6db4a0u: goto label_6db4a0;
        case 0x6db4d0u: goto label_6db4d0;
        case 0x6db4dcu: goto label_6db4dc;
        default: break;
    }

    ctx->pc = 0x6db418u;

    // 0x6db418: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6db418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6db41c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6db41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6db420: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6db420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6db424: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6db424u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db428: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6db428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6db42c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6db42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6db430: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6db430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6db434: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6DB434u;
    {
        const bool branch_taken_0x6db434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB434u;
        // 0x6db438: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db434) {
            ctx->pc = 0x6DB4ECu;
            goto label_6db4ec;
        }
    }
    ctx->pc = 0x6DB43Cu;
    // 0x6db43c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6db43cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6db440: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6db440u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6db444: 0x50b0002a  beql        $a1, $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6DB444u;
    {
        const bool branch_taken_0x6db444 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x6db444) {
            ctx->pc = 0x6DB448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB444u;
            // 0x6db448: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB4F0u;
            goto label_6db4f0;
        }
    }
    ctx->pc = 0x6DB44Cu;
    // 0x6db44c: 0xc1b6c4e  jal         func_6DB138
    ctx->pc = 0x6DB44Cu;
    SET_GPR_U32(ctx, 31, 0x6DB454u);
    ctx->pc = 0x6DB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB138u, 0x6DB44Cu, 0x6DB454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB454u;
label_6db454:
    // 0x6db454: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6db454u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db458: 0x52400025  beql        $s2, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x6DB458u;
    {
        const bool branch_taken_0x6db458 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x6db458) {
            ctx->pc = 0x6DB45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB458u;
            // 0x6db45c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB4F0u;
            goto label_6db4f0;
        }
    }
    ctx->pc = 0x6DB460u;
    // 0x6db460: 0x16300005  bne         $s1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DB460u;
    {
        const bool branch_taken_0x6db460 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x6DB464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB460u;
        // 0x6db464: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db460) {
            ctx->pc = 0x6DB478u;
            goto label_6db478;
        }
    }
    ctx->pc = 0x6DB468u;
    // 0x6db468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6db468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db46c: 0x8e530008  lw          $s3, 0x8($s2)
    ctx->pc = 0x6db46cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6db470: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6DB470u;
    {
        const bool branch_taken_0x6db470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB470u;
        // 0x6db474: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db470) {
            ctx->pc = 0x6DB480u;
            goto label_6db480;
        }
    }
    ctx->pc = 0x6DB478u;
label_6db478:
    // 0x6db478: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6db478u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6db47c: 0x24b30001  addiu       $s3, $a1, 0x1
    ctx->pc = 0x6db47cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6db480:
    // 0x6db480: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6db480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db484: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x6db484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x6db488: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6DB488u;
    {
        const bool branch_taken_0x6db488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB488u;
        // 0x6db48c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db488) {
            ctx->pc = 0x6DB4F0u;
            goto label_6db4f0;
        }
    }
    ctx->pc = 0x6DB490u;
    // 0x6db490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6db490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db494: 0x0  nop
    ctx->pc = 0x6db494u;
    // NOP
label_6db498:
    // 0x6db498: 0xc1b6c6e  jal         func_6DB1B8
    ctx->pc = 0x6DB498u;
    SET_GPR_U32(ctx, 31, 0x6DB4A0u);
    ctx->pc = 0x6DB49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB498u;
    // 0x6db49c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB1B8u, 0x6DB498u, 0x6DB4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB4A0u;
label_6db4a0:
    // 0x6db4a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6db4a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db4a4: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x6DB4A4u;
    {
        const bool branch_taken_0x6db4a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6db4a4) {
            ctx->pc = 0x6DB4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB4A4u;
            // 0x6db4a8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB4E0u;
            goto label_6db4e0;
        }
    }
    ctx->pc = 0x6DB4ACu;
    // 0x6db4ac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6db4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6db4b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6db4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6db4b4: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DB4B4u;
    {
        const bool branch_taken_0x6db4b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB4B4u;
        // 0x6db4b8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db4b4) {
            ctx->pc = 0x6DB4C4u;
            goto label_6db4c4;
        }
    }
    ctx->pc = 0x6DB4BCu;
    // 0x6db4bc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DB4BCu;
    {
        const bool branch_taken_0x6db4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6db4bc) {
            ctx->pc = 0x6DB4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB4BCu;
            // 0x6db4c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB4E0u;
            goto label_6db4e0;
        }
    }
    ctx->pc = 0x6DB4C4u;
label_6db4c4:
    // 0x6db4c4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x6db4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6db4c8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x6DB4C8u;
    SET_GPR_U32(ctx, 31, 0x6DB4D0u);
    ctx->pc = 0x6DB4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB4C8u;
    // 0x6db4cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x6DB4C8u, 0x6DB4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB4D0u;
label_6db4d0:
    // 0x6db4d0: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x6db4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6db4d4: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x6DB4D4u;
    SET_GPR_U32(ctx, 31, 0x6DB4DCu);
    ctx->pc = 0x6DB4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB4D4u;
    // 0x6db4d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x6DB4D4u, 0x6DB4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB4DCu;
label_6db4dc:
    // 0x6db4dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6db4dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6db4e0:
    // 0x6db4e0: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x6db4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x6db4e4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6DB4E4u;
    {
        const bool branch_taken_0x6db4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DB4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB4E4u;
        // 0x6db4e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db4e4) {
            ctx->pc = 0x6DB498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6db498;
        }
    }
    ctx->pc = 0x6DB4ECu;
label_6db4ec:
    // 0x6db4ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6db4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6db4f0:
    // 0x6db4f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6db4f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6db4f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6db4f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6db4f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6db4f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6db4fc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6db4fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6db500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6db500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6db504: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB504u;
        // 0x6db508: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB50Cu;
    // 0x6db50c: 0x0  nop
    ctx->pc = 0x6db50cu;
    // NOP
}
