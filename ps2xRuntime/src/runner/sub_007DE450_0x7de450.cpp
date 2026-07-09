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

// Function: sub_007DE450
// Address: 0x7de450 - 0x7de650
void sub_007DE450_0x7de450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DE450_0x7de450");
#endif

    switch (ctx->pc) {
        case 0x7de488u: goto label_7de488;
        case 0x7de4b4u: goto label_7de4b4;
        case 0x7de4c8u: goto label_7de4c8;
        case 0x7de4f4u: goto label_7de4f4;
        case 0x7de50cu: goto label_7de50c;
        case 0x7de578u: goto label_7de578;
        default: break;
    }

    ctx->pc = 0x7de450u;

    // 0x7de450: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7de450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7de454: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7de454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7de458: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7de458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7de45c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7de45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de460: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7de460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7de464: 0x2416ffc0  addiu       $s6, $zero, -0x40
    ctx->pc = 0x7de464u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x7de468: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7de468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7de46c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7de46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7de470: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7de470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7de474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de478: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7de478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7de47c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x7DE47Cu;
    {
        const bool branch_taken_0x7de47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE47Cu;
        // 0x7de480: 0x8e150054  lw          $s5, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de47c) {
            ctx->pc = 0x7DE5CCu;
            goto label_7de5cc;
        }
    }
    ctx->pc = 0x7DE484u;
    // 0x7de484: 0x0  nop
    ctx->pc = 0x7de484u;
    // NOP
label_7de488:
    // 0x7de488: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x7de488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x7de48c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DE48Cu;
    {
        const bool branch_taken_0x7de48c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7de48c) {
            ctx->pc = 0x7DE490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE48Cu;
            // 0x7de490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE4ACu;
            goto label_7de4ac;
        }
    }
    ctx->pc = 0x7DE494u;
    // 0x7de494: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x7de494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x7de498: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x7de498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7de49c: 0x2442003f  addiu       $v0, $v0, 0x3F
    ctx->pc = 0x7de49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x7de4a0: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x7de4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x7de4a4: 0x438823  subu        $s1, $v0, $v1
    ctx->pc = 0x7de4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7de4a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7de4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7de4ac:
    // 0x7de4ac: 0xc1f7902  jal         func_7DE408
    ctx->pc = 0x7DE4ACu;
    SET_GPR_U32(ctx, 31, 0x7DE4B4u);
    ctx->pc = 0x7DE4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE4ACu;
    // 0x7de4b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE408u, 0x7DE4ACu, 0x7DE4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE4B4u;
label_7de4b4:
    // 0x7de4b4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7de4b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de4b8: 0x6810010  bgez        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DE4B8u;
    {
        const bool branch_taken_0x7de4b8 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x7DE4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE4B8u;
        // 0x7de4bc: 0x141600  sll         $v0, $s4, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de4b8) {
            ctx->pc = 0x7DE4FCu;
            goto label_7de4fc;
        }
    }
    ctx->pc = 0x7DE4C0u;
    // 0x7de4c0: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DE4C0u;
    SET_GPR_U32(ctx, 31, 0x7DE4C8u);
    ctx->pc = 0x7DE4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE4C0u;
    // 0x7de4c4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DE4C0u, 0x7DE4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE4C8u;
label_7de4c8:
    // 0x7de4c8: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x7de4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x7de4cc: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x7de4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x7de4d0: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x7de4d0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7de4d4: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DE4D4u;
    {
        const bool branch_taken_0x7de4d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DE4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE4D4u;
        // 0x7de4d8: 0x2403fffe  addiu       $v1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de4d4) {
            ctx->pc = 0x7DE4ECu;
            goto label_7de4ec;
        }
    }
    ctx->pc = 0x7DE4DCu;
    // 0x7de4dc: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7de4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x7de4e0: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7de4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7de4e4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7de4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7de4e8: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x7de4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_7de4ec:
    // 0x7de4ec: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DE4ECu;
    SET_GPR_U32(ctx, 31, 0x7DE4F4u);
    ctx->pc = 0x7DE4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE4ECu;
    // 0x7de4f0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DE4ECu, 0x7DE4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE4F4u;
label_7de4f4:
    // 0x7de4f4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7DE4F4u;
    {
        const bool branch_taken_0x7de4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de4f4) {
            ctx->pc = 0x7DE578u;
            goto label_7de578;
        }
    }
    ctx->pc = 0x7DE4FCu;
label_7de4fc:
    // 0x7de4fc: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x7de4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x7de500: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x7de500u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x7de504: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DE504u;
    SET_GPR_U32(ctx, 31, 0x7DE50Cu);
    ctx->pc = 0x7DE508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE504u;
    // 0x7de508: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DE504u, 0x7DE50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE50Cu;
label_7de50c:
    // 0x7de50c: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x7de50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x7de510: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x7de510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x7de514: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x7de514u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7de518: 0x16600015  bnez        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x7DE518u;
    {
        const bool branch_taken_0x7de518 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DE51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE518u;
        // 0x7de51c: 0x141900  sll         $v1, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de518) {
            ctx->pc = 0x7DE570u;
            goto label_7de570;
        }
    }
    ctx->pc = 0x7DE520u;
    // 0x7de520: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7de520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7de524: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x7de524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x7de528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7de528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7de52c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x7de52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7de530: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x7de530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7de534: 0x14910002  bne         $a0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7DE534u;
    {
        const bool branch_taken_0x7de534 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x7DE538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE534u;
        // 0x7de538: 0xac440008  sw          $a0, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de534) {
            ctx->pc = 0x7DE540u;
            goto label_7de540;
        }
    }
    ctx->pc = 0x7DE53Cu;
    // 0x7de53c: 0xac52000c  sw          $s2, 0xC($v0)
    ctx->pc = 0x7de53cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 18));
label_7de540:
    // 0x7de540: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x7de540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7de544: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7de544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7de548: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x7de548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7de54c: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x7de54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7de550: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7de550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7de554: 0xae050040  sw          $a1, 0x40($s0)
    ctx->pc = 0x7de554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 5));
    // 0x7de558: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x7de558u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7de55c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE55Cu;
    {
        const bool branch_taken_0x7de55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE55Cu;
        // 0x7de560: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de55c) {
            ctx->pc = 0x7DE570u;
            goto label_7de570;
        }
    }
    ctx->pc = 0x7DE564u;
    // 0x7de564: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x7de564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7de568: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7DE568u;
    {
        const bool branch_taken_0x7de568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de568) {
            ctx->pc = 0x7DE56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE568u;
            // 0x7de56c: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE570u;
            goto label_7de570;
        }
    }
    ctx->pc = 0x7DE570u;
label_7de570:
    // 0x7de570: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DE570u;
    SET_GPR_U32(ctx, 31, 0x7DE578u);
    ctx->pc = 0x7DE574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE570u;
    // 0x7de574: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DE570u, 0x7DE578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE578u;
label_7de578:
    // 0x7de578: 0x5260000f  beql        $s3, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x7DE578u;
    {
        const bool branch_taken_0x7de578 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de578) {
            ctx->pc = 0x7DE57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE578u;
            // 0x7de57c: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE5B8u;
            goto label_7de5b8;
        }
    }
    ctx->pc = 0x7DE580u;
    // 0x7de580: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x7de580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x7de584: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7de584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7de588: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x7DE588u;
    {
        const bool branch_taken_0x7de588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7DE58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE588u;
        // 0x7de58c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de588) {
            ctx->pc = 0x7DE624u;
            goto label_7de624;
        }
    }
    ctx->pc = 0x7DE590u;
    // 0x7de590: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7de590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7de594: 0x142600  sll         $a0, $s4, 24
    ctx->pc = 0x7de594u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 24));
    // 0x7de598: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x7de598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x7de59c: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x7de59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7de5a0: 0x2463003f  addiu       $v1, $v1, 0x3F
    ctx->pc = 0x7de5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x7de5a4: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x7de5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x7de5a8: 0x628823  subu        $s1, $v1, $v0
    ctx->pc = 0x7de5a8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7de5ac: 0x2242025  or          $a0, $s1, $a0
    ctx->pc = 0x7de5acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | GPR_U64(ctx, 4));
    // 0x7de5b0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x7DE5B0u;
    {
        const bool branch_taken_0x7de5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE5B0u;
        // 0x7de5b4: 0xae440004  sw          $a0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de5b0) {
            ctx->pc = 0x7DE620u;
            goto label_7de620;
        }
    }
    ctx->pc = 0x7DE5B8u;
label_7de5b8:
    // 0x7de5b8: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x7de5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x7de5bc: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE5BCu;
    {
        const bool branch_taken_0x7de5bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7de5bc) {
            ctx->pc = 0x7DE5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE5BCu;
            // 0x7de5c0: 0x8e02004c  lw          $v0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE5D0u;
            goto label_7de5d0;
        }
    }
    ctx->pc = 0x7DE5C4u;
    // 0x7de5c4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7DE5C4u;
    {
        const bool branch_taken_0x7de5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE5C4u;
        // 0x7de5c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de5c4) {
            ctx->pc = 0x7DE624u;
            goto label_7de624;
        }
    }
    ctx->pc = 0x7DE5CCu;
label_7de5cc:
    // 0x7de5cc: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x7de5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_7de5d0:
    // 0x7de5d0: 0x8e120048  lw          $s2, 0x48($s0)
    ctx->pc = 0x7de5d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7de5d4: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7de5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7de5d8: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x7de5d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x7de5dc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7DE5DCu;
    {
        const bool branch_taken_0x7de5dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DE5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE5DCu;
        // 0x7de5e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de5dc) {
            ctx->pc = 0x7DE624u;
            goto label_7de624;
        }
    }
    ctx->pc = 0x7DE5E4u;
    // 0x7de5e4: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x7de5e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7de5e8: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x7de5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x7de5ec: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x7de5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x7de5f0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DE5F0u;
    {
        const bool branch_taken_0x7de5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de5f0) {
            ctx->pc = 0x7DE5F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE5F0u;
            // 0x7de5f4: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE60Cu;
            goto label_7de60c;
        }
    }
    ctx->pc = 0x7DE5F8u;
    // 0x7de5f8: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x7de5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x7de5fc: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x7de5fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7de600: 0xae510004  sw          $s1, 0x4($s2)
    ctx->pc = 0x7de600u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    // 0x7de604: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7de604u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7de608: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x7de608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_7de60c:
    // 0x7de60c: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x7de60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x7de610: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x7de610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7de614: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7de614u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7de618: 0x5040ff9b  beql        $v0, $zero, . + 4 + (-0x65 << 2)
    ctx->pc = 0x7DE618u;
    {
        const bool branch_taken_0x7de618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de618) {
            ctx->pc = 0x7DE61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE618u;
            // 0x7de61c: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7de488;
        }
    }
    ctx->pc = 0x7DE620u;
label_7de620:
    // 0x7de620: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7de620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7de624:
    // 0x7de624: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7de624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7de628: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7de628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7de62c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7de62cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7de630: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7de630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7de634: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7de634u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7de638: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7de638u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7de63c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7de63cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7de640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de644: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE644u;
        // 0x7de648: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE64Cu;
    // 0x7de64c: 0x0  nop
    ctx->pc = 0x7de64cu;
    // NOP
}
