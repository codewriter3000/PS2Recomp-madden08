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

// Function: sub_007DF2A8
// Address: 0x7df2a8 - 0x7df3b8
void sub_007DF2A8_0x7df2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DF2A8_0x7df2a8");
#endif

    switch (ctx->pc) {
        case 0x7df2dcu: goto label_7df2dc;
        case 0x7df2ecu: goto label_7df2ec;
        case 0x7df310u: goto label_7df310;
        case 0x7df354u: goto label_7df354;
        case 0x7df360u: goto label_7df360;
        case 0x7df37cu: goto label_7df37c;
        case 0x7df390u: goto label_7df390;
        default: break;
    }

    ctx->pc = 0x7df2a8u;

    // 0x7df2a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7df2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7df2ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7df2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7df2b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7df2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7df2b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7df2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df2b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7df2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7df2bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7df2bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df2c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7df2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7df2c4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7df2c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df2c8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7df2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7df2cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7df2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df2d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7df2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7df2d4: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DF2D4u;
    SET_GPR_U32(ctx, 31, 0x7DF2DCu);
    ctx->pc = 0x7DF2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF2D4u;
    // 0x7df2d8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DF2D4u, 0x7DF2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF2DCu;
label_7df2dc:
    // 0x7df2dc: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7DF2DCu;
    {
        const bool branch_taken_0x7df2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF2DCu;
        // 0x7df2e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df2dc) {
            ctx->pc = 0x7DF394u;
            goto label_7df394;
        }
    }
    ctx->pc = 0x7DF2E4u;
    // 0x7df2e4: 0xc1f7896  jal         func_7DE258
    ctx->pc = 0x7DF2E4u;
    SET_GPR_U32(ctx, 31, 0x7DF2ECu);
    ctx->pc = 0x7DF2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF2E4u;
    // 0x7df2e8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE258u, 0x7DF2E4u, 0x7DF2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF2ECu;
label_7df2ec:
    // 0x7df2ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7df2ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df2f0: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x7DF2F0u;
    {
        const bool branch_taken_0x7df2f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF2F0u;
        // 0x7df2f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df2f0) {
            ctx->pc = 0x7DF394u;
            goto label_7df394;
        }
    }
    ctx->pc = 0x7DF2F8u;
    // 0x7df2f8: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x7DF2F8u;
    {
        const bool branch_taken_0x7df2f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF2F8u;
        // 0x7df2fc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df2f8) {
            ctx->pc = 0x7DF338u;
            goto label_7df338;
        }
    }
    ctx->pc = 0x7DF300u;
    // 0x7df300: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7df300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7df304: 0x10520009  beq         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7DF304u;
    {
        const bool branch_taken_0x7df304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x7DF308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF304u;
        // 0x7df308: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df304) {
            ctx->pc = 0x7DF32Cu;
            goto label_7df32c;
        }
    }
    ctx->pc = 0x7DF30Cu;
    // 0x7df30c: 0x0  nop
    ctx->pc = 0x7df30cu;
    // NOP
label_7df310:
    // 0x7df310: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7df310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7df314: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7df314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7df318: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7df318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7df31c: 0x0  nop
    ctx->pc = 0x7df31cu;
    // NOP
    // 0x7df320: 0x0  nop
    ctx->pc = 0x7df320u;
    // NOP
    // 0x7df324: 0x1452fffa  bne         $v0, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DF324u;
    {
        const bool branch_taken_0x7df324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x7DF328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF324u;
        // 0x7df328: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df324) {
            ctx->pc = 0x7DF310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7df310;
        }
    }
    ctx->pc = 0x7DF32Cu;
label_7df32c:
    // 0x7df32c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7df32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7df330: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7df330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7df334: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7df334u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7df338:
    // 0x7df338: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x7df338u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
    // 0x7df33c: 0xae330028  sw          $s3, 0x28($s1)
    ctx->pc = 0x7df33cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 19));
    // 0x7df340: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7df340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df344: 0xae320030  sw          $s2, 0x30($s1)
    ctx->pc = 0x7df344u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
    // 0x7df348: 0xae340010  sw          $s4, 0x10($s1)
    ctx->pc = 0x7df348u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
    // 0x7df34c: 0xc1f78b6  jal         func_7DE2D8
    ctx->pc = 0x7DF34Cu;
    SET_GPR_U32(ctx, 31, 0x7DF354u);
    ctx->pc = 0x7DF350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF34Cu;
    // 0x7df350: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE2D8u, 0x7DF34Cu, 0x7DF354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF354u;
label_7df354:
    // 0x7df354: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df358: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DF358u;
    SET_GPR_U32(ctx, 31, 0x7DF360u);
    ctx->pc = 0x7DF35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF358u;
    // 0x7df35c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DF358u, 0x7DF360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF360u;
label_7df360:
    // 0x7df360: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df364: 0x8c50002c  lw          $s0, 0x2C($v0)
    ctx->pc = 0x7df364u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x7df368: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7DF368u;
    {
        const bool branch_taken_0x7df368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7df368) {
            ctx->pc = 0x7DF36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF368u;
            // 0x7df36c: 0xac54002c  sw          $s4, 0x2C($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF370u;
            goto label_7df370;
        }
    }
    ctx->pc = 0x7DF370u;
label_7df370:
    // 0x7df370: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df374: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DF374u;
    SET_GPR_U32(ctx, 31, 0x7DF37Cu);
    ctx->pc = 0x7DF378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF374u;
    // 0x7df378: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DF374u, 0x7DF37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF37Cu;
label_7df37c:
    // 0x7df37c: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DF37Cu;
    {
        const bool branch_taken_0x7df37c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df37c) {
            ctx->pc = 0x7DF380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF37Cu;
            // 0x7df380: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF394u;
            goto label_7df394;
        }
    }
    ctx->pc = 0x7DF384u;
    // 0x7df384: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df388: 0xc1f79da  jal         func_7DE768
    ctx->pc = 0x7DF388u;
    SET_GPR_U32(ctx, 31, 0x7DF390u);
    ctx->pc = 0x7DF38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF388u;
    // 0x7df38c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE768u, 0x7DF388u, 0x7DF390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF390u;
label_7df390:
    // 0x7df390: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7df390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7df394:
    // 0x7df394: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7df394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7df398: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7df398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7df39c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7df39cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7df3a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7df3a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7df3a4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7df3a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7df3a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7df3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7df3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7DF3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DF3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF3ACu;
        // 0x7df3b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DF3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DF3B4u;
    // 0x7df3b4: 0x0  nop
    ctx->pc = 0x7df3b4u;
    // NOP
}
