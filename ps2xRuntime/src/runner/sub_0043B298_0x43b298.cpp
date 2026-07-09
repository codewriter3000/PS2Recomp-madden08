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

// Function: sub_0043B298
// Address: 0x43b298 - 0x43b460
void sub_0043B298_0x43b298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043B298_0x43b298");
#endif

    switch (ctx->pc) {
        case 0x43b2e4u: goto label_43b2e4;
        case 0x43b2f4u: goto label_43b2f4;
        case 0x43b304u: goto label_43b304;
        case 0x43b314u: goto label_43b314;
        case 0x43b324u: goto label_43b324;
        case 0x43b340u: goto label_43b340;
        case 0x43b358u: goto label_43b358;
        case 0x43b368u: goto label_43b368;
        case 0x43b380u: goto label_43b380;
        case 0x43b394u: goto label_43b394;
        case 0x43b3a4u: goto label_43b3a4;
        case 0x43b3b4u: goto label_43b3b4;
        case 0x43b3d4u: goto label_43b3d4;
        case 0x43b404u: goto label_43b404;
        case 0x43b414u: goto label_43b414;
        case 0x43b424u: goto label_43b424;
        case 0x43b438u: goto label_43b438;
        default: break;
    }

    ctx->pc = 0x43b298u;

    // 0x43b298: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x43b298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x43b29c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43b29cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43b2a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43b2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43b2a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43b2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43b2a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43b2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43b2ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43b2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43b2b0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x43b2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b2b4: 0x2c830014  sltiu       $v1, $a0, 0x14
    ctx->pc = 0x43b2b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x43b2b8: 0x10600061  beqz        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x43B2B8u;
    {
        const bool branch_taken_0x43b2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B2B8u;
        // 0x43b2bc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b2b8) {
            ctx->pc = 0x43B440u;
            goto label_43b440;
        }
    }
    ctx->pc = 0x43B2C0u;
    // 0x43b2c0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43b2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43b2c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43b2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43b2c8: 0x2442c6d0  addiu       $v0, $v0, -0x3930
    ctx->pc = 0x43b2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952656));
    // 0x43b2cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43b2d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43b2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43b2d4: 0x800008  jr          $a0
    ctx->pc = 0x43B2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43B2DCu: goto label_43b2dc;
            case 0x43B2ECu: goto label_43b2ec;
            case 0x43B2FCu: goto label_43b2fc;
            case 0x43B30Cu: goto label_43b30c;
            case 0x43B31Cu: goto label_43b31c;
            case 0x43B32Cu: goto label_43b32c;
            case 0x43B348u: goto label_43b348;
            case 0x43B360u: goto label_43b360;
            case 0x43B370u: goto label_43b370;
            case 0x43B388u: goto label_43b388;
            case 0x43B39Cu: goto label_43b39c;
            case 0x43B3ACu: goto label_43b3ac;
            case 0x43B3BCu: goto label_43b3bc;
            case 0x43B3CCu: goto label_43b3cc;
            case 0x43B3DCu: goto label_43b3dc;
            case 0x43B3ECu: goto label_43b3ec;
            case 0x43B3FCu: goto label_43b3fc;
            case 0x43B40Cu: goto label_43b40c;
            case 0x43B41Cu: goto label_43b41c;
            case 0x43B42Cu: goto label_43b42c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B2D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43B2DCu;
label_43b2dc:
    // 0x43b2dc: 0xc10eb0e  jal         func_43AC38
    ctx->pc = 0x43B2DCu;
    SET_GPR_U32(ctx, 31, 0x43B2E4u);
    ctx->pc = 0x43AC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AC38u, 0x43B2DCu, 0x43B2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B2E4u;
label_43b2e4:
    // 0x43b2e4: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x43B2E4u;
    {
        const bool branch_taken_0x43b2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B2E4u;
        // 0x43b2e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b2e4) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B2ECu;
label_43b2ec:
    // 0x43b2ec: 0xc10eb8e  jal         func_43AE38
    ctx->pc = 0x43B2ECu;
    SET_GPR_U32(ctx, 31, 0x43B2F4u);
    ctx->pc = 0x43AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AE38u, 0x43B2ECu, 0x43B2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B2F4u;
label_43b2f4:
    // 0x43b2f4: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x43B2F4u;
    {
        const bool branch_taken_0x43b2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B2F4u;
        // 0x43b2f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b2f4) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B2FCu;
label_43b2fc:
    // 0x43b2fc: 0xc10ec28  jal         func_43B0A0
    ctx->pc = 0x43B2FCu;
    SET_GPR_U32(ctx, 31, 0x43B304u);
    ctx->pc = 0x43B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B2FCu;
    // 0x43b300: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B0A0u, 0x43B2FCu, 0x43B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B304u;
label_43b304:
    // 0x43b304: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x43B304u;
    {
        const bool branch_taken_0x43b304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B304u;
        // 0x43b308: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b304) {
            ctx->pc = 0x43B448u;
            goto label_43b448;
        }
    }
    ctx->pc = 0x43B30Cu;
label_43b30c:
    // 0x43b30c: 0xc10ebd8  jal         func_43AF60
    ctx->pc = 0x43B30Cu;
    SET_GPR_U32(ctx, 31, 0x43B314u);
    ctx->pc = 0x43AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AF60u, 0x43B30Cu, 0x43B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B314u;
label_43b314:
    // 0x43b314: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x43B314u;
    {
        const bool branch_taken_0x43b314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B314u;
        // 0x43b318: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b314) {
            ctx->pc = 0x43B448u;
            goto label_43b448;
        }
    }
    ctx->pc = 0x43B31Cu;
label_43b31c:
    // 0x43b31c: 0xc10ebdc  jal         func_43AF70
    ctx->pc = 0x43B31Cu;
    SET_GPR_U32(ctx, 31, 0x43B324u);
    ctx->pc = 0x43B320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B31Cu;
    // 0x43b320: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AF70u, 0x43B31Cu, 0x43B324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B324u;
label_43b324:
    // 0x43b324: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x43B324u;
    {
        const bool branch_taken_0x43b324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B324u;
        // 0x43b328: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b324) {
            ctx->pc = 0x43B448u;
            goto label_43b448;
        }
    }
    ctx->pc = 0x43B32Cu;
label_43b32c:
    // 0x43b32c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x43b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x43b330: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x43b330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x43b334: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43b334u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43b338: 0xc10ebfe  jal         func_43AFF8
    ctx->pc = 0x43B338u;
    SET_GPR_U32(ctx, 31, 0x43B340u);
    ctx->pc = 0x43B33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B338u;
    // 0x43b33c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43AFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AFF8u, 0x43B338u, 0x43B340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B340u;
label_43b340:
    // 0x43b340: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x43B340u;
    {
        const bool branch_taken_0x43b340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B340u;
        // 0x43b344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b340) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B348u;
label_43b348:
    // 0x43b348: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x43b348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x43b34c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x43b34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x43b350: 0xc10ec1c  jal         func_43B070
    ctx->pc = 0x43B350u;
    SET_GPR_U32(ctx, 31, 0x43B358u);
    ctx->pc = 0x43B354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B350u;
    // 0x43b354: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B070u, 0x43B350u, 0x43B358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B358u;
label_43b358:
    // 0x43b358: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x43B358u;
    {
        const bool branch_taken_0x43b358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B358u;
        // 0x43b35c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b358) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B360u;
label_43b360:
    // 0x43b360: 0xc10ebf2  jal         func_43AFC8
    ctx->pc = 0x43B360u;
    SET_GPR_U32(ctx, 31, 0x43B368u);
    ctx->pc = 0x43B364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B360u;
    // 0x43b364: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43AFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AFC8u, 0x43B360u, 0x43B368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B368u;
label_43b368:
    // 0x43b368: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x43B368u;
    {
        const bool branch_taken_0x43b368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B368u;
        // 0x43b36c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b368) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B370u;
label_43b370:
    // 0x43b370: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x43b370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x43b374: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x43b374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x43b378: 0xc10ec2e  jal         func_43B0B8
    ctx->pc = 0x43B378u;
    SET_GPR_U32(ctx, 31, 0x43B380u);
    ctx->pc = 0x43B37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B378u;
    // 0x43b37c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B0B8u, 0x43B378u, 0x43B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B380u;
label_43b380:
    // 0x43b380: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x43B380u;
    {
        const bool branch_taken_0x43b380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B380u;
        // 0x43b384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b380) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B388u;
label_43b388:
    // 0x43b388: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x43b388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x43b38c: 0xc10ec3a  jal         func_43B0E8
    ctx->pc = 0x43B38Cu;
    SET_GPR_U32(ctx, 31, 0x43B394u);
    ctx->pc = 0x43B390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B38Cu;
    // 0x43b390: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B0E8u, 0x43B38Cu, 0x43B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B394u;
label_43b394:
    // 0x43b394: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x43B394u;
    {
        const bool branch_taken_0x43b394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B394u;
        // 0x43b398: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b394) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B39Cu;
label_43b39c:
    // 0x43b39c: 0xc10ec42  jal         func_43B108
    ctx->pc = 0x43B39Cu;
    SET_GPR_U32(ctx, 31, 0x43B3A4u);
    ctx->pc = 0x43B3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B39Cu;
    // 0x43b3a0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B108u, 0x43B39Cu, 0x43B3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B3A4u;
label_43b3a4:
    // 0x43b3a4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x43B3A4u;
    {
        const bool branch_taken_0x43b3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B3A4u;
        // 0x43b3a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b3a4) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B3ACu;
label_43b3ac:
    // 0x43b3ac: 0xc10ed18  jal         func_43B460
    ctx->pc = 0x43B3ACu;
    SET_GPR_U32(ctx, 31, 0x43B3B4u);
    ctx->pc = 0x43B3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B3ACu;
    // 0x43b3b0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B460u, 0x43B3ACu, 0x43B3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B3B4u;
label_43b3b4:
    // 0x43b3b4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x43B3B4u;
    {
        const bool branch_taken_0x43b3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B3B4u;
        // 0x43b3b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b3b4) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B3BCu;
label_43b3bc:
    // 0x43b3bc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x43b3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x43b3c0: 0x8f820d74  lw          $v0, 0xD74($gp)
    ctx->pc = 0x43b3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43b3c4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x43B3C4u;
    {
        const bool branch_taken_0x43b3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B3C4u;
        // 0x43b3c8: 0xac430614  sw          $v1, 0x614($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1556), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b3c4) {
            ctx->pc = 0x43B448u;
            goto label_43b448;
        }
    }
    ctx->pc = 0x43B3CCu;
label_43b3cc:
    // 0x43b3cc: 0xc10ec4a  jal         func_43B128
    ctx->pc = 0x43B3CCu;
    SET_GPR_U32(ctx, 31, 0x43B3D4u);
    ctx->pc = 0x43B128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B128u, 0x43B3CCu, 0x43B3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B3D4u;
label_43b3d4:
    // 0x43b3d4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x43B3D4u;
    {
        const bool branch_taken_0x43b3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B3D4u;
        // 0x43b3d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b3d4) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B3DCu;
label_43b3dc:
    // 0x43b3dc: 0x8f820d74  lw          $v0, 0xD74($gp)
    ctx->pc = 0x43b3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43b3e0: 0x8c430608  lw          $v1, 0x608($v0)
    ctx->pc = 0x43b3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1544)));
    // 0x43b3e4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x43B3E4u;
    {
        const bool branch_taken_0x43b3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B3E4u;
        // 0x43b3e8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b3e4) {
            ctx->pc = 0x43B448u;
            goto label_43b448;
        }
    }
    ctx->pc = 0x43B3ECu;
label_43b3ec:
    // 0x43b3ec: 0x8f820d74  lw          $v0, 0xD74($gp)
    ctx->pc = 0x43b3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43b3f0: 0x8c43060c  lw          $v1, 0x60C($v0)
    ctx->pc = 0x43b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1548)));
    // 0x43b3f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x43B3F4u;
    {
        const bool branch_taken_0x43b3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B3F4u;
        // 0x43b3f8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b3f4) {
            ctx->pc = 0x43B448u;
            goto label_43b448;
        }
    }
    ctx->pc = 0x43B3FCu;
label_43b3fc:
    // 0x43b3fc: 0xc104300  jal         func_410C00
    ctx->pc = 0x43B3FCu;
    SET_GPR_U32(ctx, 31, 0x43B404u);
    ctx->pc = 0x43B400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B3FCu;
    // 0x43b400: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410C00u, 0x43B3FCu, 0x43B404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B404u;
label_43b404:
    // 0x43b404: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x43B404u;
    {
        const bool branch_taken_0x43b404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B404u;
        // 0x43b408: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b404) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B40Cu;
label_43b40c:
    // 0x43b40c: 0xc104370  jal         func_410DC0
    ctx->pc = 0x43B40Cu;
    SET_GPR_U32(ctx, 31, 0x43B414u);
    ctx->pc = 0x43B410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B40Cu;
    // 0x43b410: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410DC0u, 0x43B40Cu, 0x43B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B414u;
label_43b414:
    // 0x43b414: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x43B414u;
    {
        const bool branch_taken_0x43b414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B414u;
        // 0x43b418: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b414) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B41Cu;
label_43b41c:
    // 0x43b41c: 0xc10eb86  jal         func_43AE18
    ctx->pc = 0x43B41Cu;
    SET_GPR_U32(ctx, 31, 0x43B424u);
    ctx->pc = 0x43AE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AE18u, 0x43B41Cu, 0x43B424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B424u;
label_43b424:
    // 0x43b424: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x43B424u;
    {
        const bool branch_taken_0x43b424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B424u;
        // 0x43b428: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b424) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B42Cu;
label_43b42c:
    // 0x43b42c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x43b42cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x43b430: 0xc10430e  jal         func_410C38
    ctx->pc = 0x43B430u;
    SET_GPR_U32(ctx, 31, 0x43B438u);
    ctx->pc = 0x43B434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B430u;
    // 0x43b434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410C38u, 0x43B430u, 0x43B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B438u;
label_43b438:
    // 0x43b438: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x43B438u;
    {
        const bool branch_taken_0x43b438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B438u;
        // 0x43b43c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b438) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B440u;
label_43b440:
    // 0x43b440: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43B440u;
    {
        const bool branch_taken_0x43b440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B440u;
        // 0x43b444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b440) {
            ctx->pc = 0x43B44Cu;
            goto label_43b44c;
        }
    }
    ctx->pc = 0x43B448u;
label_43b448:
    // 0x43b448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43b448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43b44c:
    // 0x43b44c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43b44cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43b450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b454: 0x3e00008  jr          $ra
    ctx->pc = 0x43B454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B454u;
        // 0x43b458: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B45Cu;
    // 0x43b45c: 0x0  nop
    ctx->pc = 0x43b45cu;
    // NOP
}
