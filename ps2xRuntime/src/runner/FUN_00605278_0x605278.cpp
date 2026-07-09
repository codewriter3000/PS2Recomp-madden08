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

// Function: FUN_00605278
// Address: 0x605278 - 0x605500
void FUN_00605278_0x605278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00605278_0x605278");
#endif

    switch (ctx->pc) {
        case 0x60529cu: goto label_60529c;
        case 0x6052acu: goto label_6052ac;
        case 0x6052c0u: goto label_6052c0;
        case 0x6052d8u: goto label_6052d8;
        case 0x6052ecu: goto label_6052ec;
        case 0x605304u: goto label_605304;
        case 0x605318u: goto label_605318;
        case 0x605334u: goto label_605334;
        case 0x60536cu: goto label_60536c;
        case 0x6053d8u: goto label_6053d8;
        case 0x6053f8u: goto label_6053f8;
        case 0x605418u: goto label_605418;
        case 0x6054a8u: goto label_6054a8;
        case 0x6054c4u: goto label_6054c4;
        default: break;
    }

    ctx->pc = 0x605278u;

    // 0x605278: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x605278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x60527c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x60527cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x605280: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x605280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x605284: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x605284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x605288: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x605288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x60528c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x60528cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x605290: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x605290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x605294: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x605294u;
    SET_GPR_U32(ctx, 31, 0x60529Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x605294u, 0x60529Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60529Cu;
label_60529c:
    // 0x60529c: 0x1040008f  beqz        $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x60529Cu;
    {
        const bool branch_taken_0x60529c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6052A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60529Cu;
        // 0x6052a0: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60529c) {
            ctx->pc = 0x6054DCu;
            goto label_6054dc;
        }
    }
    ctx->pc = 0x6052A4u;
    // 0x6052a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6052A4u;
    SET_GPR_U32(ctx, 31, 0x6052ACu);
    ctx->pc = 0x6052A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6052A4u;
    // 0x6052a8: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6052A4u, 0x6052ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6052ACu;
label_6052ac:
    // 0x6052ac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6052acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6052b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6052b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6052b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6052b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6052b8: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x6052B8u;
    SET_GPR_U32(ctx, 31, 0x6052C0u);
    ctx->pc = 0x6052BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6052B8u;
    // 0x6052bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x6052B8u, 0x6052C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6052C0u;
label_6052c0:
    // 0x6052c0: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x6052c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6052c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6052c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6052c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6052c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6052cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6052ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6052d0: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x6052D0u;
    SET_GPR_U32(ctx, 31, 0x6052D8u);
    ctx->pc = 0x6052D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6052D0u;
    // 0x6052d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x6052D0u, 0x6052D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6052D8u;
label_6052d8:
    // 0x6052d8: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x6052D8u;
    {
        const bool branch_taken_0x6052d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6052DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6052D8u;
        // 0x6052dc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6052d8) {
            ctx->pc = 0x605308u;
            goto label_605308;
        }
    }
    ctx->pc = 0x6052E0u;
    // 0x6052e0: 0x26300bfc  addiu       $s0, $s1, 0xBFC
    ctx->pc = 0x6052e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3068));
    // 0x6052e4: 0xc18194c  jal         func_606530
    ctx->pc = 0x6052E4u;
    SET_GPR_U32(ctx, 31, 0x6052ECu);
    ctx->pc = 0x6052E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6052E4u;
    // 0x6052e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x6052E4u, 0x6052ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6052ECu;
label_6052ec:
    // 0x6052ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6052ECu;
    {
        const bool branch_taken_0x6052ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6052F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6052ECu;
        // 0x6052f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6052ec) {
            ctx->pc = 0x605308u;
            goto label_605308;
        }
    }
    ctx->pc = 0x6052F4u;
    // 0x6052f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6052f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6052f8: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x6052f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6052fc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6052FCu;
    SET_GPR_U32(ctx, 31, 0x605304u);
    ctx->pc = 0x605300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6052FCu;
    // 0x605300: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6052FCu, 0x605304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605304u;
label_605304:
    // 0x605304: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x605304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_605308:
    // 0x605308: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x605308u;
    {
        const bool branch_taken_0x605308 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x60530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605308u;
        // 0x60530c: 0x26700bfc  addiu       $s0, $s3, 0xBFC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3068));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605308) {
            ctx->pc = 0x605338u;
            goto label_605338;
        }
    }
    ctx->pc = 0x605310u;
    // 0x605310: 0xc18194c  jal         func_606530
    ctx->pc = 0x605310u;
    SET_GPR_U32(ctx, 31, 0x605318u);
    ctx->pc = 0x605314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605310u;
    // 0x605314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x605310u, 0x605318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605318u;
label_605318:
    // 0x605318: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x605318u;
    {
        const bool branch_taken_0x605318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x605318) {
            ctx->pc = 0x60531Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x605318u;
            // 0x60531c: 0x3a82ffff  xori        $v0, $s4, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x60533Cu;
            goto label_60533c;
        }
    }
    ctx->pc = 0x605320u;
    // 0x605320: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x605320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605324: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x605324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605328: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x605328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x60532c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x60532Cu;
    SET_GPR_U32(ctx, 31, 0x605334u);
    ctx->pc = 0x605330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60532Cu;
    // 0x605330: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x60532Cu, 0x605334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605334u;
label_605334:
    // 0x605334: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x605334u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_605338:
    // 0x605338: 0x3a82ffff  xori        $v0, $s4, 0xFFFF
    ctx->pc = 0x605338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)65535);
label_60533c:
    // 0x60533c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x60533cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x605340: 0x12430006  beq         $s2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x605340u;
    {
        const bool branch_taken_0x605340 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x605344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605340u;
        // 0x605344: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605340) {
            ctx->pc = 0x60535Cu;
            goto label_60535c;
        }
    }
    ctx->pc = 0x605348u;
    // 0x605348: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x605348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x60534c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60534Cu;
    {
        const bool branch_taken_0x60534c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60534Cu;
        // 0x605350: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60534c) {
            ctx->pc = 0x605364u;
            goto label_605364;
        }
    }
    ctx->pc = 0x605354u;
    // 0x605354: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x605354u;
    {
        const bool branch_taken_0x605354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x605358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605354u;
        // 0x605358: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605354) {
            ctx->pc = 0x6054E8u;
            goto label_6054e8;
        }
    }
    ctx->pc = 0x60535Cu;
label_60535c:
    // 0x60535c: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x60535Cu;
    {
        const bool branch_taken_0x60535c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60535Cu;
        // 0x605360: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60535c) {
            ctx->pc = 0x6054E4u;
            goto label_6054e4;
        }
    }
    ctx->pc = 0x605364u;
label_605364:
    // 0x605364: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x605364u;
    SET_GPR_U32(ctx, 31, 0x60536Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x605364u, 0x60536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60536Cu;
label_60536c:
    // 0x60536c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60536cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x605370: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x605370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x605374: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x605374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x605378: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x605378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60537c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x60537cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x605380: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x605380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x605384: 0x12840004  beq         $s4, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x605384u;
    {
        const bool branch_taken_0x605384 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        ctx->pc = 0x605388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605384u;
        // 0x605388: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x605384) {
            ctx->pc = 0x605398u;
            goto label_605398;
        }
    }
    ctx->pc = 0x60538Cu;
    // 0x60538c: 0x52440002  beql        $s2, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x60538Cu;
    {
        const bool branch_taken_0x60538c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        if (branch_taken_0x60538c) {
            ctx->pc = 0x605390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60538Cu;
            // 0x605390: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605398u;
            goto label_605398;
        }
    }
    ctx->pc = 0x605394u;
    // 0x605394: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x605394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_605398:
    // 0x605398: 0xc62301b0  lwc1        $f3, 0x1B0($s1)
    ctx->pc = 0x605398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x60539c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x60539cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x6053a0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6053a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6053a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6053a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6053a8: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x6053a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x6053ac: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x6053acu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x6053b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6053b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6053b4: 0x0  nop
    ctx->pc = 0x6053b4u;
    // NOP
    // 0x6053b8: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x6053B8u;
    {
        const bool branch_taken_0x6053b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6053BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6053B8u;
        // 0x6053bc: 0x26300bfc  addiu       $s0, $s1, 0xBFC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3068));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6053b8) {
            ctx->pc = 0x60548Cu;
            goto label_60548c;
        }
    }
    ctx->pc = 0x6053C0u;
    // 0x6053c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6053c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6053c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6053c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6053c8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x6053c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6053cc: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x6053ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6053d0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6053D0u;
    SET_GPR_U32(ctx, 31, 0x6053D8u);
    ctx->pc = 0x6053D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6053D0u;
    // 0x6053d4: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6053D0u, 0x6053D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6053D8u;
label_6053d8:
    // 0x6053d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6053d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6053dc: 0x56530015  bnel        $s2, $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x6053DCu;
    {
        const bool branch_taken_0x6053dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x6053dc) {
            ctx->pc = 0x6053E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6053DCu;
            // 0x6053e0: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605434u;
            goto label_605434;
        }
    }
    ctx->pc = 0x6053E4u;
    // 0x6053e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6053e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6053e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6053e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6053ec: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6053ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6053f0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6053F0u;
    SET_GPR_U32(ctx, 31, 0x6053F8u);
    ctx->pc = 0x6053F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6053F0u;
    // 0x6053f4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6053F0u, 0x6053F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6053F8u;
label_6053f8:
    // 0x6053f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6053f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6053fc: 0x1653000c  bne         $s2, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x6053FCu;
    {
        const bool branch_taken_0x6053fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x605400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6053FCu;
        // 0x605400: 0x3414ffff  ori         $s4, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6053fc) {
            ctx->pc = 0x605430u;
            goto label_605430;
        }
    }
    ctx->pc = 0x605404u;
    // 0x605404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x605404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x605408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60540c: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x60540cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x605410: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x605410u;
    SET_GPR_U32(ctx, 31, 0x605418u);
    ctx->pc = 0x605414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605410u;
    // 0x605414: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x605410u, 0x605418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605418u;
label_605418:
    // 0x605418: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x605418u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60541c: 0x56540005  bnel        $s2, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x60541Cu;
    {
        const bool branch_taken_0x60541c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x60541c) {
            ctx->pc = 0x605420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60541Cu;
            // 0x605420: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605434u;
            goto label_605434;
        }
    }
    ctx->pc = 0x605424u;
    // 0x605424: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x605424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x605428: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x605428u;
    {
        const bool branch_taken_0x605428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605428u;
        // 0x60542c: 0xc7a20000  lwc1        $f2, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x605428) {
            ctx->pc = 0x605490u;
            goto label_605490;
        }
    }
    ctx->pc = 0x605430u;
label_605430:
    // 0x605430: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x605430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_605434:
    // 0x605434: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x605434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x605438: 0x3c05ffbf  lui         $a1, 0xFFBF
    ctx->pc = 0x605438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65471 << 16));
    // 0x60543c: 0x3c04007f  lui         $a0, 0x7F
    ctx->pc = 0x60543cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)127 << 16));
    // 0x605440: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x605440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x605444: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x605444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x605448: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x605448u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x60544c: 0x3484fffe  ori         $a0, $a0, 0xFFFE
    ctx->pc = 0x60544cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65534);
    // 0x605450: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x605450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x605454: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x605454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x605458: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x605458u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x60545c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60545Cu;
    {
        const bool branch_taken_0x60545c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x605460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60545Cu;
        // 0x605460: 0xc62101b0  lwc1        $f1, 0x1B0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60545c) {
            ctx->pc = 0x605478u;
            goto label_605478;
        }
    }
    ctx->pc = 0x605464u;
    // 0x605464: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x605464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x605468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x605468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60546c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x60546cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x605470: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x605470u;
    {
        const bool branch_taken_0x605470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x605474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605470u;
        // 0x605474: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605470) {
            ctx->pc = 0x605490u;
            goto label_605490;
        }
    }
    ctx->pc = 0x605478u;
label_605478:
    // 0x605478: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x605478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x60547c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60547cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x605480: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x605480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x605484: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x605484u;
    {
        const bool branch_taken_0x605484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x605488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605484u;
        // 0x605488: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605484) {
            ctx->pc = 0x605490u;
            goto label_605490;
        }
    }
    ctx->pc = 0x60548Cu;
label_60548c:
    // 0x60548c: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x60548cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
label_605490:
    // 0x605490: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x605490u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x605494: 0x0  nop
    ctx->pc = 0x605494u;
    // NOP
    // 0x605498: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x605498u;
    {
        const bool branch_taken_0x605498 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x605498) {
            ctx->pc = 0x6054BCu;
            goto label_6054bc;
        }
    }
    ctx->pc = 0x6054A0u;
    // 0x6054a0: 0xc181a60  jal         func_606980
    ctx->pc = 0x6054A0u;
    SET_GPR_U32(ctx, 31, 0x6054A8u);
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x6054A0u, 0x6054A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6054A8u;
label_6054a8:
    // 0x6054a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6054A8u;
    {
        const bool branch_taken_0x6054a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6054ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6054A8u;
        // 0x6054ac: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6054a8) {
            ctx->pc = 0x6054BCu;
            goto label_6054bc;
        }
    }
    ctx->pc = 0x6054B0u;
    // 0x6054b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6054b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6054b4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6054B4u;
    {
        const bool branch_taken_0x6054b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6054B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6054B4u;
        // 0x6054b8: 0xa062005a  sb          $v0, 0x5A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6054b4) {
            ctx->pc = 0x6054E0u;
            goto label_6054e0;
        }
    }
    ctx->pc = 0x6054BCu;
label_6054bc:
    // 0x6054bc: 0xc181a60  jal         func_606980
    ctx->pc = 0x6054BCu;
    SET_GPR_U32(ctx, 31, 0x6054C4u);
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x6054BCu, 0x6054C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6054C4u;
label_6054c4:
    // 0x6054c4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6054C4u;
    {
        const bool branch_taken_0x6054c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6054C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6054C4u;
        // 0x6054c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6054c4) {
            ctx->pc = 0x6054E4u;
            goto label_6054e4;
        }
    }
    ctx->pc = 0x6054CCu;
    // 0x6054cc: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x6054ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x6054d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6054d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6054d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6054D4u;
    {
        const bool branch_taken_0x6054d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6054D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6054D4u;
        // 0x6054d8: 0xa062005a  sb          $v0, 0x5A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6054d4) {
            ctx->pc = 0x6054E4u;
            goto label_6054e4;
        }
    }
    ctx->pc = 0x6054DCu;
label_6054dc:
    // 0x6054dc: 0xa040005a  sb          $zero, 0x5A($v0)
    ctx->pc = 0x6054dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 90), (uint8_t)GPR_U32(ctx, 0));
label_6054e0:
    // 0x6054e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6054e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6054e4:
    // 0x6054e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6054e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6054e8:
    // 0x6054e8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6054e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6054ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6054ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6054f0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6054f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6054f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6054f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6054f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6054F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6054FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6054F8u;
        // 0x6054fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6054F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x605500u;
}
