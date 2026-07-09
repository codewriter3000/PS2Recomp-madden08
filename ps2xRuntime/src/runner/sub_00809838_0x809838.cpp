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

// Function: sub_00809838
// Address: 0x809838 - 0x809a58
void sub_00809838_0x809838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00809838_0x809838");
#endif

    switch (ctx->pc) {
        case 0x809878u: goto label_809878;
        case 0x809888u: goto label_809888;
        case 0x8098c4u: goto label_8098c4;
        case 0x8098d8u: goto label_8098d8;
        case 0x8098e8u: goto label_8098e8;
        case 0x809900u: goto label_809900;
        case 0x809908u: goto label_809908;
        case 0x80991cu: goto label_80991c;
        case 0x809934u: goto label_809934;
        case 0x809944u: goto label_809944;
        case 0x8099ccu: goto label_8099cc;
        case 0x8099f4u: goto label_8099f4;
        default: break;
    }

    ctx->pc = 0x809838u;

    // 0x809838: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x809838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x80983c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x80983cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x809840: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x809840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x809844: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x809844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x809848: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x809848u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80984c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x80984cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x809850: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x809850u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809854: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x809854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x809858: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x809858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x80985c: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x80985cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x809860: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x809860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x809864: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x809864u;
    {
        const bool branch_taken_0x809864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x809868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809864u;
        // 0x809868: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809864) {
            ctx->pc = 0x809880u;
            goto label_809880;
        }
    }
    ctx->pc = 0x80986Cu;
    // 0x80986c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80986cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809870: 0xc2024f2  jal         func_8093C8
    ctx->pc = 0x809870u;
    SET_GPR_U32(ctx, 31, 0x809878u);
    ctx->pc = 0x809874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809870u;
    // 0x809874: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8093C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8093C8u, 0x809870u, 0x809878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809878u;
label_809878:
    // 0x809878: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x809878u;
    {
        const bool branch_taken_0x809878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809878u;
        // 0x80987c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809878) {
            ctx->pc = 0x80988Cu;
            goto label_80988c;
        }
    }
    ctx->pc = 0x809880u;
label_809880:
    // 0x809880: 0xc2025a2  jal         func_809688
    ctx->pc = 0x809880u;
    SET_GPR_U32(ctx, 31, 0x809888u);
    ctx->pc = 0x809884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809880u;
    // 0x809884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809688u, 0x809880u, 0x809888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809888u;
label_809888:
    // 0x809888: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x809888u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80988c:
    // 0x80988c: 0x5640005a  bnel        $s2, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x80988Cu;
    {
        const bool branch_taken_0x80988c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x80988c) {
            ctx->pc = 0x809890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80988Cu;
            // 0x809890: 0x96620000  lhu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8099F8u;
            goto label_8099f8;
        }
    }
    ctx->pc = 0x809894u;
    // 0x809894: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x809894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x809898: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x809898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x80989c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x80989cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x8098a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8098A0u;
    {
        const bool branch_taken_0x8098a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8098A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8098A0u;
        // 0x8098a4: 0x34620001  ori         $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8098a0) {
            ctx->pc = 0x8098B0u;
            goto label_8098b0;
        }
    }
    ctx->pc = 0x8098A8u;
    // 0x8098a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8098A8u;
    {
        const bool branch_taken_0x8098a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8098ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8098A8u;
        // 0x8098ac: 0x2412001e  addiu       $s2, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8098a8) {
            ctx->pc = 0x8098B4u;
            goto label_8098b4;
        }
    }
    ctx->pc = 0x8098B0u;
label_8098b0:
    // 0x8098b0: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x8098b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_8098b4:
    // 0x8098b4: 0x1640004d  bnez        $s2, . + 4 + (0x4D << 2)
    ctx->pc = 0x8098B4u;
    {
        const bool branch_taken_0x8098b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x8098B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8098B4u;
        // 0x8098b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8098b4) {
            ctx->pc = 0x8099ECu;
            goto label_8099ec;
        }
    }
    ctx->pc = 0x8098BCu;
    // 0x8098bc: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x8098BCu;
    SET_GPR_U32(ctx, 31, 0x8098C4u);
    ctx->pc = 0x8098C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8098BCu;
    // 0x8098c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x8098BCu, 0x8098C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8098C4u;
label_8098c4:
    // 0x8098c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x8098c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8098c8: 0x56400044  bnel        $s2, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x8098C8u;
    {
        const bool branch_taken_0x8098c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x8098c8) {
            ctx->pc = 0x8098CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8098C8u;
            // 0x8098cc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8099DCu;
            goto label_8099dc;
        }
    }
    ctx->pc = 0x8098D0u;
    // 0x8098d0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x8098d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x8098d4: 0x0  nop
    ctx->pc = 0x8098d4u;
    // NOP
label_8098d8:
    // 0x8098d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8098d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8098dc: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x8098dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x8098e0: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x8098E0u;
    SET_GPR_U32(ctx, 31, 0x8098E8u);
    ctx->pc = 0x8098E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8098E0u;
    // 0x8098e4: 0x262700f8  addiu       $a3, $s1, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x8098E0u, 0x8098E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8098E8u;
label_8098e8:
    // 0x8098e8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x8098e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x8098ec: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x8098ECu;
    {
        const bool branch_taken_0x8098ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8098ec) {
            ctx->pc = 0x8098F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8098ECu;
            // 0x8098f0: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809954u;
            goto label_809954;
        }
    }
    ctx->pc = 0x8098F4u;
    // 0x8098f4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x8098f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8098f8: 0xc201e2a  jal         func_8078A8
    ctx->pc = 0x8098F8u;
    SET_GPR_U32(ctx, 31, 0x809900u);
    ctx->pc = 0x8098FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8098F8u;
    // 0x8098fc: 0x962500f8  lhu         $a1, 0xF8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8078A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8078A8u, 0x8098F8u, 0x809900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809900u;
label_809900:
    // 0x809900: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x809900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x809904: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x809904u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_809908:
    // 0x809908: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x809908u;
    {
        const bool branch_taken_0x809908 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x809908) {
            ctx->pc = 0x80990Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809908u;
            // 0x80990c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80992Cu;
            goto label_80992c;
        }
    }
    ctx->pc = 0x809910u;
    // 0x809910: 0x962500f8  lhu         $a1, 0xF8($s1)
    ctx->pc = 0x809910u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 248)));
    // 0x809914: 0xc201054  jal         func_804150
    ctx->pc = 0x809914u;
    SET_GPR_U32(ctx, 31, 0x80991Cu);
    ctx->pc = 0x809918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809914u;
    // 0x809918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804150u, 0x809914u, 0x80991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80991Cu;
label_80991c:
    // 0x80991c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x80991cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809920: 0x5240fff9  beql        $s2, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x809920u;
    {
        const bool branch_taken_0x809920 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x809920) {
            ctx->pc = 0x809924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809920u;
            // 0x809924: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809908;
        }
    }
    ctx->pc = 0x809928u;
    // 0x809928: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x809928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_80992c:
    // 0x80992c: 0xc201bf2  jal         func_806FC8
    ctx->pc = 0x80992Cu;
    SET_GPR_U32(ctx, 31, 0x809934u);
    ctx->pc = 0x809930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80992Cu;
    // 0x809930: 0x962500f8  lhu         $a1, 0xF8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806FC8u, 0x80992Cu, 0x809934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809934u;
label_809934:
    // 0x809934: 0x16400029  bnez        $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x809934u;
    {
        const bool branch_taken_0x809934 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x809938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809934u;
        // 0x809938: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809934) {
            ctx->pc = 0x8099DCu;
            goto label_8099dc;
        }
    }
    ctx->pc = 0x80993Cu;
    // 0x80993c: 0xc2037e2  jal         func_80DF88
    ctx->pc = 0x80993Cu;
    SET_GPR_U32(ctx, 31, 0x809944u);
    ctx->pc = 0x809940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80993Cu;
    // 0x809940: 0x962500f8  lhu         $a1, 0xF8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80DF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80DF88u, 0x80993Cu, 0x809944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809944u;
label_809944:
    // 0x809944: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x809944u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x809948: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x809948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80994c: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x80994cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x809950: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x809950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_809954:
    // 0x809954: 0x962200f8  lhu         $v0, 0xF8($s1)
    ctx->pc = 0x809954u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 248)));
    // 0x809958: 0x94c30044  lhu         $v1, 0x44($a2)
    ctx->pc = 0x809958u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x80995c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x80995cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x809960: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x809960u;
    {
        const bool branch_taken_0x809960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x809960) {
            ctx->pc = 0x809964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809960u;
            // 0x809964: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8099BCu;
            goto label_8099bc;
        }
    }
    ctx->pc = 0x809968u;
    // 0x809968: 0x962500f8  lhu         $a1, 0xF8($s1)
    ctx->pc = 0x809968u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 248)));
    // 0x80996c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x80996cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x809970: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x809970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x809974: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x809974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x809978: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x809978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x80997c: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x80997cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x809980: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x809980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x809984: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x809984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x809988: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x809988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x80998c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80998cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x809990: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x809990u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x809994: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x809994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x809998: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x809998u;
    {
        const bool branch_taken_0x809998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809998u;
        // 0x80999c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809998) {
            ctx->pc = 0x8099A4u;
            goto label_8099a4;
        }
    }
    ctx->pc = 0x8099A0u;
    // 0x8099a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8099a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8099a4:
    // 0x8099a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x8099a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x8099a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8099A8u;
    {
        const bool branch_taken_0x8099a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8099ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8099A8u;
        // 0x8099ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8099a8) {
            ctx->pc = 0x8099B8u;
            goto label_8099b8;
        }
    }
    ctx->pc = 0x8099B0u;
    // 0x8099b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8099B0u;
    {
        const bool branch_taken_0x8099b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8099B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8099B0u;
        // 0x8099b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8099b0) {
            ctx->pc = 0x8099C4u;
            goto label_8099c4;
        }
    }
    ctx->pc = 0x8099B8u;
label_8099b8:
    // 0x8099b8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x8099b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8099bc:
    // 0x8099bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8099bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8099c0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8099c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_8099c4:
    // 0x8099c4: 0xc20237e  jal         func_808DF8
    ctx->pc = 0x8099C4u;
    SET_GPR_U32(ctx, 31, 0x8099CCu);
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x8099C4u, 0x8099CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8099CCu;
label_8099cc:
    // 0x8099cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x8099ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8099d0: 0x5240ffc1  beql        $s2, $zero, . + 4 + (-0x3F << 2)
    ctx->pc = 0x8099D0u;
    {
        const bool branch_taken_0x8099d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x8099d0) {
            ctx->pc = 0x8099D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8099D0u;
            // 0x8099d4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8098D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8098d8;
        }
    }
    ctx->pc = 0x8099D8u;
    // 0x8099d8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x8099d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_8099dc:
    // 0x8099dc: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x8099dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x8099e0: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x8099e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x8099e4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8099e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8099e8: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x8099e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_8099ec:
    // 0x8099ec: 0xc202fa2  jal         func_80BE88
    ctx->pc = 0x8099ECu;
    SET_GPR_U32(ctx, 31, 0x8099F4u);
    ctx->pc = 0x80BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE88u, 0x8099ECu, 0x8099F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8099F4u;
label_8099f4:
    // 0x8099f4: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x8099f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_8099f8:
    // 0x8099f8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8099F8u;
    {
        const bool branch_taken_0x8099f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8099FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8099F8u;
        // 0x8099fc: 0x3a420017  xori        $v0, $s2, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8099f8) {
            ctx->pc = 0x809A30u;
            goto label_809a30;
        }
    }
    ctx->pc = 0x809A00u;
    // 0x809a00: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x809a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x809a04: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x809a04u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x809a08: 0x94830046  lhu         $v1, 0x46($a0)
    ctx->pc = 0x809a08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x809a0c: 0x94820044  lhu         $v0, 0x44($a0)
    ctx->pc = 0x809a0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x809a10: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x809A10u;
    {
        const bool branch_taken_0x809a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x809a10) {
            ctx->pc = 0x809A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809A10u;
            // 0x809a14: 0xae720004  sw          $s2, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809A34u;
            goto label_809a34;
        }
    }
    ctx->pc = 0x809A18u;
    // 0x809a18: 0xa4800046  sh          $zero, 0x46($a0)
    ctx->pc = 0x809a18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x809a1c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x809a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x809a20: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x809a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x809a24: 0xa4600044  sh          $zero, 0x44($v1)
    ctx->pc = 0x809a24u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x809a28: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x809a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x809a2c: 0xa4820048  sh          $v0, 0x48($a0)
    ctx->pc = 0x809a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 72), (uint16_t)GPR_U32(ctx, 2));
label_809a30:
    // 0x809a30: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x809a30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
label_809a34:
    // 0x809a34: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x809a34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809a38: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x809a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x809a3c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x809a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x809a40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x809a40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x809a44: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x809a44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x809a48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x809a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x809A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x809A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809A4Cu;
        // 0x809a50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x809A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x809A54u;
    // 0x809a54: 0x0  nop
    ctx->pc = 0x809a54u;
    // NOP
}
