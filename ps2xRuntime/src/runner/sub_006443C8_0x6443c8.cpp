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

// Function: sub_006443C8
// Address: 0x6443c8 - 0x6446f0
void sub_006443C8_0x6443c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006443C8_0x6443c8");
#endif

    switch (ctx->pc) {
        case 0x644418u: goto label_644418;
        case 0x6444a0u: goto label_6444a0;
        case 0x6444b8u: goto label_6444b8;
        case 0x6444d0u: goto label_6444d0;
        case 0x6444e4u: goto label_6444e4;
        case 0x644508u: goto label_644508;
        case 0x64454cu: goto label_64454c;
        case 0x644568u: goto label_644568;
        case 0x644578u: goto label_644578;
        case 0x644594u: goto label_644594;
        case 0x6445d0u: goto label_6445d0;
        case 0x6445e0u: goto label_6445e0;
        case 0x644608u: goto label_644608;
        case 0x644690u: goto label_644690;
        case 0x6446a8u: goto label_6446a8;
        default: break;
    }

    ctx->pc = 0x6443c8u;

    // 0x6443c8: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x6443c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x6443cc: 0xafa501c0  sw          $a1, 0x1C0($sp)
    ctx->pc = 0x6443ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 5));
    // 0x6443d0: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x6443d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x6443d4: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x6443d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x6443d8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6443d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6443dc: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x6443dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x6443e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6443e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6443e4: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x6443e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x6443e8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6443e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6443ec: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x6443ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x6443f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6443f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6443f4: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x6443f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x6443f8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6443f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6443fc: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x6443fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x644400: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x644400u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644404: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x644404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x644408: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x644408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x64440c: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x64440cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x644410: 0xc18e808  jal         func_63A020
    ctx->pc = 0x644410u;
    SET_GPR_U32(ctx, 31, 0x644418u);
    ctx->pc = 0x644414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644410u;
    // 0x644414: 0x140b02d  daddu       $s6, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A020u, 0x644410u, 0x644418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644418u;
label_644418:
    // 0x644418: 0xafa001cc  sw          $zero, 0x1CC($sp)
    ctx->pc = 0x644418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 0));
    // 0x64441c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64441Cu;
    {
        const bool branch_taken_0x64441c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x644420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64441Cu;
        // 0x644420: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64441c) {
            ctx->pc = 0x644434u;
            goto label_644434;
        }
    }
    ctx->pc = 0x644424u;
    // 0x644424: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x644424u;
    {
        const bool branch_taken_0x644424 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x644424) {
            ctx->pc = 0x644428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644424u;
            // 0x644428: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x644438u;
            goto label_644438;
        }
    }
    ctx->pc = 0x64442Cu;
    // 0x64442c: 0x52c00004  beql        $s6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x64442Cu;
    {
        const bool branch_taken_0x64442c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x64442c) {
            ctx->pc = 0x644430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64442Cu;
            // 0x644430: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x644440u;
            goto label_644440;
        }
    }
    ctx->pc = 0x644434u;
label_644434:
    // 0x644434: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x644434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_644438:
    // 0x644438: 0xafa201cc  sw          $v0, 0x1CC($sp)
    ctx->pc = 0x644438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
    // 0x64443c: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x64443cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_644440:
    // 0x644440: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x644440u;
    {
        const bool branch_taken_0x644440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x644444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644440u;
        // 0x644444: 0x252a80b  movn        $s5, $s2, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644440) {
            ctx->pc = 0x644450u;
            goto label_644450;
        }
    }
    ctx->pc = 0x644448u;
    // 0x644448: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x644448u;
    {
        const bool branch_taken_0x644448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644448u;
        // 0x64444c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644448) {
            ctx->pc = 0x644460u;
            goto label_644460;
        }
    }
    ctx->pc = 0x644450u;
label_644450:
    // 0x644450: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x644450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x644454: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x644454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x644458: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x644458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64445c: 0x43980b  movn        $s3, $v0, $v1
    ctx->pc = 0x64445cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_644460:
    // 0x644460: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x644460u;
    {
        const bool branch_taken_0x644460 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x644464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644460u;
        // 0x644464: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644460) {
            ctx->pc = 0x644478u;
            goto label_644478;
        }
    }
    ctx->pc = 0x644468u;
    // 0x644468: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x644468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x64446c: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x64446cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x644470: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x644470u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644474: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x644474u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_644478:
    // 0x644478: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x644478u;
    {
        const bool branch_taken_0x644478 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x644478) {
            ctx->pc = 0x64447Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644478u;
            // 0x64447c: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x644480u;
            goto label_644480;
        }
    }
    ctx->pc = 0x644480u;
label_644480:
    // 0x644480: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x644480u;
    {
        const bool branch_taken_0x644480 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x644480) {
            ctx->pc = 0x644484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644480u;
            // 0x644484: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x644488u;
            goto label_644488;
        }
    }
    ctx->pc = 0x644488u;
label_644488:
    // 0x644488: 0x58080  sll         $s0, $a1, 2
    ctx->pc = 0x644488u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x64448c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x64448cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644490: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x644490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644494: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x644494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644498: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x644498u;
    SET_GPR_U32(ctx, 31, 0x6444A0u);
    ctx->pc = 0x64449Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644498u;
    // 0x64449c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x644498u, 0x6444A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6444A0u;
label_6444a0:
    // 0x6444a0: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x6444A0u;
    {
        const bool branch_taken_0x6444a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6444A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6444A0u;
        // 0x6444a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6444a0) {
            ctx->pc = 0x6444B8u;
            goto label_6444b8;
        }
    }
    ctx->pc = 0x6444A8u;
    // 0x6444a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6444a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6444ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6444acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6444b0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6444B0u;
    SET_GPR_U32(ctx, 31, 0x6444B8u);
    ctx->pc = 0x6444B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6444B0u;
    // 0x6444b4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6444B0u, 0x6444B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6444B8u;
label_6444b8:
    // 0x6444b8: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x6444B8u;
    {
        const bool branch_taken_0x6444b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6444BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6444B8u;
        // 0x6444bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6444b8) {
            ctx->pc = 0x6444D0u;
            goto label_6444d0;
        }
    }
    ctx->pc = 0x6444C0u;
    // 0x6444c0: 0x240500dc  addiu       $a1, $zero, 0xDC
    ctx->pc = 0x6444c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x6444c4: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x6444c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6444c8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6444C8u;
    SET_GPR_U32(ctx, 31, 0x6444D0u);
    ctx->pc = 0x6444CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6444C8u;
    // 0x6444cc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6444C8u, 0x6444D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6444D0u;
label_6444d0:
    // 0x6444d0: 0x3c05594a  lui         $a1, 0x594A
    ctx->pc = 0x6444d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22858 << 16));
    // 0x6444d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6444d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6444d8: 0x34a54e49  ori         $a1, $a1, 0x4E49
    ctx->pc = 0x6444d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20041);
    // 0x6444dc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6444DCu;
    SET_GPR_U32(ctx, 31, 0x6444E4u);
    ctx->pc = 0x6444E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6444DCu;
    // 0x6444e0: 0xafa001c8  sw          $zero, 0x1C8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6444DCu, 0x6444E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6444E4u;
label_6444e4:
    // 0x6444e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6444e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6444e8: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x6444e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x6444ec: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x6444ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    // 0x6444f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6444f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6444f4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6444F4u;
    {
        const bool branch_taken_0x6444f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6444F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6444F4u;
        // 0x6444f8: 0x3c054149  lui         $a1, 0x4149 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16713 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6444f4) {
            ctx->pc = 0x644510u;
            goto label_644510;
        }
    }
    ctx->pc = 0x6444FCu;
    // 0x6444fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6444fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644500: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x644500u;
    SET_GPR_U32(ctx, 31, 0x644508u);
    ctx->pc = 0x644504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644500u;
    // 0x644504: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x644500u, 0x644508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644508u;
label_644508:
    // 0x644508: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x644508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x64450c: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x64450cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
label_644510:
    // 0x644510: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x644510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x644514: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x644514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x644518: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x644518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64451c: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x64451cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644520: 0x24a55780  addiu       $a1, $a1, 0x5780
    ctx->pc = 0x644520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22400));
    // 0x644524: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x644524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x644528: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x644528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x64452c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64452cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644530: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x644530u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x644534: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x644534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644538: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x644538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x64453c: 0x27a701b4  addiu       $a3, $sp, 0x1B4
    ctx->pc = 0x64453cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x644540: 0x27a801b8  addiu       $t0, $sp, 0x1B8
    ctx->pc = 0x644540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x644544: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x644544u;
    SET_GPR_U32(ctx, 31, 0x64454Cu);
    ctx->pc = 0x644548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644544u;
    // 0x644548: 0x27a901bc  addiu       $t1, $sp, 0x1BC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x644544u, 0x64454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64454Cu;
label_64454c:
    // 0x64454c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x64454cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644550: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x644550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644554: 0x1620003d  bnez        $s1, . + 4 + (0x3D << 2)
    ctx->pc = 0x644554u;
    {
        const bool branch_taken_0x644554 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x644558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644554u;
        // 0x644558: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644554) {
            ctx->pc = 0x64464Cu;
            goto label_64464c;
        }
    }
    ctx->pc = 0x64455Cu;
    // 0x64455c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x64455cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644560: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x644560u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x644564: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x644564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_644568:
    // 0x644568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x644568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64456c: 0x24454d78  addiu       $a1, $v0, 0x4D78
    ctx->pc = 0x64456cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19832));
    // 0x644570: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x644570u;
    SET_GPR_U32(ctx, 31, 0x644578u);
    ctx->pc = 0x644574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644570u;
    // 0x644574: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x644570u, 0x644578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644578u;
label_644578:
    // 0x644578: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x644578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64457c: 0x16200033  bnez        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x64457Cu;
    {
        const bool branch_taken_0x64457c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x644580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64457Cu;
        // 0x644580: 0x8fa501b8  lw          $a1, 0x1B8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64457c) {
            ctx->pc = 0x64464Cu;
            goto label_64464c;
        }
    }
    ctx->pc = 0x644584u;
    // 0x644584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x644584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644588: 0x8fa601c0  lw          $a2, 0x1C0($sp)
    ctx->pc = 0x644588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x64458c: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64458Cu;
    SET_GPR_U32(ctx, 31, 0x644594u);
    ctx->pc = 0x644590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64458Cu;
    // 0x644590: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64458Cu, 0x644594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644594u;
label_644594:
    // 0x644594: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x644594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x644598: 0xafa201b8  sw          $v0, 0x1B8($sp)
    ctx->pc = 0x644598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 2));
    // 0x64459c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x64459cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6445a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6445a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6445a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6445a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6445a8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6445a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6445ac: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x6445acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x6445b0: 0x14720024  bne         $v1, $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x6445B0u;
    {
        const bool branch_taken_0x6445b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x6445B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6445B0u;
        // 0x6445b4: 0x8fa201bc  lw          $v0, 0x1BC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6445b0) {
            ctx->pc = 0x644644u;
            goto label_644644;
        }
    }
    ctx->pc = 0x6445B8u;
    // 0x6445b8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6445B8u;
    {
        const bool branch_taken_0x6445b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6445BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6445B8u;
        // 0x6445bc: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6445b8) {
            ctx->pc = 0x64461Cu;
            goto label_64461c;
        }
    }
    ctx->pc = 0x6445C0u;
    // 0x6445c0: 0x1452000a  bne         $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x6445C0u;
    {
        const bool branch_taken_0x6445c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6445C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6445C0u;
        // 0x6445c4: 0x8fa301c8  lw          $v1, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6445c0) {
            ctx->pc = 0x6445ECu;
            goto label_6445ec;
        }
    }
    ctx->pc = 0x6445C8u;
    // 0x6445c8: 0xc199292  jal         func_664A48
    ctx->pc = 0x6445C8u;
    SET_GPR_U32(ctx, 31, 0x6445D0u);
    ctx->pc = 0x6445CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6445C8u;
    // 0x6445cc: 0x8fa401b4  lw          $a0, 0x1B4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x6445C8u, 0x6445D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6445D0u;
label_6445d0:
    // 0x6445d0: 0x14520006  bne         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6445D0u;
    {
        const bool branch_taken_0x6445d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6445D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6445D0u;
        // 0x6445d4: 0x8fa301c8  lw          $v1, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6445d0) {
            ctx->pc = 0x6445ECu;
            goto label_6445ec;
        }
    }
    ctx->pc = 0x6445D8u;
    // 0x6445d8: 0xc199518  jal         func_665460
    ctx->pc = 0x6445D8u;
    SET_GPR_U32(ctx, 31, 0x6445E0u);
    ctx->pc = 0x6445DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6445D8u;
    // 0x6445dc: 0x8fa401b4  lw          $a0, 0x1B4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665460u, 0x6445D8u, 0x6445E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6445E0u;
label_6445e0:
    // 0x6445e0: 0x1452000f  bne         $v0, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x6445E0u;
    {
        const bool branch_taken_0x6445e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6445E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6445E0u;
        // 0x6445e4: 0x8fa201b8  lw          $v0, 0x1B8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6445e0) {
            ctx->pc = 0x644620u;
            goto label_644620;
        }
    }
    ctx->pc = 0x6445E8u;
    // 0x6445e8: 0x8fa301c8  lw          $v1, 0x1C8($sp)
    ctx->pc = 0x6445e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
label_6445ec:
    // 0x6445ec: 0x14720015  bne         $v1, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x6445ECu;
    {
        const bool branch_taken_0x6445ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x6445F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6445ECu;
        // 0x6445f0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6445ec) {
            ctx->pc = 0x644644u;
            goto label_644644;
        }
    }
    ctx->pc = 0x6445F4u;
    // 0x6445f4: 0x8fa701b4  lw          $a3, 0x1B4($sp)
    ctx->pc = 0x6445f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x6445f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6445f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6445fc: 0x244557f8  addiu       $a1, $v0, 0x57F8
    ctx->pc = 0x6445fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 22520));
    // 0x644600: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x644600u;
    SET_GPR_U32(ctx, 31, 0x644608u);
    ctx->pc = 0x644604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644600u;
    // 0x644604: 0x27a601b0  addiu       $a2, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x644600u, 0x644608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644608u;
label_644608:
    // 0x644608: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x644608u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64460c: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x64460Cu;
    {
        const bool branch_taken_0x64460c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x644610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64460Cu;
        // 0x644610: 0x97a201b0  lhu         $v0, 0x1B0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64460c) {
            ctx->pc = 0x64464Cu;
            goto label_64464c;
        }
    }
    ctx->pc = 0x644614u;
    // 0x644614: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x644614u;
    {
        const bool branch_taken_0x644614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x644614) {
            ctx->pc = 0x644644u;
            goto label_644644;
        }
    }
    ctx->pc = 0x64461Cu;
label_64461c:
    // 0x64461c: 0x8fa201b8  lw          $v0, 0x1B8($sp)
    ctx->pc = 0x64461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
label_644620:
    // 0x644620: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x644620u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x644624: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x644624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x644628: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x644628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x64462c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x64462cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644630: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x644630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x644634: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x644634u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x644638: 0x8fa401b4  lw          $a0, 0x1B4($sp)
    ctx->pc = 0x644638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x64463c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x64463cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x644640: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x644640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_644644:
    // 0x644644: 0x1220ffc8  beqz        $s1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x644644u;
    {
        const bool branch_taken_0x644644 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x644648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644644u;
        // 0x644648: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644644) {
            ctx->pc = 0x644568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644568;
        }
    }
    ctx->pc = 0x64464Cu;
label_64464c:
    // 0x64464c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x64464Cu;
    {
        const bool branch_taken_0x64464c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x644650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64464Cu;
        // 0x644650: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64464c) {
            ctx->pc = 0x644670u;
            goto label_644670;
        }
    }
    ctx->pc = 0x644654u;
    // 0x644654: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x644654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x644658: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x644658u;
    {
        const bool branch_taken_0x644658 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x64465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644658u;
        // 0x64465c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644658) {
            ctx->pc = 0x644670u;
            goto label_644670;
        }
    }
    ctx->pc = 0x644660u;
    // 0x644660: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x644660u;
    {
        const bool branch_taken_0x644660 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x644664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644660u;
        // 0x644664: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644660) {
            ctx->pc = 0x644670u;
            goto label_644670;
        }
    }
    ctx->pc = 0x644668u;
    // 0x644668: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x644668u;
    {
        const bool branch_taken_0x644668 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x64466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644668u;
        // 0x64466c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644668) {
            ctx->pc = 0x644678u;
            goto label_644678;
        }
    }
    ctx->pc = 0x644670u;
label_644670:
    // 0x644670: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x644670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x644674: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x644674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_644678:
    // 0x644678: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x644678u;
    {
        const bool branch_taken_0x644678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644678u;
        // 0x64467c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644678) {
            ctx->pc = 0x644698u;
            goto label_644698;
        }
    }
    ctx->pc = 0x644680u;
    // 0x644680: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x644680u;
    {
        const bool branch_taken_0x644680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x644684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644680u;
        // 0x644684: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644680) {
            ctx->pc = 0x6446A8u;
            goto label_6446a8;
        }
    }
    ctx->pc = 0x644688u;
    // 0x644688: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x644688u;
    SET_GPR_U32(ctx, 31, 0x644690u);
    ctx->pc = 0x64468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644688u;
    // 0x64468c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x644688u, 0x644690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644690u;
label_644690:
    // 0x644690: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x644690u;
    {
        const bool branch_taken_0x644690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x644694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644690u;
        // 0x644694: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644690) {
            ctx->pc = 0x6446A8u;
            goto label_6446a8;
        }
    }
    ctx->pc = 0x644698u;
label_644698:
    // 0x644698: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x644698u;
    {
        const bool branch_taken_0x644698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x644698) {
            ctx->pc = 0x6446A8u;
            goto label_6446a8;
        }
    }
    ctx->pc = 0x6446A0u;
    // 0x6446a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6446A0u;
    SET_GPR_U32(ctx, 31, 0x6446A8u);
    ctx->pc = 0x6446A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6446A0u;
    // 0x6446a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6446A0u, 0x6446A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6446A8u;
label_6446a8:
    // 0x6446a8: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6446A8u;
    {
        const bool branch_taken_0x6446a8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x6446a8) {
            ctx->pc = 0x6446ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6446A8u;
            // 0x6446ac: 0xafd70000  sw          $s7, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6446B0u;
            goto label_6446b0;
        }
    }
    ctx->pc = 0x6446B0u;
label_6446b0:
    // 0x6446b0: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6446B0u;
    {
        const bool branch_taken_0x6446b0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x6446b0) {
            ctx->pc = 0x6446B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6446B0u;
            // 0x6446b4: 0xaed40000  sw          $s4, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6446B8u;
            goto label_6446b8;
        }
    }
    ctx->pc = 0x6446B8u;
label_6446b8:
    // 0x6446b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6446b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6446bc: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x6446bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x6446c0: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x6446c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x6446c4: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x6446c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x6446c8: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x6446c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x6446cc: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x6446ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x6446d0: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x6446d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x6446d4: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x6446d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x6446d8: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x6446d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x6446dc: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x6446dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x6446e0: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x6446e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x6446e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6446E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6446E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6446E4u;
        // 0x6446e8: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6446E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6446ECu;
    // 0x6446ec: 0x0  nop
    ctx->pc = 0x6446ecu;
    // NOP
}
