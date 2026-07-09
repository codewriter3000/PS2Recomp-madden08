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

// Function: FUN_0070e570
// Address: 0x70e570 - 0x70e698
void FUN_0070e570_0x70e570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070e570_0x70e570");
#endif

    switch (ctx->pc) {
        case 0x70e5a0u: goto label_70e5a0;
        case 0x70e5b0u: goto label_70e5b0;
        case 0x70e5bcu: goto label_70e5bc;
        case 0x70e5d0u: goto label_70e5d0;
        case 0x70e5dcu: goto label_70e5dc;
        case 0x70e618u: goto label_70e618;
        case 0x70e62cu: goto label_70e62c;
        case 0x70e638u: goto label_70e638;
        case 0x70e66cu: goto label_70e66c;
        case 0x70e678u: goto label_70e678;
        default: break;
    }

    ctx->pc = 0x70e570u;

    // 0x70e570: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x70e570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x70e574: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x70e574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x70e578: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x70e578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x70e57c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x70e57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e580: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x70e580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x70e584: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70e584u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e588: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x70e588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x70e58c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x70e58cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x70e590: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x70e590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x70e594: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70e594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70e598: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E598u;
    SET_GPR_U32(ctx, 31, 0x70E5A0u);
    ctx->pc = 0x70E59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E598u;
    // 0x70e59c: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E598u, 0x70E5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E5A0u;
label_70e5a0:
    // 0x70e5a0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x70e5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x70e5a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e5a8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E5A8u;
    SET_GPR_U32(ctx, 31, 0x70E5B0u);
    ctx->pc = 0x70E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E5A8u;
    // 0x70e5ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E5A8u, 0x70E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E5B0u;
label_70e5b0:
    // 0x70e5b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e5b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e5b4: 0xc126894  jal         func_49A250
    ctx->pc = 0x70E5B4u;
    SET_GPR_U32(ctx, 31, 0x70E5BCu);
    ctx->pc = 0x70E5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E5B4u;
    // 0x70e5b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A250u, 0x70E5B4u, 0x70E5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E5BCu;
label_70e5bc:
    // 0x70e5bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x70e5bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e5c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70e5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e5c4: 0x26055400  addiu       $a1, $s0, 0x5400
    ctx->pc = 0x70e5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 21504));
    // 0x70e5c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70E5C8u;
    SET_GPR_U32(ctx, 31, 0x70E5D0u);
    ctx->pc = 0x70E5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E5C8u;
    // 0x70e5cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70E5C8u, 0x70E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E5D0u;
label_70e5d0:
    // 0x70e5d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x70e5d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e5d4: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E5D4u;
    SET_GPR_U32(ctx, 31, 0x70E5DCu);
    ctx->pc = 0x70E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E5D4u;
    // 0x70e5d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E5D4u, 0x70E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E5DCu;
label_70e5dc:
    // 0x70e5dc: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x70e5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x70e5e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70e5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e5e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x70e5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x70e5e8: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x70E5E8u;
    {
        const bool branch_taken_0x70e5e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x70E5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E5E8u;
        // 0x70e5ec: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e5e8) {
            ctx->pc = 0x70E600u;
            goto label_70e600;
        }
    }
    ctx->pc = 0x70E5F0u;
    // 0x70e5f0: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70E5F0u;
    {
        const bool branch_taken_0x70e5f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x70E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E5F0u;
        // 0x70e5f4: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e5f0) {
            ctx->pc = 0x70E600u;
            goto label_70e600;
        }
    }
    ctx->pc = 0x70E5F8u;
    // 0x70e5f8: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70E5F8u;
    {
        const bool branch_taken_0x70e5f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x70E5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E5F8u;
        // 0x70e5fc: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e5f8) {
            ctx->pc = 0x70E608u;
            goto label_70e608;
        }
    }
    ctx->pc = 0x70E600u;
label_70e600:
    // 0x70e600: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x70e600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x70e604: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70e604u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
label_70e608:
    // 0x70e608: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70e608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e60c: 0x26028688  addiu       $v0, $s0, -0x7978
    ctx->pc = 0x70e60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
    // 0x70e610: 0xc126894  jal         func_49A250
    ctx->pc = 0x70E610u;
    SET_GPR_U32(ctx, 31, 0x70E618u);
    ctx->pc = 0x70E614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E610u;
    // 0x70e614: 0xa045000b  sb          $a1, 0xB($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A250u, 0x70E610u, 0x70E618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E618u;
label_70e618:
    // 0x70e618: 0x26855400  addiu       $a1, $s4, 0x5400
    ctx->pc = 0x70e618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 21504));
    // 0x70e61c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x70e61cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e620: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70e620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e624: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70E624u;
    SET_GPR_U32(ctx, 31, 0x70E62Cu);
    ctx->pc = 0x70E628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E624u;
    // 0x70e628: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70E624u, 0x70E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E62Cu;
label_70e62c:
    // 0x70e62c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x70e62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e630: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E630u;
    SET_GPR_U32(ctx, 31, 0x70E638u);
    ctx->pc = 0x70E634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E630u;
    // 0x70e634: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E630u, 0x70E638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E638u;
label_70e638:
    // 0x70e638: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x70e638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x70e63c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70e63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e640: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x70e640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x70e644: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x70E644u;
    {
        const bool branch_taken_0x70e644 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x70E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E644u;
        // 0x70e648: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e644) {
            ctx->pc = 0x70E65Cu;
            goto label_70e65c;
        }
    }
    ctx->pc = 0x70E64Cu;
    // 0x70e64c: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70E64Cu;
    {
        const bool branch_taken_0x70e64c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x70E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E64Cu;
        // 0x70e650: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e64c) {
            ctx->pc = 0x70E65Cu;
            goto label_70e65c;
        }
    }
    ctx->pc = 0x70E654u;
    // 0x70e654: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70E654u;
    {
        const bool branch_taken_0x70e654 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x70E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E654u;
        // 0x70e658: 0x26028688  addiu       $v0, $s0, -0x7978 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e654) {
            ctx->pc = 0x70E664u;
            goto label_70e664;
        }
    }
    ctx->pc = 0x70E65Cu;
label_70e65c:
    // 0x70e65c: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x70e65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x70e660: 0x26028688  addiu       $v0, $s0, -0x7978
    ctx->pc = 0x70e660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
label_70e664:
    // 0x70e664: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E664u;
    SET_GPR_U32(ctx, 31, 0x70E66Cu);
    ctx->pc = 0x70E668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E664u;
    // 0x70e668: 0xa045001b  sb          $a1, 0x1B($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E664u, 0x70E66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E66Cu;
label_70e66c:
    // 0x70e66c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e670: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70E670u;
    SET_GPR_U32(ctx, 31, 0x70E678u);
    ctx->pc = 0x70E674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E670u;
    // 0x70e674: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70E670u, 0x70E678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E678u;
label_70e678:
    // 0x70e678: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x70e678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70e67c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x70e67cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70e680: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x70e680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70e684: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x70e684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70e688: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x70e688u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70e68c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70e68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e690: 0x3e00008  jr          $ra
    ctx->pc = 0x70E690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E690u;
        // 0x70e694: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E698u;
}
