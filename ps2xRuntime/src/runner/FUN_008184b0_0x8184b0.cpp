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

// Function: FUN_008184b0
// Address: 0x8184b0 - 0x818680
void FUN_008184b0_0x8184b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008184b0_0x8184b0");
#endif

    switch (ctx->pc) {
        case 0x818500u: goto label_818500;
        case 0x81851cu: goto label_81851c;
        case 0x818534u: goto label_818534;
        case 0x81858cu: goto label_81858c;
        case 0x818640u: goto label_818640;
        default: break;
    }

    ctx->pc = 0x8184b0u;

    // 0x8184b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8184b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8184b4: 0x938220cc  lbu         $v0, 0x20CC($gp)
    ctx->pc = 0x8184b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8396)));
    // 0x8184b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x8184b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x8184bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x8184bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x8184c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8184c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8184c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x8184c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x8184c8: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x8184C8u;
    {
        const bool branch_taken_0x8184c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8184CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8184C8u;
        // 0x8184cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8184c8) {
            ctx->pc = 0x818668u;
            goto label_818668;
        }
    }
    ctx->pc = 0x8184D0u;
    // 0x8184d0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x8184d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x8184d4: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x8184D4u;
    {
        const bool branch_taken_0x8184d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8184D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8184D4u;
        // 0x8184d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8184d4) {
            ctx->pc = 0x81866Cu;
            goto label_81866c;
        }
    }
    ctx->pc = 0x8184DCu;
    // 0x8184dc: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x8184dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8184e0: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x8184e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x8184e4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x8184e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x8184e8: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x8184e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x8184ec: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8184ECu;
    {
        const bool branch_taken_0x8184ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8184F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8184ECu;
        // 0x8184f0: 0x8c52003c  lw          $s2, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8184ec) {
            ctx->pc = 0x818508u;
            goto label_818508;
        }
    }
    ctx->pc = 0x8184F4u;
    // 0x8184f4: 0x26240060  addiu       $a0, $s1, 0x60
    ctx->pc = 0x8184f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x8184f8: 0xc2060f0  jal         func_8183C0
    ctx->pc = 0x8184F8u;
    SET_GPR_U32(ctx, 31, 0x818500u);
    ctx->pc = 0x8184FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8184F8u;
    // 0x8184fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8183C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8183C0u, 0x8184F8u, 0x818500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818500u;
label_818500:
    // 0x818500: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x818500u;
    {
        const bool branch_taken_0x818500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x818504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818500u;
        // 0x818504: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818500) {
            ctx->pc = 0x81866Cu;
            goto label_81866c;
        }
    }
    ctx->pc = 0x818508u;
label_818508:
    // 0x818508: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x818508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x81850c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x81850Cu;
    {
        const bool branch_taken_0x81850c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x818510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81850Cu;
        // 0x818510: 0x3c050085  lui         $a1, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81850c) {
            ctx->pc = 0x818524u;
            goto label_818524;
        }
    }
    ctx->pc = 0x818514u;
    // 0x818514: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x818514u;
    SET_GPR_U32(ctx, 31, 0x81851Cu);
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x818514u, 0x81851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81851Cu;
label_81851c:
    // 0x81851c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x81851Cu;
    {
        const bool branch_taken_0x81851c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x818520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81851Cu;
        // 0x818520: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81851c) {
            ctx->pc = 0x818538u;
            goto label_818538;
        }
    }
    ctx->pc = 0x818524u;
label_818524:
    // 0x818524: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x818524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x818528: 0x8c84f3b0  lw          $a0, -0xC50($a0)
    ctx->pc = 0x818528u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x81852c: 0xc1ecc70  jal         func_7B31C0
    ctx->pc = 0x81852Cu;
    SET_GPR_U32(ctx, 31, 0x818534u);
    ctx->pc = 0x818530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81852Cu;
    // 0x818530: 0x24a509e0  addiu       $a1, $a1, 0x9E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B31C0u, 0x81852Cu, 0x818534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818534u;
label_818534:
    // 0x818534: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x818534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_818538:
    // 0x818538: 0x938220cd  lbu         $v0, 0x20CD($gp)
    ctx->pc = 0x818538u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8397)));
    // 0x81853c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x81853Cu;
    {
        const bool branch_taken_0x81853c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81853c) {
            ctx->pc = 0x818554u;
            goto label_818554;
        }
    }
    ctx->pc = 0x818544u;
    // 0x818544: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x818544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x818548: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x818548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x81854c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x81854Cu;
    {
        const bool branch_taken_0x81854c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81854Cu;
        // 0x818550: 0x3c023000  lui         $v0, 0x3000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81854c) {
            ctx->pc = 0x818594u;
            goto label_818594;
        }
    }
    ctx->pc = 0x818554u;
label_818554:
    // 0x818554: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x818554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x818558: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x818558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x81855c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x81855cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x818560: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x818560u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x818564: 0x34630404  ori         $v1, $v1, 0x404
    ctx->pc = 0x818564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1028);
    // 0x818568: 0x3c026c10  lui         $v0, 0x6C10
    ctx->pc = 0x818568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27664 << 16));
    // 0x81856c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x81856cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x818570: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x818570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x818574: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x818574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818578: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x818578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x81857c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x81857cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x818580: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x818580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x818584: 0xc203cce  jal         func_80F338
    ctx->pc = 0x818584u;
    SET_GPR_U32(ctx, 31, 0x81858Cu);
    ctx->pc = 0x818588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818584u;
    // 0x818588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F338u, 0x818584u, 0x81858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81858Cu;
label_81858c:
    // 0x81858c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x81858Cu;
    {
        const bool branch_taken_0x81858c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x818590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81858Cu;
        // 0x818590: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81858c) {
            ctx->pc = 0x8185B8u;
            goto label_8185b8;
        }
    }
    ctx->pc = 0x818594u;
label_818594:
    // 0x818594: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x818594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x818598: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x818598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x81859c: 0x34630404  ori         $v1, $v1, 0x404
    ctx->pc = 0x81859cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1028);
    // 0x8185a0: 0x3c046c10  lui         $a0, 0x6C10
    ctx->pc = 0x8185a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27664 << 16));
    // 0x8185a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8185a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8185a8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x8185a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x8185ac: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x8185acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x8185b0: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x8185b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x8185b4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x8185b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_8185b8:
    // 0x8185b8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x8185b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x8185bc: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x8185bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x8185c0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x8185c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x8185c4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8185C4u;
    {
        const bool branch_taken_0x8185c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8185C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8185C4u;
        // 0x8185c8: 0x3c023000  lui         $v0, 0x3000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8185c4) {
            ctx->pc = 0x8185FCu;
            goto label_8185fc;
        }
    }
    ctx->pc = 0x8185CCu;
    // 0x8185cc: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x8185ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x8185d0: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x8185d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x8185d4: 0x3c056c04  lui         $a1, 0x6C04
    ctx->pc = 0x8185d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27652 << 16));
    // 0x8185d8: 0x2463dc30  addiu       $v1, $v1, -0x23D0
    ctx->pc = 0x8185d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958128));
    // 0x8185dc: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x8185dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x8185e0: 0x34840404  ori         $a0, $a0, 0x404
    ctx->pc = 0x8185e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1028);
    // 0x8185e4: 0x34a50078  ori         $a1, $a1, 0x78
    ctx->pc = 0x8185e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)120);
    // 0x8185e8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8185e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8185ec: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x8185ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x8185f0: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x8185f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x8185f4: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x8185f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x8185f8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x8185f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_8185fc:
    // 0x8185fc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8185fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x818600: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x818600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x818604: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x818604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x818608: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x818608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x81860c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x81860cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x818610: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x818610u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x818614: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x818614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x818618: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x818618u;
    {
        const bool branch_taken_0x818618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818618u;
        // 0x81861c: 0x3c020000  lui         $v0, 0x0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)0 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818618) {
            ctx->pc = 0x818634u;
            goto label_818634;
        }
    }
    ctx->pc = 0x818620u;
    // 0x818620: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x818620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x818624: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x818624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x818628: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x818628u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x81862c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x81862cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x818630: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x818630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_818634:
    // 0x818634: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x818634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x818638: 0xc1ecc64  jal         func_7B3190
    ctx->pc = 0x818638u;
    SET_GPR_U32(ctx, 31, 0x818640u);
    ctx->pc = 0x81863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818638u;
    // 0x81863c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3190u, 0x818638u, 0x818640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818640u;
label_818640:
    // 0x818640: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x818640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818644: 0x3c031100  lui         $v1, 0x1100
    ctx->pc = 0x818644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4352 << 16));
    // 0x818648: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x818648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x81864c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x81864cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x818650: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x818650u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x818654: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x818654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x818658: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x818658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x81865c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x81865cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x818660: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x818660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x818664: 0xac30f3b0  sw          $s0, -0xC50($at)
    ctx->pc = 0x818664u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
label_818668:
    // 0x818668: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x818668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_81866c:
    // 0x81866c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x81866cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x818670: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x818670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x818674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818678: 0x3e00008  jr          $ra
    ctx->pc = 0x818678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818678u;
        // 0x81867c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818680u;
}
