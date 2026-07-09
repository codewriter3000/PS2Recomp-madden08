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

// Function: sub_003C82C0
// Address: 0x3c82c0 - 0x3c83a0
void sub_003C82C0_0x3c82c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C82C0_0x3c82c0");
#endif

    switch (ctx->pc) {
        case 0x3c82e0u: goto label_3c82e0;
        case 0x3c82f0u: goto label_3c82f0;
        case 0x3c832cu: goto label_3c832c;
        case 0x3c8370u: goto label_3c8370;
        case 0x3c838cu: goto label_3c838c;
        default: break;
    }

    ctx->pc = 0x3c82c0u;

    // 0x3c82c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c82c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c82c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c82c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c82c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c82c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c82cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c82ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c82d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c82d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c82d4: 0x2605001c  addiu       $a1, $s0, 0x1C
    ctx->pc = 0x3c82d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x3c82d8: 0xc0f3112  jal         func_3CC448
    ctx->pc = 0x3C82D8u;
    SET_GPR_U32(ctx, 31, 0x3C82E0u);
    ctx->pc = 0x3C82DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C82D8u;
    // 0x3c82dc: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC448u, 0x3C82D8u, 0x3C82E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C82E0u;
label_3c82e0:
    // 0x3c82e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c82e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c82e4: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x3c82e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x3c82e8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C82E8u;
    SET_GPR_U32(ctx, 31, 0x3C82F0u);
    ctx->pc = 0x3C82ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C82E8u;
    // 0x3c82ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C82E8u, 0x3C82F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C82F0u;
label_3c82f0:
    // 0x3c82f0: 0xae11004c  sw          $s1, 0x4C($s0)
    ctx->pc = 0x3c82f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 17));
    // 0x3c82f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c82f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c82f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c82f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c82fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c82fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8300: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8300u;
        // 0x3c8304: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8308u;
    // 0x3c8308: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c830c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c830cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8310: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c8314: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c8314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c831c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c831cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8320: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8324: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C8324u;
    SET_GPR_U32(ctx, 31, 0x3C832Cu);
    ctx->pc = 0x3C8328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8324u;
    // 0x3c8328: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8324u, 0x3C832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C832Cu;
label_3c832c:
    // 0x3c832c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c832cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3c8330: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3C8330u;
    {
        const bool branch_taken_0x3c8330 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8330u;
        // 0x3c8334: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8330) {
            ctx->pc = 0x3C8358u;
            goto label_3c8358;
        }
    }
    ctx->pc = 0x3C8338u;
    // 0x3c8338: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3c8338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3c833c: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3C833Cu;
    {
        const bool branch_taken_0x3c833c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3c833c) {
            ctx->pc = 0x3C8340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C833Cu;
            // 0x3c8340: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C8378u;
            goto label_3c8378;
        }
    }
    ctx->pc = 0x3C8344u;
    // 0x3c8344: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8348: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c834c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c834cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8350: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C8350u;
    {
        const bool branch_taken_0x3c8350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8350u;
        // 0x3c8354: 0x24a5aa38  addiu       $a1, $a1, -0x55C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8350) {
            ctx->pc = 0x3C8368u;
            goto label_3c8368;
        }
    }
    ctx->pc = 0x3C8358u;
label_3c8358:
    // 0x3c8358: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c835c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c835cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c8360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8364: 0x24a5aa18  addiu       $a1, $a1, -0x55E8
    ctx->pc = 0x3c8364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945304));
label_3c8368:
    // 0x3c8368: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8368u;
    SET_GPR_U32(ctx, 31, 0x3C8370u);
    ctx->pc = 0x3C836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8368u;
    // 0x3c836c: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8368u, 0x3C8370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8370u;
label_3c8370:
    // 0x3c8370: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C8370u;
    {
        const bool branch_taken_0x3c8370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8370u;
        // 0x3c8374: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8370) {
            ctx->pc = 0x3C8390u;
            goto label_3c8390;
        }
    }
    ctx->pc = 0x3C8378u;
label_3c8378:
    // 0x3c8378: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8378u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c837c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c837cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8380: 0x24a5aa28  addiu       $a1, $a1, -0x55D8
    ctx->pc = 0x3c8380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945320));
    // 0x3c8384: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8384u;
    SET_GPR_U32(ctx, 31, 0x3C838Cu);
    ctx->pc = 0x3C8388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8384u;
    // 0x3c8388: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8384u, 0x3C838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C838Cu;
label_3c838c:
    // 0x3c838c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c838cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8390:
    // 0x3c8390: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c8394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8398: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8398u;
        // 0x3c839c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C83A0u;
}
