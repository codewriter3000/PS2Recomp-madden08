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

// Function: FUN_005ae700
// Address: 0x5ae700 - 0x5ae860
void FUN_005ae700_0x5ae700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ae700_0x5ae700");
#endif

    switch (ctx->pc) {
        case 0x5ae730u: goto label_5ae730;
        case 0x5ae768u: goto label_5ae768;
        case 0x5ae784u: goto label_5ae784;
        case 0x5ae7a0u: goto label_5ae7a0;
        case 0x5ae7acu: goto label_5ae7ac;
        case 0x5ae7c0u: goto label_5ae7c0;
        case 0x5ae7c8u: goto label_5ae7c8;
        case 0x5ae7d8u: goto label_5ae7d8;
        case 0x5ae7e0u: goto label_5ae7e0;
        case 0x5ae7f4u: goto label_5ae7f4;
        case 0x5ae824u: goto label_5ae824;
        default: break;
    }

    ctx->pc = 0x5ae700u;

    // 0x5ae700: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ae700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5ae704: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ae704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5ae708: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ae708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5ae70c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5ae70cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae710: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ae710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5ae714: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5ae714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae718: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ae718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5ae71c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5ae71cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae720: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5ae720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5ae724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ae724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ae728: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5AE728u;
    SET_GPR_U32(ctx, 31, 0x5AE730u);
    ctx->pc = 0x5AE72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE728u;
    // 0x5ae72c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5AE728u, 0x5AE730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE730u;
label_5ae730:
    // 0x5ae730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ae730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae734: 0x2e62000e  sltiu       $v0, $s3, 0xE
    ctx->pc = 0x5ae734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5ae738: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5AE738u;
    {
        const bool branch_taken_0x5ae738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE738u;
        // 0x5ae73c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae738) {
            ctx->pc = 0x5AE83Cu;
            goto label_5ae83c;
        }
    }
    ctx->pc = 0x5AE740u;
    // 0x5ae740: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x5ae740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5ae744: 0x2442a750  addiu       $v0, $v0, -0x58B0
    ctx->pc = 0x5ae744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944592));
    // 0x5ae748: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ae748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ae74c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5ae74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ae750: 0x800008  jr          $a0
    ctx->pc = 0x5AE750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5AE758u: goto label_5ae758;
            case 0x5AE770u: goto label_5ae770;
            case 0x5AE78Cu: goto label_5ae78c;
            case 0x5AE7B4u: goto label_5ae7b4;
            case 0x5AE7D0u: goto label_5ae7d0;
            case 0x5AE7FCu: goto label_5ae7fc;
            case 0x5AE82Cu: goto label_5ae82c;
            case 0x5AE834u: goto label_5ae834;
            case 0x5AE83Cu: goto label_5ae83c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE750u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5AE758u;
label_5ae758:
    // 0x5ae758: 0x112c00  sll         $a1, $s1, 16
    ctx->pc = 0x5ae758u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x5ae75c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ae75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae760: 0xc16b8be  jal         func_5AE2F8
    ctx->pc = 0x5AE760u;
    SET_GPR_U32(ctx, 31, 0x5AE768u);
    ctx->pc = 0x5AE764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE760u;
    // 0x5ae764: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE2F8u, 0x5AE760u, 0x5AE768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE768u;
label_5ae768:
    // 0x5ae768: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5AE768u;
    {
        const bool branch_taken_0x5ae768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE768u;
        // 0x5ae76c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae768) {
            ctx->pc = 0x5AE840u;
            goto label_5ae840;
        }
    }
    ctx->pc = 0x5AE770u;
label_5ae770:
    // 0x5ae770: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x5ae770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x5ae774: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ae774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae778: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x5ae778u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x5ae77c: 0xc16aa20  jal         func_5AA880
    ctx->pc = 0x5AE77Cu;
    SET_GPR_U32(ctx, 31, 0x5AE784u);
    ctx->pc = 0x5AE780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE77Cu;
    // 0x5ae780: 0x2252824  and         $a1, $s1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA880u, 0x5AE77Cu, 0x5AE784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE784u;
label_5ae784:
    // 0x5ae784: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5AE784u;
    {
        const bool branch_taken_0x5ae784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE784u;
        // 0x5ae788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae784) {
            ctx->pc = 0x5AE7A4u;
            goto label_5ae7a4;
        }
    }
    ctx->pc = 0x5AE78Cu;
label_5ae78c:
    // 0x5ae78c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x5ae78cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x5ae790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ae790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae794: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x5ae794u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x5ae798: 0xc16aa08  jal         func_5AA820
    ctx->pc = 0x5AE798u;
    SET_GPR_U32(ctx, 31, 0x5AE7A0u);
    ctx->pc = 0x5AE79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE798u;
    // 0x5ae79c: 0x2252824  and         $a1, $s1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA820u, 0x5AE798u, 0x5AE7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE7A0u;
label_5ae7a0:
    // 0x5ae7a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ae7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5ae7a4:
    // 0x5ae7a4: 0xc16b5d2  jal         func_5AD748
    ctx->pc = 0x5AE7A4u;
    SET_GPR_U32(ctx, 31, 0x5AE7ACu);
    ctx->pc = 0x5AE7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE7A4u;
    // 0x5ae7a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD748u, 0x5AE7A4u, 0x5AE7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE7ACu;
label_5ae7ac:
    // 0x5ae7ac: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5AE7ACu;
    {
        const bool branch_taken_0x5ae7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE7ACu;
        // 0x5ae7b0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae7ac) {
            ctx->pc = 0x5AE840u;
            goto label_5ae840;
        }
    }
    ctx->pc = 0x5AE7B4u;
label_5ae7b4:
    // 0x5ae7b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ae7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae7b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5AE7B8u;
    SET_GPR_U32(ctx, 31, 0x5AE7C0u);
    ctx->pc = 0x5AE7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE7B8u;
    // 0x5ae7bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5AE7B8u, 0x5AE7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE7C0u;
label_5ae7c0:
    // 0x5ae7c0: 0xc175d02  jal         func_5D7408
    ctx->pc = 0x5AE7C0u;
    SET_GPR_U32(ctx, 31, 0x5AE7C8u);
    ctx->pc = 0x5AE7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE7C0u;
    // 0x5ae7c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7408u, 0x5AE7C0u, 0x5AE7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE7C8u;
label_5ae7c8:
    // 0x5ae7c8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5AE7C8u;
    {
        const bool branch_taken_0x5ae7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE7C8u;
        // 0x5ae7cc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae7c8) {
            ctx->pc = 0x5AE840u;
            goto label_5ae840;
        }
    }
    ctx->pc = 0x5AE7D0u;
label_5ae7d0:
    // 0x5ae7d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5AE7D0u;
    SET_GPR_U32(ctx, 31, 0x5AE7D8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5AE7D0u, 0x5AE7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE7D8u;
label_5ae7d8:
    // 0x5ae7d8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5AE7D8u;
    SET_GPR_U32(ctx, 31, 0x5AE7E0u);
    ctx->pc = 0x5AE7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE7D8u;
    // 0x5ae7dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5AE7D8u, 0x5AE7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE7E0u;
label_5ae7e0:
    // 0x5ae7e0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ae7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ae7e4: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5AE7E4u;
    {
        const bool branch_taken_0x5ae7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AE7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE7E4u;
        // 0x5ae7e8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae7e4) {
            ctx->pc = 0x5AE840u;
            goto label_5ae840;
        }
    }
    ctx->pc = 0x5AE7ECu;
    // 0x5ae7ec: 0xc15c63a  jal         func_5718E8
    ctx->pc = 0x5AE7ECu;
    SET_GPR_U32(ctx, 31, 0x5AE7F4u);
    ctx->pc = 0x5AE7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE7ECu;
    // 0x5ae7f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718E8u, 0x5AE7ECu, 0x5AE7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE7F4u;
label_5ae7f4:
    // 0x5ae7f4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5AE7F4u;
    {
        const bool branch_taken_0x5ae7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE7F4u;
        // 0x5ae7f8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae7f4) {
            ctx->pc = 0x5AE840u;
            goto label_5ae840;
        }
    }
    ctx->pc = 0x5AE7FCu;
label_5ae7fc:
    // 0x5ae7fc: 0x322300c0  andi        $v1, $s1, 0xC0
    ctx->pc = 0x5ae7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)192);
    // 0x5ae800: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x5ae800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x5ae804: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AE804u;
    {
        const bool branch_taken_0x5ae804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE804u;
        // 0x5ae808: 0x8e4600a4  lw          $a2, 0xA4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae804) {
            ctx->pc = 0x5AE814u;
            goto label_5ae814;
        }
    }
    ctx->pc = 0x5AE80Cu;
    // 0x5ae80c: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x5ae80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x5ae810: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5ae810u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ae814:
    // 0x5ae814: 0x2405ff3f  addiu       $a1, $zero, -0xC1
    ctx->pc = 0x5ae814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x5ae818: 0x2252824  and         $a1, $s1, $a1
    ctx->pc = 0x5ae818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 5));
    // 0x5ae81c: 0xc16aa60  jal         func_5AA980
    ctx->pc = 0x5AE81Cu;
    SET_GPR_U32(ctx, 31, 0x5AE824u);
    ctx->pc = 0x5AE820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE81Cu;
    // 0x5ae820: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA980u, 0x5AE81Cu, 0x5AE824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE824u;
label_5ae824:
    // 0x5ae824: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5AE824u;
    {
        const bool branch_taken_0x5ae824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE824u;
        // 0x5ae828: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae824) {
            ctx->pc = 0x5AE83Cu;
            goto label_5ae83c;
        }
    }
    ctx->pc = 0x5AE82Cu;
label_5ae82c:
    // 0x5ae82c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AE82Cu;
    {
        const bool branch_taken_0x5ae82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE82Cu;
        // 0x5ae830: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae82c) {
            ctx->pc = 0x5AE838u;
            goto label_5ae838;
        }
    }
    ctx->pc = 0x5AE834u;
label_5ae834:
    // 0x5ae834: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x5ae834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_5ae838:
    // 0x5ae838: 0xae4200ac  sw          $v0, 0xAC($s2)
    ctx->pc = 0x5ae838u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 2));
label_5ae83c:
    // 0x5ae83c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5ae83cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5ae840:
    // 0x5ae840: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ae840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ae844: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ae844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ae848: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ae848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ae84c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ae84cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ae850: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5ae850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ae854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ae854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ae858: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE858u;
        // 0x5ae85c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE860u;
}
