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

// Function: FUN_0066a510
// Address: 0x66a510 - 0x66a6d0
void FUN_0066a510_0x66a510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066a510_0x66a510");
#endif

    switch (ctx->pc) {
        case 0x66a554u: goto label_66a554;
        case 0x66a588u: goto label_66a588;
        case 0x66a5acu: goto label_66a5ac;
        case 0x66a610u: goto label_66a610;
        case 0x66a628u: goto label_66a628;
        case 0x66a640u: goto label_66a640;
        case 0x66a67cu: goto label_66a67c;
        case 0x66a6a4u: goto label_66a6a4;
        default: break;
    }

    ctx->pc = 0x66a510u;

    // 0x66a510: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x66a510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x66a514: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x66a514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x66a518: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x66a518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x66a51c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x66a51cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a520: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x66a520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x66a524: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66a524u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a528: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x66a528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x66a52c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x66a52cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a530: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66a530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66a534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a538: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x66a538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x66a53c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x66a53cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a540: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x66a540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x66a544: 0x24a53ff0  addiu       $a1, $a1, 0x3FF0
    ctx->pc = 0x66a544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16368));
    // 0x66a548: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x66a548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x66a54c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A54Cu;
    SET_GPR_U32(ctx, 31, 0x66A554u);
    ctx->pc = 0x66A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A54Cu;
    // 0x66a550: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A54Cu, 0x66A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A554u;
label_66a554:
    // 0x66a554: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66a554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a558: 0x14800054  bnez        $a0, . + 4 + (0x54 << 2)
    ctx->pc = 0x66A558u;
    {
        const bool branch_taken_0x66a558 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A558u;
        // 0x66a55c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a558) {
            ctx->pc = 0x66A6ACu;
            goto label_66a6ac;
        }
    }
    ctx->pc = 0x66A560u;
    // 0x66a560: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x66a560u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66a564: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66a564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a568: 0x14620051  bne         $v1, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x66A568u;
    {
        const bool branch_taken_0x66a568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A568u;
        // 0x66a56c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a568) {
            ctx->pc = 0x66A6B0u;
            goto label_66a6b0;
        }
    }
    ctx->pc = 0x66A570u;
    // 0x66a570: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66a570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66a574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a578: 0x24a54018  addiu       $a1, $a1, 0x4018
    ctx->pc = 0x66a578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16408));
    // 0x66a57c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x66a57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x66a580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A580u;
    SET_GPR_U32(ctx, 31, 0x66A588u);
    ctx->pc = 0x66A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A580u;
    // 0x66a584: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A580u, 0x66A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A588u;
label_66a588:
    // 0x66a588: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66a588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a58c: 0x14800022  bnez        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x66A58Cu;
    {
        const bool branch_taken_0x66a58c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A58Cu;
        // 0x66a590: 0x240208ff  addiu       $v0, $zero, 0x8FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2303));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a58c) {
            ctx->pc = 0x66A618u;
            goto label_66a618;
        }
    }
    ctx->pc = 0x66A594u;
    // 0x66a594: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66a594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66a598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a59c: 0x24a54050  addiu       $a1, $a1, 0x4050
    ctx->pc = 0x66a59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x66a5a0: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x66a5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x66a5a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A5A4u;
    SET_GPR_U32(ctx, 31, 0x66A5ACu);
    ctx->pc = 0x66A5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A5A4u;
    // 0x66a5a8: 0x27a70012  addiu       $a3, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A5A4u, 0x66A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A5ACu;
label_66a5ac:
    // 0x66a5ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66a5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a5b0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x66A5B0u;
    {
        const bool branch_taken_0x66a5b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A5B0u;
        // 0x66a5b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a5b0) {
            ctx->pc = 0x66A5D4u;
            goto label_66a5d4;
        }
    }
    ctx->pc = 0x66A5B8u;
    // 0x66a5b8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x66a5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x66a5bc: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66A5BCu;
    {
        const bool branch_taken_0x66a5bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x66A5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A5BCu;
        // 0x66a5c0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a5bc) {
            ctx->pc = 0x66A5D4u;
            goto label_66a5d4;
        }
    }
    ctx->pc = 0x66A5C4u;
    // 0x66a5c4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66A5C4u;
    {
        const bool branch_taken_0x66a5c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x66A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A5C4u;
        // 0x66a5c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a5c4) {
            ctx->pc = 0x66A5D4u;
            goto label_66a5d4;
        }
    }
    ctx->pc = 0x66A5CCu;
    // 0x66a5cc: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66A5CCu;
    {
        const bool branch_taken_0x66a5cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x66A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A5CCu;
        // 0x66a5d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a5cc) {
            ctx->pc = 0x66A5DCu;
            goto label_66a5dc;
        }
    }
    ctx->pc = 0x66A5D4u;
label_66a5d4:
    // 0x66a5d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66a5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a5d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66a5dc:
    // 0x66a5dc: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66A5DCu;
    {
        const bool branch_taken_0x66a5dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A5DCu;
        // 0x66a5e0: 0x240208ff  addiu       $v0, $zero, 0x8FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2303));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a5dc) {
            ctx->pc = 0x66A618u;
            goto label_66a618;
        }
    }
    ctx->pc = 0x66A5E4u;
    // 0x66a5e4: 0x97a20012  lhu         $v0, 0x12($sp)
    ctx->pc = 0x66a5e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x66a5e8: 0x9783a3d0  lhu         $v1, -0x5C30($gp)
    ctx->pc = 0x66a5e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294943696)));
    // 0x66a5ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x66a5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x66a5f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x66a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x66a5f4: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x66A5F4u;
    {
        const bool branch_taken_0x66a5f4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x66A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A5F4u;
        // 0x66a5f8: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a5f4) {
            ctx->pc = 0x66A610u;
            goto label_66a610;
        }
    }
    ctx->pc = 0x66A5FCu;
    // 0x66a5fc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66a5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66a600: 0x24a54090  addiu       $a1, $a1, 0x4090
    ctx->pc = 0x66a600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16528));
    // 0x66a604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a608: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A608u;
    SET_GPR_U32(ctx, 31, 0x66A610u);
    ctx->pc = 0x66A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A608u;
    // 0x66a60c: 0xd13821  addu        $a3, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A608u, 0x66A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A610u;
label_66a610:
    // 0x66a610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a614: 0x240208ff  addiu       $v0, $zero, 0x8FF
    ctx->pc = 0x66a614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2303));
label_66a618:
    // 0x66a618: 0x14800023  bnez        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x66A618u;
    {
        const bool branch_taken_0x66a618 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A618u;
        // 0x66a61c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a618) {
            ctx->pc = 0x66A6A8u;
            goto label_66a6a8;
        }
    }
    ctx->pc = 0x66A620u;
    // 0x66a620: 0xc199fec  jal         func_667FB0
    ctx->pc = 0x66A620u;
    SET_GPR_U32(ctx, 31, 0x66A628u);
    ctx->pc = 0x66A624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A620u;
    // 0x66a624: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667FB0u, 0x66A620u, 0x66A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A628u;
label_66a628:
    // 0x66a628: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66a628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a62c: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x66A62Cu;
    {
        const bool branch_taken_0x66a62c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A62Cu;
        // 0x66a630: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a62c) {
            ctx->pc = 0x66A6ACu;
            goto label_66a6ac;
        }
    }
    ctx->pc = 0x66A634u;
    // 0x66a634: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x66a634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a638: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x66A638u;
    {
        const bool branch_taken_0x66a638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A638u;
        // 0x66a63c: 0x3c12008d  lui         $s2, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a638) {
            ctx->pc = 0x66A644u;
            goto label_66a644;
        }
    }
    ctx->pc = 0x66A640u;
label_66a640:
    // 0x66a640: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x66a640u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_66a644:
    // 0x66a644: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x66a644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x66a648: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x66A648u;
    {
        const bool branch_taken_0x66a648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A648u;
        // 0x66a64c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a648) {
            ctx->pc = 0x66A688u;
            goto label_66a688;
        }
    }
    ctx->pc = 0x66A650u;
    // 0x66a650: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x66a650u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66a654: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x66a654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x66a658: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x66a658u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x66a65c: 0x8c4b0000  lw          $t3, 0x0($v0)
    ctx->pc = 0x66a65cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x66a660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a664: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x66a664u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x66a668: 0x264540d0  addiu       $a1, $s2, 0x40D0
    ctx->pc = 0x66a668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16592));
    // 0x66a66c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x66a66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x66a670: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x66a670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a674: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A674u;
    SET_GPR_U32(ctx, 31, 0x66A67Cu);
    ctx->pc = 0x66A678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A674u;
    // 0x66a678: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A674u, 0x66A67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A67Cu;
label_66a67c:
    // 0x66a67c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66a67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a680: 0x1080ffef  beqz        $a0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x66A680u;
    {
        const bool branch_taken_0x66a680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A680u;
        // 0x66a684: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a680) {
            ctx->pc = 0x66A640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66a640;
        }
    }
    ctx->pc = 0x66A688u;
label_66a688:
    // 0x66a688: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x66A688u;
    {
        const bool branch_taken_0x66a688 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A688u;
        // 0x66a68c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a688) {
            ctx->pc = 0x66A6ACu;
            goto label_66a6ac;
        }
    }
    ctx->pc = 0x66A690u;
    // 0x66a690: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x66a690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66a694: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x66a694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66a698: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66a698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a69c: 0xc19a002  jal         func_668008
    ctx->pc = 0x66A69Cu;
    SET_GPR_U32(ctx, 31, 0x66A6A4u);
    ctx->pc = 0x66A6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A69Cu;
    // 0x66a6a0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x668008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x668008u, 0x66A69Cu, 0x66A6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A6A4u;
label_66a6a4:
    // 0x66a6a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66a6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66a6a8:
    // 0x66a6a8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x66a6a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_66a6ac:
    // 0x66a6ac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x66a6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_66a6b0:
    // 0x66a6b0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x66a6b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x66a6b4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x66a6b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x66a6b8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x66a6b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x66a6bc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x66a6bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66a6c0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x66a6c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66a6c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x66a6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66a6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x66A6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66A6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A6C8u;
        // 0x66a6cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66A6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66A6D0u;
}
