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

// Function: sub_0054B538
// Address: 0x54b538 - 0x54bfd8
void sub_0054B538_0x54b538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054B538_0x54b538");
#endif

    switch (ctx->pc) {
        case 0x54b554u: goto label_54b554;
        case 0x54b564u: goto label_54b564;
        case 0x54b5c8u: goto label_54b5c8;
        case 0x54b630u: goto label_54b630;
        case 0x54b644u: goto label_54b644;
        case 0x54b65cu: goto label_54b65c;
        case 0x54b678u: goto label_54b678;
        case 0x54b6a0u: goto label_54b6a0;
        case 0x54b6acu: goto label_54b6ac;
        case 0x54b6b4u: goto label_54b6b4;
        case 0x54b6c8u: goto label_54b6c8;
        case 0x54b6d4u: goto label_54b6d4;
        case 0x54b6dcu: goto label_54b6dc;
        case 0x54b6e8u: goto label_54b6e8;
        case 0x54b6f0u: goto label_54b6f0;
        case 0x54b6f8u: goto label_54b6f8;
        case 0x54b708u: goto label_54b708;
        case 0x54b71cu: goto label_54b71c;
        case 0x54b728u: goto label_54b728;
        case 0x54b734u: goto label_54b734;
        case 0x54b740u: goto label_54b740;
        case 0x54b780u: goto label_54b780;
        case 0x54b7a4u: goto label_54b7a4;
        case 0x54b818u: goto label_54b818;
        case 0x54b840u: goto label_54b840;
        case 0x54b848u: goto label_54b848;
        case 0x54b898u: goto label_54b898;
        case 0x54b8a8u: goto label_54b8a8;
        case 0x54b938u: goto label_54b938;
        case 0x54b968u: goto label_54b968;
        case 0x54b990u: goto label_54b990;
        case 0x54b9a4u: goto label_54b9a4;
        case 0x54b9d8u: goto label_54b9d8;
        case 0x54b9e8u: goto label_54b9e8;
        case 0x54ba0cu: goto label_54ba0c;
        case 0x54ba1cu: goto label_54ba1c;
        case 0x54badcu: goto label_54badc;
        case 0x54bb34u: goto label_54bb34;
        case 0x54bb40u: goto label_54bb40;
        case 0x54bb60u: goto label_54bb60;
        case 0x54bbf8u: goto label_54bbf8;
        case 0x54bc54u: goto label_54bc54;
        case 0x54bcdcu: goto label_54bcdc;
        case 0x54bd40u: goto label_54bd40;
        case 0x54bd50u: goto label_54bd50;
        case 0x54bd94u: goto label_54bd94;
        case 0x54bde8u: goto label_54bde8;
        case 0x54be48u: goto label_54be48;
        case 0x54be58u: goto label_54be58;
        case 0x54be74u: goto label_54be74;
        case 0x54bec8u: goto label_54bec8;
        case 0x54bf0cu: goto label_54bf0c;
        case 0x54bf20u: goto label_54bf20;
        case 0x54bf44u: goto label_54bf44;
        default: break;
    }

    ctx->pc = 0x54b538u;

label_54b538:
    // 0x54b538: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x54b538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x54b53c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x54b53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x54b540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54b540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54b544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54b548: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54b548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54b54c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x54B54Cu;
    SET_GPR_U32(ctx, 31, 0x54B554u);
    ctx->pc = 0x54B550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B54Cu;
    // 0x54b550: 0x26050a78  addiu       $a1, $s0, 0xA78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x54B54Cu, 0x54B554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B554u;
label_54b554:
    // 0x54b554: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54b554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b558: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54b558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b55c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54B55Cu;
    SET_GPR_U32(ctx, 31, 0x54B564u);
    ctx->pc = 0x54B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B55Cu;
    // 0x54b560: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54B55Cu, 0x54B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B564u;
label_54b564:
    // 0x54b564: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x54b564u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x54b568: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x54b568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x54b56c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x54B56Cu;
    {
        const bool branch_taken_0x54b56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B56Cu;
        // 0x54b570: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b56c) {
            ctx->pc = 0x54B5B4u;
            goto label_54b5b4;
        }
    }
    ctx->pc = 0x54B574u;
    // 0x54b574: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x54b574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x54b578: 0x24424460  addiu       $v0, $v0, 0x4460
    ctx->pc = 0x54b578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17504));
    // 0x54b57c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x54b57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54b580: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x54b580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54b584: 0x800008  jr          $a0
    ctx->pc = 0x54B584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x54B58Cu: goto label_54b58c;
            case 0x54B594u: goto label_54b594;
            case 0x54B59Cu: goto label_54b59c;
            case 0x54B5A4u: goto label_54b5a4;
            case 0x54B5ACu: goto label_54b5ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B584u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x54B58Cu;
label_54b58c:
    // 0x54b58c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x54B58Cu;
    {
        const bool branch_taken_0x54b58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B58Cu;
        // 0x54b590: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b58c) {
            ctx->pc = 0x54B5B0u;
            goto label_54b5b0;
        }
    }
    ctx->pc = 0x54B594u;
label_54b594:
    // 0x54b594: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x54B594u;
    {
        const bool branch_taken_0x54b594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B594u;
        // 0x54b598: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b594) {
            ctx->pc = 0x54B5B0u;
            goto label_54b5b0;
        }
    }
    ctx->pc = 0x54B59Cu;
label_54b59c:
    // 0x54b59c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x54B59Cu;
    {
        const bool branch_taken_0x54b59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B59Cu;
        // 0x54b5a0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b59c) {
            ctx->pc = 0x54B5B0u;
            goto label_54b5b0;
        }
    }
    ctx->pc = 0x54B5A4u;
label_54b5a4:
    // 0x54b5a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x54B5A4u;
    {
        const bool branch_taken_0x54b5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B5A4u;
        // 0x54b5a8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b5a4) {
            ctx->pc = 0x54B5B0u;
            goto label_54b5b0;
        }
    }
    ctx->pc = 0x54B5ACu;
label_54b5ac:
    // 0x54b5ac: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x54b5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_54b5b0:
    // 0x54b5b0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x54b5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_54b5b4:
    // 0x54b5b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x54b5b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b5b8: 0x26050a78  addiu       $a1, $s0, 0xA78
    ctx->pc = 0x54b5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x54b5bc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54b5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54b5c0: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x54B5C0u;
    SET_GPR_U32(ctx, 31, 0x54B5C8u);
    ctx->pc = 0x54B5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B5C0u;
    // 0x54b5c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x54B5C0u, 0x54B5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B5C8u;
label_54b5c8:
    // 0x54b5c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54b5c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54b5cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54b5ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54b5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x54B5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B5D0u;
        // 0x54b5d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B5D8u;
    // 0x54b5d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x54b5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x54b5dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54b5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b5e0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x54b5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x54b5e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54b5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b5e8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x54b5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x54b5ec: 0x24100e60  addiu       $s0, $zero, 0xE60
    ctx->pc = 0x54b5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54b5f0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x54b5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x54b5f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x54b5f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b5f8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x54b5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x54b5fc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x54b5fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b600: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x54b600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x54b604: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x54b604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x54b608: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x54b608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x54b60c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x54b60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x54b610: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x54b610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x54b614: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54b614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54b618: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x54b618u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x54b61c: 0x96e20008  lhu         $v0, 0x8($s7)
    ctx->pc = 0x54b61cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x54b620: 0x508018  mult        $s0, $v0, $s0
    ctx->pc = 0x54b620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x54b624: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x54b624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x54b628: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x54B628u;
    SET_GPR_U32(ctx, 31, 0x54B630u);
    ctx->pc = 0x54B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B628u;
    // 0x54b62c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x54B628u, 0x54B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B630u;
label_54b630:
    // 0x54b630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54b630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b634: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54b634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54b638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b63c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54B63Cu;
    SET_GPR_U32(ctx, 31, 0x54B644u);
    ctx->pc = 0x54B640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B63Cu;
    // 0x54b640: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54B63Cu, 0x54B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B644u;
label_54b644:
    // 0x54b644: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x54b644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b648: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x54b648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x54b64c: 0x850018  mult        $zero, $a0, $a1
    ctx->pc = 0x54b64cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54b650: 0x2812  mflo        $a1
    ctx->pc = 0x54b650u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x54b654: 0xc153e20  jal         func_54F880
    ctx->pc = 0x54B654u;
    SET_GPR_U32(ctx, 31, 0x54B65Cu);
    ctx->pc = 0x54F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F880u, 0x54B654u, 0x54B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B65Cu;
label_54b65c:
    // 0x54b65c: 0xaee20004  sw          $v0, 0x4($s7)
    ctx->pc = 0x54b65cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 2));
    // 0x54b660: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x54b660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b664: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x54B664u;
    {
        const bool branch_taken_0x54b664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B664u;
        // 0x54b668: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b664) {
            ctx->pc = 0x54B7BCu;
            goto label_54b7bc;
        }
    }
    ctx->pc = 0x54B66Cu;
    // 0x54b66c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x54b66cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54b670: 0x245ece98  addiu       $fp, $v0, -0x3168
    ctx->pc = 0x54b670u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954648));
    // 0x54b674: 0x24020e60  addiu       $v0, $zero, 0xE60
    ctx->pc = 0x54b674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
label_54b678:
    // 0x54b678: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x54b678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x54b67c: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x54b67cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54b680: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x54b680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54b684: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x54b684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54b688: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54b688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b68c: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x54b68cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54b690: 0x26700400  addiu       $s0, $s3, 0x400
    ctx->pc = 0x54b690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x54b694: 0x26710ac4  addiu       $s1, $s3, 0xAC4
    ctx->pc = 0x54b694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2756));
    // 0x54b698: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x54B698u;
    SET_GPR_U32(ctx, 31, 0x54B6A0u);
    ctx->pc = 0x54B69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B698u;
    // 0x54b69c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x54B698u, 0x54B6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6A0u;
label_54b6a0:
    // 0x54b6a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54b6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b6a4: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x54B6A4u;
    SET_GPR_U32(ctx, 31, 0x54B6ACu);
    ctx->pc = 0x54B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6A4u;
    // 0x54b6a8: 0x2665040c  addiu       $a1, $s3, 0x40C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x54B6A4u, 0x54B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6ACu;
label_54b6ac:
    // 0x54b6ac: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x54B6ACu;
    SET_GPR_U32(ctx, 31, 0x54B6B4u);
    ctx->pc = 0x54B6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6ACu;
    // 0x54b6b0: 0x266408e4  addiu       $a0, $s3, 0x8E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x54B6ACu, 0x54B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6B4u;
label_54b6b4:
    // 0x54b6b4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x54b6b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54b6b8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x54b6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54b6bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54b6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b6c0: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x54B6C0u;
    SET_GPR_U32(ctx, 31, 0x54B6C8u);
    ctx->pc = 0x54B6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6C0u;
    // 0x54b6c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x54B6C0u, 0x54B6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6C8u;
label_54b6c8:
    // 0x54b6c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54b6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b6cc: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x54B6CCu;
    SET_GPR_U32(ctx, 31, 0x54B6D4u);
    ctx->pc = 0x54B6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6CCu;
    // 0x54b6d0: 0x26650ad0  addiu       $a1, $s3, 0xAD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x54B6CCu, 0x54B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6D4u;
label_54b6d4:
    // 0x54b6d4: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x54B6D4u;
    SET_GPR_U32(ctx, 31, 0x54B6DCu);
    ctx->pc = 0x54B6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6D4u;
    // 0x54b6d8: 0x26640cc0  addiu       $a0, $s3, 0xCC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x54B6D4u, 0x54B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6DCu;
label_54b6dc:
    // 0x54b6dc: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x54b6dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x54b6e0: 0xc152ff6  jal         func_54BFD8
    ctx->pc = 0x54B6E0u;
    SET_GPR_U32(ctx, 31, 0x54B6E8u);
    ctx->pc = 0x54B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6E0u;
    // 0x54b6e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54BFD8u, 0x54B6E0u, 0x54B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6E8u;
label_54b6e8:
    // 0x54b6e8: 0xc152d4e  jal         func_54B538
    ctx->pc = 0x54B6E8u;
    SET_GPR_U32(ctx, 31, 0x54B6F0u);
    ctx->pc = 0x54B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6E8u;
    // 0x54b6ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B538u;
    goto label_54b538;
    ctx->pc = 0x54B6F0u;
label_54b6f0:
    // 0x54b6f0: 0xc153040  jal         func_54C100
    ctx->pc = 0x54B6F0u;
    SET_GPR_U32(ctx, 31, 0x54B6F8u);
    ctx->pc = 0x54B6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6F0u;
    // 0x54b6f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C100u, 0x54B6F0u, 0x54B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6F8u;
label_54b6f8:
    // 0x54b6f8: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x54b6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54b6fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x54b6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54b700: 0xc153e7a  jal         func_54F9E8
    ctx->pc = 0x54B700u;
    SET_GPR_U32(ctx, 31, 0x54B708u);
    ctx->pc = 0x54B704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B700u;
    // 0x54b704: 0x8ee40004  lw          $a0, 0x4($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F9E8u, 0x54B700u, 0x54B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B708u;
label_54b708:
    // 0x54b708: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x54b708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b70c: 0x8e750004  lw          $s5, 0x4($s3)
    ctx->pc = 0x54b70cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x54b710: 0x8e740000  lw          $s4, 0x0($s3)
    ctx->pc = 0x54b710u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54b714: 0xc15e1f2  jal         func_5787C8
    ctx->pc = 0x54B714u;
    SET_GPR_U32(ctx, 31, 0x54B71Cu);
    ctx->pc = 0x54B718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B714u;
    // 0x54b718: 0xae620ac0  sw          $v0, 0xAC0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 2752), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5787C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5787C8u, 0x54B714u, 0x54B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B71Cu;
label_54b71c:
    // 0x54b71c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54b71cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b720: 0xc15e26a  jal         func_5789A8
    ctx->pc = 0x54B720u;
    SET_GPR_U32(ctx, 31, 0x54B728u);
    ctx->pc = 0x54B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B720u;
    // 0x54b724: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5789A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5789A8u, 0x54B720u, 0x54B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B728u;
label_54b728:
    // 0x54b728: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54b728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b72c: 0xc15e274  jal         func_5789D0
    ctx->pc = 0x54B72Cu;
    SET_GPR_U32(ctx, 31, 0x54B734u);
    ctx->pc = 0x54B730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B72Cu;
    // 0x54b730: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5789D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5789D0u, 0x54B72Cu, 0x54B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B734u;
label_54b734:
    // 0x54b734: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54b734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b738: 0xc11db18  jal         func_476C60
    ctx->pc = 0x54B738u;
    SET_GPR_U32(ctx, 31, 0x54B740u);
    ctx->pc = 0x54B73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B738u;
    // 0x54b73c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x54B738u, 0x54B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B740u;
label_54b740:
    // 0x54b740: 0x2128025  or          $s0, $s0, $s2
    ctx->pc = 0x54b740u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x54b744: 0x2119025  or          $s2, $s0, $s1
    ctx->pc = 0x54b744u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x54b748: 0x52400017  beql        $s2, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x54B748u;
    {
        const bool branch_taken_0x54b748 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x54b748) {
            ctx->pc = 0x54B74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54B748u;
            // 0x54b74c: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54B7A8u;
            goto label_54b7a8;
        }
    }
    ctx->pc = 0x54B750u;
    // 0x54b750: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x54B750u;
    {
        const bool branch_taken_0x54b750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B750u;
        // 0x54b754: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b750) {
            ctx->pc = 0x54B7A8u;
            goto label_54b7a8;
        }
    }
    ctx->pc = 0x54B758u;
    // 0x54b758: 0x8e620ac0  lw          $v0, 0xAC0($s3)
    ctx->pc = 0x54b758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2752)));
    // 0x54b75c: 0x26b00024  addiu       $s0, $s5, 0x24
    ctx->pc = 0x54b75cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
    // 0x54b760: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x54b760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b764: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54b764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b768: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x54b768u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x54b76c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x54b76cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b770: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54b770u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54b774: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x54b774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b778: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x54B778u;
    SET_GPR_U32(ctx, 31, 0x54B780u);
    ctx->pc = 0x54B77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B778u;
    // 0x54b77c: 0x24c60140  addiu       $a2, $a2, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x54B778u, 0x54B780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B780u;
label_54b780:
    // 0x54b780: 0x8e630ac0  lw          $v1, 0xAC0($s3)
    ctx->pc = 0x54b780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2752)));
    // 0x54b784: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54b784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b788: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x54b788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b78c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x54b78cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b790: 0x8c660020  lw          $a2, 0x20($v1)
    ctx->pc = 0x54b790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x54b794: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x54b794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b798: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54b798u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54b79c: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x54B79Cu;
    SET_GPR_U32(ctx, 31, 0x54B7A4u);
    ctx->pc = 0x54B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B79Cu;
    // 0x54b7a0: 0x24c601a0  addiu       $a2, $a2, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x54B79Cu, 0x54B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B7A4u;
label_54b7a4:
    // 0x54b7a4: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x54b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_54b7a8:
    // 0x54b7a8: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x54b7a8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54b7ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x54b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b7b0: 0x2c2182b  sltu        $v1, $s6, $v0
    ctx->pc = 0x54b7b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54b7b4: 0x1460ffb0  bnez        $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x54B7B4u;
    {
        const bool branch_taken_0x54b7b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B7B4u;
        // 0x54b7b8: 0x24020e60  addiu       $v0, $zero, 0xE60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b7b4) {
            ctx->pc = 0x54B678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b678;
        }
    }
    ctx->pc = 0x54B7BCu;
label_54b7bc:
    // 0x54b7bc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x54b7bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54b7c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54b7c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b7c4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x54b7c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54b7c8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x54b7c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54b7cc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x54b7ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54b7d0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x54b7d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54b7d4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x54b7d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54b7d8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x54b7d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54b7dc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x54b7dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54b7e0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x54b7e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54b7e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54b7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54b7e8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x54b7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54b7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x54B7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B7ECu;
        // 0x54b7f0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B7F4u;
    // 0x54b7f4: 0x0  nop
    ctx->pc = 0x54b7f4u;
    // NOP
    // 0x54b7f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x54b7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x54b7fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x54b7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x54b800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54b800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54b804: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54b804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b808: 0x96060008  lhu         $a2, 0x8($s0)
    ctx->pc = 0x54b808u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x54b80c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x54B80Cu;
    {
        const bool branch_taken_0x54b80c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B80Cu;
        // 0x54b810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b80c) {
            ctx->pc = 0x54B838u;
            goto label_54b838;
        }
    }
    ctx->pc = 0x54B814u;
    // 0x54b814: 0x24070e60  addiu       $a3, $zero, 0xE60
    ctx->pc = 0x54b814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
label_54b818:
    // 0x54b818: 0x471818  mult        $v1, $v0, $a3
    ctx->pc = 0x54b818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54b81c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x54b81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x54b820: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x54b820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x54b824: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x54b824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54b828: 0x46202b  sltu        $a0, $v0, $a2
    ctx->pc = 0x54b828u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x54b82c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x54b82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x54b830: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x54B830u;
    {
        const bool branch_taken_0x54b830 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B830u;
        // 0x54b834: 0xac600ac0  sw          $zero, 0xAC0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2752), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b830) {
            ctx->pc = 0x54B818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b818;
        }
    }
    ctx->pc = 0x54B838u;
label_54b838:
    // 0x54b838: 0xc153e64  jal         func_54F990
    ctx->pc = 0x54B838u;
    SET_GPR_U32(ctx, 31, 0x54B840u);
    ctx->pc = 0x54B83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B838u;
    // 0x54b83c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F990u, 0x54B838u, 0x54B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B840u;
label_54b840:
    // 0x54b840: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x54B840u;
    SET_GPR_U32(ctx, 31, 0x54B848u);
    ctx->pc = 0x54B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B840u;
    // 0x54b844: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x54B840u, 0x54B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B848u;
label_54b848:
    // 0x54b848: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x54b848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x54b84c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54b84cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b850: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x54b850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54b854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54b854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b858: 0x3e00008  jr          $ra
    ctx->pc = 0x54B858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B858u;
        // 0x54b85c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B860u;
    // 0x54b860: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x54b860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54b864: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54b864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54b868: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x54b868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54b86c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54b86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b870: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x54b870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x54b874: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x54b874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b878: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x54b878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x54b87c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54b87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54b880: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x54b880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x54b884: 0x96510008  lhu         $s1, 0x8($s2)
    ctx->pc = 0x54b884u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x54b888: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x54B888u;
    {
        const bool branch_taken_0x54b888 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B888u;
        // 0x54b88c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b888) {
            ctx->pc = 0x54B8BCu;
            goto label_54b8bc;
        }
    }
    ctx->pc = 0x54B890u;
    // 0x54b890: 0x24140e60  addiu       $s4, $zero, 0xE60
    ctx->pc = 0x54b890u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54b894: 0x2141018  mult        $v0, $s0, $s4
    ctx->pc = 0x54b894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_54b898:
    // 0x54b898: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x54b898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x54b89c: 0x32650001  andi        $a1, $s3, 0x1
    ctx->pc = 0x54b89cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x54b8a0: 0xc14e08e  jal         func_538238
    ctx->pc = 0x54B8A0u;
    SET_GPR_U32(ctx, 31, 0x54B8A8u);
    ctx->pc = 0x54B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B8A0u;
    // 0x54b8a4: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538238u, 0x54B8A0u, 0x54B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B8A8u;
label_54b8a8:
    // 0x54b8a8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54b8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54b8ac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54b8acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54b8b0: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x54b8b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x54b8b4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54B8B4u;
    {
        const bool branch_taken_0x54b8b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B8B4u;
        // 0x54b8b8: 0x2141018  mult        $v0, $s0, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b8b4) {
            ctx->pc = 0x54B898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b898;
        }
    }
    ctx->pc = 0x54B8BCu;
label_54b8bc:
    // 0x54b8bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54b8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54b8c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54b8c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b8c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x54b8c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54b8c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x54b8c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54b8cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x54b8ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54b8d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x54b8d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54b8d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54b8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x54B8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B8D8u;
        // 0x54b8dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B8E0u;
    // 0x54b8e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x54b8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x54b8e4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x54b8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x54b8e8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x54b8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x54b8ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x54b8ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b8f0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x54b8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x54b8f4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x54b8f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b8f8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x54b8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x54b8fc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x54b8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x54b900: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x54b900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x54b904: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x54b904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x54b908: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x54b908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x54b90c: 0x12a0002d  beqz        $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x54B90Cu;
    {
        const bool branch_taken_0x54b90c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B90Cu;
        // 0x54b910: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b90c) {
            ctx->pc = 0x54B9C4u;
            goto label_54b9c4;
        }
    }
    ctx->pc = 0x54B914u;
    // 0x54b914: 0x96760008  lhu         $s6, 0x8($s3)
    ctx->pc = 0x54b914u;
    SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x54b918: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x54b918u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b91c: 0x96a20008  lhu         $v0, 0x8($s5)
    ctx->pc = 0x54b91cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x54b920: 0x2c21026  xor         $v0, $s6, $v0
    ctx->pc = 0x54b920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 2));
    // 0x54b924: 0x12c00043  beqz        $s6, . + 4 + (0x43 << 2)
    ctx->pc = 0x54B924u;
    {
        const bool branch_taken_0x54b924 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B924u;
        // 0x54b928: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b924) {
            ctx->pc = 0x54BA34u;
            goto label_54ba34;
        }
    }
    ctx->pc = 0x54B92Cu;
    // 0x54b92c: 0x24170e60  addiu       $s7, $zero, 0xE60
    ctx->pc = 0x54b92cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54b930: 0x2971818  mult        $v1, $s4, $s7
    ctx->pc = 0x54b930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54b934: 0x0  nop
    ctx->pc = 0x54b934u;
    // NOP
label_54b938:
    // 0x54b938: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54b938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54b93c: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x54b93cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54b940: 0x8eb10000  lw          $s1, 0x0($s5)
    ctx->pc = 0x54b940u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x54b944: 0x2a22023  subu        $a0, $s5, $v0
    ctx->pc = 0x54b944u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x54b948: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x54b948u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x54b94c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x54b94cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x54b950: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x54b950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x54b954: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x54b954u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x54b958: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x54b958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x54b95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54b95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b960: 0xc14e112  jal         func_538448
    ctx->pc = 0x54B960u;
    SET_GPR_U32(ctx, 31, 0x54B968u);
    ctx->pc = 0x54B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B960u;
    // 0x54b964: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538448u, 0x54B960u, 0x54B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B968u;
label_54b968:
    // 0x54b968: 0x8f838eec  lw          $v1, -0x7114($gp)
    ctx->pc = 0x54b968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54b96c: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x54b96cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x54b970: 0x8e040ac0  lw          $a0, 0xAC0($s0)
    ctx->pc = 0x54b970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2752)));
    // 0x54b974: 0x2a32823  subu        $a1, $s5, $v1
    ctx->pc = 0x54b974u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x54b978: 0x8e220ac0  lw          $v0, 0xAC0($s1)
    ctx->pc = 0x54b978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2752)));
    // 0x54b97c: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x54b97cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x54b980: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x54b980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b984: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x54b984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x54b988: 0xc153f0c  jal         func_54FC30
    ctx->pc = 0x54B988u;
    SET_GPR_U32(ctx, 31, 0x54B990u);
    ctx->pc = 0x54B98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B988u;
    // 0x54b98c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FC30u, 0x54B988u, 0x54B990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B990u;
label_54b990:
    // 0x54b990: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x54b990u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x54b994: 0x26040400  addiu       $a0, $s0, 0x400
    ctx->pc = 0x54b994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x54b998: 0x26250400  addiu       $a1, $s1, 0x400
    ctx->pc = 0x54b998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x54b99c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x54B99Cu;
    SET_GPR_U32(ctx, 31, 0x54B9A4u);
    ctx->pc = 0x54B9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B99Cu;
    // 0x54b9a0: 0x240606c0  addiu       $a2, $zero, 0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x54B99Cu, 0x54B9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B9A4u;
label_54b9a4:
    // 0x54b9a4: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x54b9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x54b9a8: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x54b9a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x54b9ac: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x54b9acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x54b9b0: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x54b9b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x54b9b4: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x54B9B4u;
    {
        const bool branch_taken_0x54b9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B9B4u;
        // 0x54b9b8: 0x2971818  mult        $v1, $s4, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b9b4) {
            ctx->pc = 0x54B938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b938;
        }
    }
    ctx->pc = 0x54B9BCu;
    // 0x54b9bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x54B9BCu;
    {
        const bool branch_taken_0x54b9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B9BCu;
        // 0x54b9c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b9bc) {
            ctx->pc = 0x54BA38u;
            goto label_54ba38;
        }
    }
    ctx->pc = 0x54B9C4u;
label_54b9c4:
    // 0x54b9c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54b9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b9c8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x54b9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x54b9cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54b9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b9d0: 0xc206886  jal         func_81A218
    ctx->pc = 0x54B9D0u;
    SET_GPR_U32(ctx, 31, 0x54B9D8u);
    ctx->pc = 0x54B9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B9D0u;
    // 0x54b9d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x54B9D0u, 0x54B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B9D8u;
label_54b9d8:
    // 0x54b9d8: 0x96630008  lhu         $v1, 0x8($s3)
    ctx->pc = 0x54b9d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x54b9dc: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x54B9DCu;
    {
        const bool branch_taken_0x54b9dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B9DCu;
        // 0x54b9e0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b9dc) {
            ctx->pc = 0x54BA34u;
            goto label_54ba34;
        }
    }
    ctx->pc = 0x54B9E4u;
    // 0x54b9e4: 0x24140e60  addiu       $s4, $zero, 0xE60
    ctx->pc = 0x54b9e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
label_54b9e8:
    // 0x54b9e8: 0x2341818  mult        $v1, $s1, $s4
    ctx->pc = 0x54b9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54b9ec: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x54b9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54b9f0: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54b9f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54b9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b9f8: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x54b9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x54b9fc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x54b9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x54ba00: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x54ba00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x54ba04: 0xc14e126  jal         func_538498
    ctx->pc = 0x54BA04u;
    SET_GPR_U32(ctx, 31, 0x54BA0Cu);
    ctx->pc = 0x54BA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BA04u;
    // 0x54ba08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538498u, 0x54BA04u, 0x54BA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BA0Cu;
label_54ba0c:
    // 0x54ba0c: 0x26040a78  addiu       $a0, $s0, 0xA78
    ctx->pc = 0x54ba0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x54ba10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x54ba10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ba14: 0xc206886  jal         func_81A218
    ctx->pc = 0x54BA14u;
    SET_GPR_U32(ctx, 31, 0x54BA1Cu);
    ctx->pc = 0x54BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BA14u;
    // 0x54ba18: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x54BA14u, 0x54BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BA1Cu;
label_54ba1c:
    // 0x54ba1c: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x54ba1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54ba20: 0x96630008  lhu         $v1, 0x8($s3)
    ctx->pc = 0x54ba20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x54ba24: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x54ba24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x54ba28: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x54ba28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x54ba2c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x54BA2Cu;
    {
        const bool branch_taken_0x54ba2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BA2Cu;
        // 0x54ba30: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ba2c) {
            ctx->pc = 0x54B9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b9e8;
        }
    }
    ctx->pc = 0x54BA34u;
label_54ba34:
    // 0x54ba34: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x54ba34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_54ba38:
    // 0x54ba38: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x54ba38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54ba3c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x54ba3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54ba40: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x54ba40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54ba44: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x54ba44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54ba48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x54ba48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54ba4c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x54ba4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54ba50: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x54ba50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54ba54: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x54ba54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54ba58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54ba58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54ba5c: 0x3e00008  jr          $ra
    ctx->pc = 0x54BA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BA5Cu;
        // 0x54ba60: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54BA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54BA64u;
    // 0x54ba64: 0x0  nop
    ctx->pc = 0x54ba64u;
    // NOP
    // 0x54ba68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x54ba68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x54ba6c: 0x24020e60  addiu       $v0, $zero, 0xE60
    ctx->pc = 0x54ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54ba70: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x54ba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x54ba74: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x54ba74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x54ba78: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x54ba78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ba7c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x54ba7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x54ba80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54ba80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ba84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x54ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x54ba88: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x54ba88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ba8c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x54ba8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x54ba90: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x54ba90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54ba94: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x54ba94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x54ba98: 0x2633001c  addiu       $s3, $s1, 0x1C
    ctx->pc = 0x54ba98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x54ba9c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x54ba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x54baa0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x54baa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54baa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54baa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54baa8: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x54baa8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54baac: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x54baacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x54bab0: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x54bab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x54bab4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x54bab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x54bab8: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x54bab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54babc: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x54babcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bac0: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x54bac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    // 0x54bac4: 0x96060008  lhu         $a2, 0x8($s0)
    ctx->pc = 0x54bac4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x54bac8: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x54bac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x54bacc: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x54baccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54bad0: 0x3012  mflo        $a2
    ctx->pc = 0x54bad0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54bad4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54BAD4u;
    SET_GPR_U32(ctx, 31, 0x54BADCu);
    ctx->pc = 0x54BAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BAD4u;
    // 0x54bad8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54BAD4u, 0x54BADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BADCu;
label_54badc:
    // 0x54badc: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x54badcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x54bae0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54bae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bae4: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x54bae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54bae8: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x54bae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54baec: 0x6a03000f  ldl         $v1, 0xF($s0)
    ctx->pc = 0x54baecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x54baf0: 0x6e030008  ldr         $v1, 0x8($s0)
    ctx->pc = 0x54baf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x54baf4: 0x6a050017  ldl         $a1, 0x17($s0)
    ctx->pc = 0x54baf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x54baf8: 0x6e050010  ldr         $a1, 0x10($s0)
    ctx->pc = 0x54baf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x54bafc: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x54bafcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x54bb00: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x54bb00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb04: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x54bb04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb08: 0xb223000f  sdl         $v1, 0xF($s1)
    ctx->pc = 0x54bb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb0c: 0xb6230008  sdr         $v1, 0x8($s1)
    ctx->pc = 0x54bb0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb10: 0xb2250017  sdl         $a1, 0x17($s1)
    ctx->pc = 0x54bb10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb14: 0xb6250010  sdr         $a1, 0x10($s1)
    ctx->pc = 0x54bb14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb18: 0x26160014  addiu       $s6, $s0, 0x14
    ctx->pc = 0x54bb18u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x54bb1c: 0xae260018  sw          $a2, 0x18($s1)
    ctx->pc = 0x54bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 6));
    // 0x54bb20: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x54bb20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x54bb24: 0xd20018  mult        $zero, $a2, $s2
    ctx->pc = 0x54bb24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54bb28: 0x3012  mflo        $a2
    ctx->pc = 0x54bb28u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54bb2c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54BB2Cu;
    SET_GPR_U32(ctx, 31, 0x54BB34u);
    ctx->pc = 0x54BB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BB2Cu;
    // 0x54bb30: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54BB2Cu, 0x54BB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BB34u;
label_54bb34:
    // 0x54bb34: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x54bb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x54bb38: 0x721018  mult        $v0, $v1, $s2
    ctx->pc = 0x54bb38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54bb3c: 0x539821  addu        $s3, $v0, $s3
    ctx->pc = 0x54bb3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_54bb40:
    // 0x54bb40: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x54bb40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x54bb44: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x54bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x54bb48: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x54bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x54bb4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54bb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bb50: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x54bb50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54bb54: 0x3012  mflo        $a2
    ctx->pc = 0x54bb54u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54bb58: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54BB58u;
    SET_GPR_U32(ctx, 31, 0x54BB60u);
    ctx->pc = 0x54BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BB58u;
    // 0x54bb5c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54BB58u, 0x54BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BB60u;
label_54bb60:
    // 0x54bb60: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x54bb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x54bb64: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x54bb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x54bb68: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x54bb68u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x54bb6c: 0x951818  mult        $v1, $a0, $s5
    ctx->pc = 0x54bb6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54bb70: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x54bb70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x54bb74: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x54BB74u;
    {
        const bool branch_taken_0x54bb74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BB74u;
        // 0x54bb78: 0x739821  addu        $s3, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bb74) {
            ctx->pc = 0x54BB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bb40;
        }
    }
    ctx->pc = 0x54BB7Cu;
    // 0x54bb7c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x54bb7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54bb80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54bb84: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x54bb84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54bb88: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x54bb88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54bb8c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x54bb8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54bb90: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x54bb90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54bb94: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x54bb94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54bb98: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x54bb98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54bb9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54bb9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54bba0: 0x3e00008  jr          $ra
    ctx->pc = 0x54BBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BBA0u;
        // 0x54bba4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54BBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54BBA8u;
    // 0x54bba8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x54bba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x54bbac: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x54bbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x54bbb0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x54bbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x54bbb4: 0x24b1000c  addiu       $s1, $a1, 0xC
    ctx->pc = 0x54bbb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x54bbb8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x54bbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x54bbbc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x54bbbcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bbc0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x54bbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x54bbc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54bbc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bbc8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x54bbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x54bbcc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x54bbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x54bbd0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x54bbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x54bbd4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x54bbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x54bbd8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x54bbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x54bbdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x54bbdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54bbe0: 0x96e20008  lhu         $v0, 0x8($s7)
    ctx->pc = 0x54bbe0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x54bbe4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x54bbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x54bbe8: 0x104000bd  beqz        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x54BBE8u;
    {
        const bool branch_taken_0x54bbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BBE8u;
        // 0x54bbec: 0x8ef20000  lw          $s2, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bbe8) {
            ctx->pc = 0x54BEE0u;
            goto label_54bee0;
        }
    }
    ctx->pc = 0x54BBF0u;
    // 0x54bbf0: 0x264408e4  addiu       $a0, $s2, 0x8E4
    ctx->pc = 0x54bbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2276));
    // 0x54bbf4: 0x0  nop
    ctx->pc = 0x54bbf4u;
    // NOP
label_54bbf8:
    // 0x54bbf8: 0x262308e4  addiu       $v1, $s1, 0x8E4
    ctx->pc = 0x54bbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2276));
    // 0x54bbfc: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x54bbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x54bc00: 0x6a260407  ldl         $a2, 0x407($s1)
    ctx->pc = 0x54bc00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1031); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54bc04: 0x6e260400  ldr         $a2, 0x400($s1)
    ctx->pc = 0x54bc04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54bc08: 0x8e270408  lw          $a3, 0x408($s1)
    ctx->pc = 0x54bc08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1032)));
    // 0x54bc0c: 0xb2460407  sdl         $a2, 0x407($s2)
    ctx->pc = 0x54bc0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1031); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc10: 0xb6460400  sdr         $a2, 0x400($s2)
    ctx->pc = 0x54bc10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc14: 0xae470408  sw          $a3, 0x408($s2)
    ctx->pc = 0x54bc14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1032), GPR_U32(ctx, 7));
    // 0x54bc18: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x54bc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x54bc1c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x54BC1Cu;
    {
        const bool branch_taken_0x54bc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BC1Cu;
        // 0x54bc20: 0x26260ab8  addiu       $a2, $s1, 0xAB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bc1c) {
            ctx->pc = 0x54BCA8u;
            goto label_54bca8;
        }
    }
    ctx->pc = 0x54BC24u;
    // 0x54bc24: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x54bc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x54bc28: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x54bc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x54bc2c: 0x26470e60  addiu       $a3, $s2, 0xE60
    ctx->pc = 0x54bc2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 3680));
    // 0x54bc30: 0x26450a78  addiu       $a1, $s2, 0xA78
    ctx->pc = 0x54bc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2680));
    // 0x54bc34: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x54bc34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x54bc38: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x54bc38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x54bc3c: 0x26220a64  addiu       $v0, $s1, 0xA64
    ctx->pc = 0x54bc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2660));
    // 0x54bc40: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x54bc40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x54bc44: 0x26560cc0  addiu       $s6, $s2, 0xCC0
    ctx->pc = 0x54bc44u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 3264));
    // 0x54bc48: 0x26350cc0  addiu       $s5, $s1, 0xCC0
    ctx->pc = 0x54bc48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 3264));
    // 0x54bc4c: 0x26330e40  addiu       $s3, $s1, 0xE40
    ctx->pc = 0x54bc4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 3648));
    // 0x54bc50: 0x263e0a78  addiu       $fp, $s1, 0xA78
    ctx->pc = 0x54bc50u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
label_54bc54:
    // 0x54bc54: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x54bc54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x54bc58: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x54bc58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x54bc5c: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x54bc5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x54bc60: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x54bc60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x54bc64: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x54bc64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x54bc68: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x54bc68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x54bc6c: 0x6866001f  ldl         $a2, 0x1F($v1)
    ctx->pc = 0x54bc6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54bc70: 0x6c660018  ldr         $a2, 0x18($v1)
    ctx->pc = 0x54bc70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54bc74: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x54bc74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc78: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x54bc78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc7c: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x54bc7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc80: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x54bc80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc84: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x54bc84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc88: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x54bc88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc8c: 0xb086001f  sdl         $a2, 0x1F($a0)
    ctx->pc = 0x54bc8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc90: 0xb4860018  sdr         $a2, 0x18($a0)
    ctx->pc = 0x54bc90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bc94: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54bc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54bc98: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x54BC98u;
    {
        const bool branch_taken_0x54bc98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BC98u;
        // 0x54bc9c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bc98) {
            ctx->pc = 0x54BC54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bc54;
        }
    }
    ctx->pc = 0x54BCA0u;
    // 0x54bca0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x54BCA0u;
    {
        const bool branch_taken_0x54bca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54bca0) {
            ctx->pc = 0x54BD08u;
            goto label_54bd08;
        }
    }
    ctx->pc = 0x54BCA8u;
label_54bca8:
    // 0x54bca8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x54bca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x54bcac: 0x26470a78  addiu       $a3, $s2, 0xA78
    ctx->pc = 0x54bcacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2680));
    // 0x54bcb0: 0x26280ab8  addiu       $t0, $s1, 0xAB8
    ctx->pc = 0x54bcb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 2744));
    // 0x54bcb4: 0x26490e60  addiu       $t1, $s2, 0xE60
    ctx->pc = 0x54bcb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 3680));
    // 0x54bcb8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x54bcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x54bcbc: 0x26220a64  addiu       $v0, $s1, 0xA64
    ctx->pc = 0x54bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2660));
    // 0x54bcc0: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x54bcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x54bcc4: 0x26560cc0  addiu       $s6, $s2, 0xCC0
    ctx->pc = 0x54bcc4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 3264));
    // 0x54bcc8: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x54bcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x54bccc: 0x26350cc0  addiu       $s5, $s1, 0xCC0
    ctx->pc = 0x54bcccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 3264));
    // 0x54bcd0: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x54bcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x54bcd4: 0x26330e40  addiu       $s3, $s1, 0xE40
    ctx->pc = 0x54bcd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 3648));
    // 0x54bcd8: 0x263e0a78  addiu       $fp, $s1, 0xA78
    ctx->pc = 0x54bcd8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
label_54bcdc:
    // 0x54bcdc: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x54bcdcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54bce0: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x54bce0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x54bce4: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x54bce4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54bce8: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x54bce8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x54bcec: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x54bcecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x54bcf0: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x54bcf0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x54bcf4: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x54bcf4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x54bcf8: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x54bcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x54bcfc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54bcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54bd00: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x54BD00u;
    {
        const bool branch_taken_0x54bd00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BD00u;
        // 0x54bd04: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bd00) {
            ctx->pc = 0x54BCDCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bcdc;
        }
    }
    ctx->pc = 0x54BD08u;
label_54bd08:
    // 0x54bd08: 0x68690007  ldl         $t1, 0x7($v1)
    ctx->pc = 0x54bd08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x54bd0c: 0x6c690000  ldr         $t1, 0x0($v1)
    ctx->pc = 0x54bd0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x54bd10: 0x6862000f  ldl         $v0, 0xF($v1)
    ctx->pc = 0x54bd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54bd14: 0x6c620008  ldr         $v0, 0x8($v1)
    ctx->pc = 0x54bd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54bd18: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x54bd18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54bd1c: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x54bd1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd20: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x54bd20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd24: 0xb082000f  sdl         $v0, 0xF($a0)
    ctx->pc = 0x54bd24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd28: 0xb4820008  sdr         $v0, 0x8($a0)
    ctx->pc = 0x54bd28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54bd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bd30: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x54bd30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x54bd34: 0x2414007c  addiu       $s4, $zero, 0x7C
    ctx->pc = 0x54bd34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x54bd38: 0x2142018  mult        $a0, $s0, $s4
    ctx->pc = 0x54bd38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54bd3c: 0x0  nop
    ctx->pc = 0x54bd3cu;
    // NOP
label_54bd40:
    // 0x54bd40: 0x2484040c  addiu       $a0, $a0, 0x40C
    ctx->pc = 0x54bd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1036));
    // 0x54bd44: 0x2242821  addu        $a1, $s1, $a0
    ctx->pc = 0x54bd44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x54bd48: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x54BD48u;
    SET_GPR_U32(ctx, 31, 0x54BD50u);
    ctx->pc = 0x54BD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BD48u;
    // 0x54bd4c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x54BD48u, 0x54BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BD50u;
label_54bd50:
    // 0x54bd50: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54bd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54bd54: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54bd54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54bd58: 0x2e03000a  sltiu       $v1, $s0, 0xA
    ctx->pc = 0x54bd58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x54bd5c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54BD5Cu;
    {
        const bool branch_taken_0x54bd5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BD5Cu;
        // 0x54bd60: 0x2142018  mult        $a0, $s0, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bd5c) {
            ctx->pc = 0x54BD40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bd40;
        }
    }
    ctx->pc = 0x54BD64u;
    // 0x54bd64: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54bd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bd68: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x54bd68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bd6c: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x54bd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x54bd70: 0x6a270acb  ldl         $a3, 0xACB($s1)
    ctx->pc = 0x54bd70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2763); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x54bd74: 0x6e270ac4  ldr         $a3, 0xAC4($s1)
    ctx->pc = 0x54bd74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2756); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x54bd78: 0x8e280acc  lw          $t0, 0xACC($s1)
    ctx->pc = 0x54bd78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2764)));
    // 0x54bd7c: 0xb2470acb  sdl         $a3, 0xACB($s2)
    ctx->pc = 0x54bd7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 2763); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd80: 0xb6470ac4  sdr         $a3, 0xAC4($s2)
    ctx->pc = 0x54bd80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 2756); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bd84: 0xae480acc  sw          $t0, 0xACC($s2)
    ctx->pc = 0x54bd84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2764), GPR_U32(ctx, 8));
    // 0x54bd88: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x54bd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x54bd8c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x54BD8Cu;
    {
        const bool branch_taken_0x54bd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54bd8c) {
            ctx->pc = 0x54BDE8u;
            goto label_54bde8;
        }
    }
    ctx->pc = 0x54BD94u;
label_54bd94:
    // 0x54bd94: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x54bd94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54bd98: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x54bd98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54bd9c: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x54bd9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x54bda0: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x54bda0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x54bda4: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x54bda4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x54bda8: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x54bda8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x54bdac: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x54bdacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x54bdb0: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x54bdb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x54bdb4: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x54bdb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdb8: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x54bdb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdbc: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x54bdbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdc0: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x54bdc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdc4: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x54bdc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdc8: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x54bdc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdcc: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x54bdccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdd0: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x54bdd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bdd4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54bdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54bdd8: 0x1473ffee  bne         $v1, $s3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x54BDD8u;
    {
        const bool branch_taken_0x54bdd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x54BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BDD8u;
        // 0x54bddc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bdd8) {
            ctx->pc = 0x54BD94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bd94;
        }
    }
    ctx->pc = 0x54BDE0u;
    // 0x54bde0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x54BDE0u;
    {
        const bool branch_taken_0x54bde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54bde0) {
            ctx->pc = 0x54BE14u;
            goto label_54be14;
        }
    }
    ctx->pc = 0x54BDE8u;
label_54bde8:
    // 0x54bde8: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x54bde8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54bdec: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x54bdecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x54bdf0: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x54bdf0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54bdf4: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x54bdf4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x54bdf8: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x54bdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x54bdfc: 0xfc850008  sd          $a1, 0x8($a0)
    ctx->pc = 0x54bdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 5));
    // 0x54be00: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x54be00u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x54be04: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x54be04u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x54be08: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54be08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54be0c: 0x1473fff6  bne         $v1, $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x54BE0Cu;
    {
        const bool branch_taken_0x54be0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x54BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BE0Cu;
        // 0x54be10: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54be0c) {
            ctx->pc = 0x54BDE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bde8;
        }
    }
    ctx->pc = 0x54BE14u;
label_54be14:
    // 0x54be14: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x54be14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x54be18: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x54be18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x54be1c: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x54be1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x54be20: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x54be20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x54be24: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x54be24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54be28: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x54be28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54be2c: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x54be2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54be30: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x54be30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54be34: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x54be34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54be38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54be38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54be3c: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x54be3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x54be40: 0x2413007c  addiu       $s3, $zero, 0x7C
    ctx->pc = 0x54be40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x54be44: 0x2132018  mult        $a0, $s0, $s3
    ctx->pc = 0x54be44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_54be48:
    // 0x54be48: 0x24840ad0  addiu       $a0, $a0, 0xAD0
    ctx->pc = 0x54be48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2768));
    // 0x54be4c: 0x2242821  addu        $a1, $s1, $a0
    ctx->pc = 0x54be4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x54be50: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x54BE50u;
    SET_GPR_U32(ctx, 31, 0x54BE58u);
    ctx->pc = 0x54BE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BE50u;
    // 0x54be54: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x54BE50u, 0x54BE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BE58u;
label_54be58:
    // 0x54be58: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54be58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54be5c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54be5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54be60: 0x2e030004  sltiu       $v1, $s0, 0x4
    ctx->pc = 0x54be60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x54be64: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54BE64u;
    {
        const bool branch_taken_0x54be64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BE64u;
        // 0x54be68: 0x2132018  mult        $a0, $s0, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54be64) {
            ctx->pc = 0x54BE48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54be48;
        }
    }
    ctx->pc = 0x54BE6Cu;
    // 0x54be6c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x54be6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x54be70: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x54be70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_54be74:
    // 0x54be74: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x54be74u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54be78: 0xdc470008  ld          $a3, 0x8($v0)
    ctx->pc = 0x54be78u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54be7c: 0xdc480010  ld          $t0, 0x10($v0)
    ctx->pc = 0x54be7cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x54be80: 0xdc490018  ld          $t1, 0x18($v0)
    ctx->pc = 0x54be80u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x54be84: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x54be84u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x54be88: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x54be88u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
    // 0x54be8c: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x54be8cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
    // 0x54be90: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x54be90u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
    // 0x54be94: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x54be94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x54be98: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x54be98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54be9c: 0x1444fff5  bne         $v0, $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x54BE9Cu;
    {
        const bool branch_taken_0x54be9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x54BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BE9Cu;
        // 0x54bea0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54be9c) {
            ctx->pc = 0x54BE74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54be74;
        }
    }
    ctx->pc = 0x54BEA4u;
    // 0x54bea4: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x54bea4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54bea8: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x54bea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54beac: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x54beacu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x54beb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54beb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54beb4: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x54beb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x54beb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54beb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bebc: 0x26310e60  addiu       $s1, $s1, 0xE60
    ctx->pc = 0x54bebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3680));
    // 0x54bec0: 0xc14e054  jal         func_538150
    ctx->pc = 0x54BEC0u;
    SET_GPR_U32(ctx, 31, 0x54BEC8u);
    ctx->pc = 0x54BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BEC0u;
    // 0x54bec4: 0x8fb20008  lw          $s2, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538150u, 0x54BEC0u, 0x54BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BEC8u;
label_54bec8:
    // 0x54bec8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x54bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x54becc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x54beccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54bed0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x54bed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54bed4: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x54bed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x54bed8: 0x5440ff47  bnel        $v0, $zero, . + 4 + (-0xB9 << 2)
    ctx->pc = 0x54BED8u;
    {
        const bool branch_taken_0x54bed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54bed8) {
            ctx->pc = 0x54BEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54BED8u;
            // 0x54bedc: 0x264408e4  addiu       $a0, $s2, 0x8E4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54BBF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bbf8;
        }
    }
    ctx->pc = 0x54BEE0u;
label_54bee0:
    // 0x54bee0: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x54bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x54bee4: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x54bee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54bee8: 0x26310e60  addiu       $s1, $s1, 0xE60
    ctx->pc = 0x54bee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3680));
    // 0x54beec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54beecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bef0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x54bef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54bef4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54bef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bef8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x54bef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54befc: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x54befcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54bf00: 0x3012  mflo        $a2
    ctx->pc = 0x54bf00u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54bf04: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54BF04u;
    SET_GPR_U32(ctx, 31, 0x54BF0Cu);
    ctx->pc = 0x54BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BF04u;
    // 0x54bf08: 0x24130030  addiu       $s3, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54BF04u, 0x54BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BF0Cu;
label_54bf0c:
    // 0x54bf0c: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x54bf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x54bf10: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x54bf10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x54bf14: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x54bf14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54bf18: 0x718021  addu        $s0, $v1, $s1
    ctx->pc = 0x54bf18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x54bf1c: 0x0  nop
    ctx->pc = 0x54bf1cu;
    // NOP
label_54bf20:
    // 0x54bf20: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x54bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x54bf24: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x54bf24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x54bf28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54bf28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bf2c: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x54bf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x54bf30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x54bf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54bf34: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x54bf34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54bf38: 0x3012  mflo        $a2
    ctx->pc = 0x54bf38u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54bf3c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54BF3Cu;
    SET_GPR_U32(ctx, 31, 0x54BF44u);
    ctx->pc = 0x54BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BF3Cu;
    // 0x54bf40: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54BF3Cu, 0x54BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BF44u;
label_54bf44:
    // 0x54bf44: 0x8ee40004  lw          $a0, 0x4($s7)
    ctx->pc = 0x54bf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x54bf48: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x54bf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x54bf4c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x54bf4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54bf50: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x54bf50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x54bf54: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x54bf54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x54bf58: 0x732018  mult        $a0, $v1, $s3
    ctx->pc = 0x54bf58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54bf5c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x54BF5Cu;
    {
        const bool branch_taken_0x54bf5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BF5Cu;
        // 0x54bf60: 0x908021  addu        $s0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bf5c) {
            ctx->pc = 0x54BF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bf20;
        }
    }
    ctx->pc = 0x54BF64u;
    // 0x54bf64: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x54bf64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x54bf68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54bf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54bf6c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x54bf6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54bf70: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x54bf70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54bf74: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x54bf74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54bf78: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x54bf78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54bf7c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x54bf7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54bf80: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x54bf80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54bf84: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x54bf84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54bf88: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x54bf88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54bf8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54bf8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54bf90: 0x3e00008  jr          $ra
    ctx->pc = 0x54BF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BF90u;
        // 0x54bf94: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54BF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54BF98u;
    // 0x54bf98: 0x8f848eec  lw          $a0, -0x7114($gp)
    ctx->pc = 0x54bf98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54bf9c: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x54bf9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54bfa0: 0x24060e60  addiu       $a2, $zero, 0xE60
    ctx->pc = 0x54bfa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54bfa4: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x54bfa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x54bfa8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x54bfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x54bfac: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x54bfacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x54bfb0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x54bfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x54bfb4: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x54bfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x54bfb8: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x54bfb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54bfbc: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x54bfbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54bfc0: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x54bfc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54bfc4: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x54bfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x54bfc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x54bfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54bfcc: 0x3e00008  jr          $ra
    ctx->pc = 0x54BFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BFCCu;
        // 0x54bfd0: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54BFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54BFD4u;
    // 0x54bfd4: 0x0  nop
    ctx->pc = 0x54bfd4u;
    // NOP
}
