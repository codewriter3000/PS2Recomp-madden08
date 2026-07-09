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

// Function: sub_0083E548
// Address: 0x83e548 - 0x83e878
void sub_0083E548_0x83e548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083E548_0x83e548");
#endif

    switch (ctx->pc) {
        case 0x83e5acu: goto label_83e5ac;
        case 0x83e624u: goto label_83e624;
        case 0x83e658u: goto label_83e658;
        case 0x83e6a0u: goto label_83e6a0;
        case 0x83e70cu: goto label_83e70c;
        case 0x83e748u: goto label_83e748;
        case 0x83e778u: goto label_83e778;
        case 0x83e7e8u: goto label_83e7e8;
        case 0x83e824u: goto label_83e824;
        default: break;
    }

    ctx->pc = 0x83e548u;

    // 0x83e548: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x83e548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x83e54c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x83e54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x83e550: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x83e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x83e554: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x83e554u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e558: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x83e558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x83e55c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x83e55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e560: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x83e560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x83e564: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x83e564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x83e568: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x83e568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x83e56c: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x83e56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e570: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x83e570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x83e574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83e574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83e578: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x83e578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83e57c: 0x506000b5  beql        $v1, $zero, . + 4 + (0xB5 << 2)
    ctx->pc = 0x83E57Cu;
    {
        const bool branch_taken_0x83e57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83e57c) {
            ctx->pc = 0x83E580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E57Cu;
            // 0x83e580: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E854u;
            goto label_83e854;
        }
    }
    ctx->pc = 0x83E584u;
    // 0x83e584: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x83e584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x83e588: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x83E588u;
    {
        const bool branch_taken_0x83e588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E588u;
        // 0x83e58c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e588) {
            ctx->pc = 0x83E5B0u;
            goto label_83e5b0;
        }
    }
    ctx->pc = 0x83E590u;
    // 0x83e590: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x83e590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x83e594: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83E594u;
    {
        const bool branch_taken_0x83e594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E594u;
        // 0x83e598: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e594) {
            ctx->pc = 0x83E5A4u;
            goto label_83e5a4;
        }
    }
    ctx->pc = 0x83E59Cu;
    // 0x83e59c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x83E59Cu;
    {
        const bool branch_taken_0x83e59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E59Cu;
        // 0x83e5a0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e59c) {
            ctx->pc = 0x83E5B0u;
            goto label_83e5b0;
        }
    }
    ctx->pc = 0x83E5A4u;
label_83e5a4:
    // 0x83e5a4: 0xc20f8da  jal         func_83E368
    ctx->pc = 0x83E5A4u;
    SET_GPR_U32(ctx, 31, 0x83E5ACu);
    ctx->pc = 0x83E5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E5A4u;
    // 0x83e5a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E368u, 0x83E5A4u, 0x83E5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E5ACu;
label_83e5ac:
    // 0x83e5ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83e5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83e5b0:
    // 0x83e5b0: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x83e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x83e5b4: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x83e5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e5b8: 0x8cd10004  lw          $s1, 0x4($a2)
    ctx->pc = 0x83e5b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x83e5bc: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x83E5BCu;
    {
        const bool branch_taken_0x83e5bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E5BCu;
        // 0x83e5c0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e5bc) {
            ctx->pc = 0x83E5C8u;
            goto label_83e5c8;
        }
    }
    ctx->pc = 0x83E5C4u;
    // 0x83e5c4: 0x8cd10008  lw          $s1, 0x8($a2)
    ctx->pc = 0x83e5c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_83e5c8:
    // 0x83e5c8: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x83e5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x83e5cc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x83e5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x83e5d0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x83e5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e5d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x83e5d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e5d8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x83e5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x83e5dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x83e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x83e5e0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x83e5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x83e5e4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x83e5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e5e8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x83e5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x83e5ec: 0x54650002  bnel        $v1, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x83E5ECu;
    {
        const bool branch_taken_0x83e5ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x83e5ec) {
            ctx->pc = 0x83E5F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E5ECu;
            // 0x83e5f0: 0xac510004  sw          $s1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E5F8u;
            goto label_83e5f8;
        }
    }
    ctx->pc = 0x83E5F4u;
    // 0x83e5f4: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x83e5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_83e5f8:
    // 0x83e5f8: 0xf01021  addu        $v0, $a3, $s0
    ctx->pc = 0x83e5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x83e5fc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x83e5fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e600: 0x8c54000c  lw          $s4, 0xC($v0)
    ctx->pc = 0x83e600u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83e604: 0xac55000c  sw          $s5, 0xC($v0)
    ctx->pc = 0x83e604u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 21));
    // 0x83e608: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x83e608u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x83e60c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x83e60cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x83e610: 0x10b30004  beq         $a1, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x83E610u;
    {
        const bool branch_taken_0x83e610 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        ctx->pc = 0x83E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E610u;
        // 0x83e614: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e610) {
            ctx->pc = 0x83E624u;
            goto label_83e624;
        }
    }
    ctx->pc = 0x83E618u;
    // 0x83e618: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x83e618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e61c: 0xc20f8f6  jal         func_83E3D8
    ctx->pc = 0x83E61Cu;
    SET_GPR_U32(ctx, 31, 0x83E624u);
    ctx->pc = 0x83E620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E61Cu;
    // 0x83e620: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E3D8u, 0x83E61Cu, 0x83E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E624u;
label_83e624:
    // 0x83e624: 0x5695008b  bnel        $s4, $s5, . + 4 + (0x8B << 2)
    ctx->pc = 0x83E624u;
    {
        const bool branch_taken_0x83e624 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        if (branch_taken_0x83e624) {
            ctx->pc = 0x83E628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E624u;
            // 0x83e628: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E854u;
            goto label_83e854;
        }
    }
    ctx->pc = 0x83E62Cu;
    // 0x83e62c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x83e62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x83e630: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x83e630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x83e634: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x83e634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x83e638: 0x12230082  beq         $s1, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x83E638u;
    {
        const bool branch_taken_0x83e638 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x83E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E638u;
        // 0x83e63c: 0x2501821  addu        $v1, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e638) {
            ctx->pc = 0x83E844u;
            goto label_83e844;
        }
    }
    ctx->pc = 0x83E640u;
    // 0x83e640: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83e640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x83e644: 0x14540080  bne         $v0, $s4, . + 4 + (0x80 << 2)
    ctx->pc = 0x83E644u;
    {
        const bool branch_taken_0x83e644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x83E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E644u;
        // 0x83e648: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e644) {
            ctx->pc = 0x83E848u;
            goto label_83e848;
        }
    }
    ctx->pc = 0x83E64Cu;
    // 0x83e64c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x83e64cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e650: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x83e650u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e654: 0x0  nop
    ctx->pc = 0x83e654u;
    // NOP
label_83e658:
    // 0x83e658: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x83e658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x83e65c: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x83e65cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83e660: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x83e660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x83e664: 0x709021  addu        $s2, $v1, $s0
    ctx->pc = 0x83e664u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x83e668: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x83e668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x83e66c: 0x16220038  bne         $s1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x83E66Cu;
    {
        const bool branch_taken_0x83e66c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x83E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E66Cu;
        // 0x83e670: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e66c) {
            ctx->pc = 0x83E750u;
            goto label_83e750;
        }
    }
    ctx->pc = 0x83E674u;
    // 0x83e674: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x83e674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x83e678: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x83e678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x83e67c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x83e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e680: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x83e680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83e684: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x83E684u;
    {
        const bool branch_taken_0x83e684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83e684) {
            ctx->pc = 0x83E688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E684u;
            // 0x83e688: 0x51100  sll         $v0, $a1, 4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E6A8u;
            goto label_83e6a8;
        }
    }
    ctx->pc = 0x83E68Cu;
    // 0x83e68c: 0xac54000c  sw          $s4, 0xC($v0)
    ctx->pc = 0x83e68cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    // 0x83e690: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83e690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e694: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x83e694u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x83e698: 0xc20f91a  jal         func_83E468
    ctx->pc = 0x83E698u;
    SET_GPR_U32(ctx, 31, 0x83E6A0u);
    ctx->pc = 0x83E69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E698u;
    // 0x83e69c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E468u, 0x83E698u, 0x83E6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E6A0u;
label_83e6a0:
    // 0x83e6a0: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x83e6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x83e6a4: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x83e6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_83e6a8:
    // 0x83e6a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83e6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e6ac: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x83e6acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e6b0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x83e6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x83e6b4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x83e6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x83e6b8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x83e6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x83e6bc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83e6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x83e6c0: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83E6C0u;
    {
        const bool branch_taken_0x83e6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x83E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E6C0u;
        // 0x83e6c4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e6c0) {
            ctx->pc = 0x83E6E4u;
            goto label_83e6e4;
        }
    }
    ctx->pc = 0x83E6C8u;
    // 0x83e6c8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x83e6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x83e6cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x83e6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e6d0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x83e6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83e6d4: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x83E6D4u;
    {
        const bool branch_taken_0x83e6d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x83E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E6D4u;
        // 0x83e6d8: 0x131900  sll         $v1, $s3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e6d4) {
            ctx->pc = 0x83E714u;
            goto label_83e714;
        }
    }
    ctx->pc = 0x83E6DCu;
    // 0x83e6dc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x83E6DCu;
    {
        const bool branch_taken_0x83e6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E6DCu;
        // 0x83e6e0: 0xacc0000c  sw          $zero, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e6dc) {
            ctx->pc = 0x83E7B8u;
            goto label_83e7b8;
        }
    }
    ctx->pc = 0x83E6E4u;
label_83e6e4:
    // 0x83e6e4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x83e6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x83e6e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x83e6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e6ec: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x83e6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83e6f0: 0x54440008  bnel        $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83E6F0u;
    {
        const bool branch_taken_0x83e6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x83e6f0) {
            ctx->pc = 0x83E6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E6F0u;
            // 0x83e6f4: 0x131900  sll         $v1, $s3, 4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E714u;
            goto label_83e714;
        }
    }
    ctx->pc = 0x83E6F8u;
    // 0x83e6f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x83e6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e6fc: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x83e6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x83e700: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83e700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e704: 0xc20f936  jal         func_83E4D8
    ctx->pc = 0x83E704u;
    SET_GPR_U32(ctx, 31, 0x83E70Cu);
    ctx->pc = 0x83E708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E704u;
    // 0x83e708: 0xacc0000c  sw          $zero, 0xC($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E4D8u, 0x83E704u, 0x83E70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E70Cu;
label_83e70c:
    // 0x83e70c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x83e70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x83e710: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x83e710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_83e714:
    // 0x83e714: 0x53100  sll         $a2, $a1, 4
    ctx->pc = 0x83e714u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x83e718: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x83e718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x83e71c: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x83e71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x83e720: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83e720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x83e724: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x83e724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e728: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83e728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e72c: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x83e72cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x83e730: 0xac74000c  sw          $s4, 0xC($v1)
    ctx->pc = 0x83e730u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 20));
    // 0x83e734: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x83e734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x83e738: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x83e738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x83e73c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x83e73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e740: 0xc20f91a  jal         func_83E468
    ctx->pc = 0x83E740u;
    SET_GPR_U32(ctx, 31, 0x83E748u);
    ctx->pc = 0x83E744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E740u;
    // 0x83e744: 0xac54000c  sw          $s4, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E468u, 0x83E740u, 0x83E748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E748u;
label_83e748:
    // 0x83e748: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x83E748u;
    {
        const bool branch_taken_0x83e748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E748u;
        // 0x83e74c: 0x8eb10018  lw          $s1, 0x18($s5) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e748) {
            ctx->pc = 0x83E828u;
            goto label_83e828;
        }
    }
    ctx->pc = 0x83E750u;
label_83e750:
    // 0x83e750: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x83e750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x83e754: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x83e754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e758: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x83e758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83e75c: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x83E75Cu;
    {
        const bool branch_taken_0x83e75c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83e75c) {
            ctx->pc = 0x83E760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E75Cu;
            // 0x83e760: 0x51100  sll         $v0, $a1, 4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E780u;
            goto label_83e780;
        }
    }
    ctx->pc = 0x83E764u;
    // 0x83e764: 0xac54000c  sw          $s4, 0xC($v0)
    ctx->pc = 0x83e764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    // 0x83e768: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83e768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e76c: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x83e76cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x83e770: 0xc20f936  jal         func_83E4D8
    ctx->pc = 0x83E770u;
    SET_GPR_U32(ctx, 31, 0x83E778u);
    ctx->pc = 0x83E774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E770u;
    // 0x83e774: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E4D8u, 0x83E770u, 0x83E778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E778u;
label_83e778:
    // 0x83e778: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x83e778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x83e77c: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x83e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_83e780:
    // 0x83e780: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83e780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e784: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x83e784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e788: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x83e788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x83e78c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x83e78cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x83e790: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x83e790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x83e794: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83e794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x83e798: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x83E798u;
    {
        const bool branch_taken_0x83e798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x83E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E798u;
        // 0x83e79c: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e798) {
            ctx->pc = 0x83E7C0u;
            goto label_83e7c0;
        }
    }
    ctx->pc = 0x83E7A0u;
    // 0x83e7a0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x83e7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x83e7a4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x83e7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e7a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x83e7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83e7ac: 0x14640010  bne         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x83E7ACu;
    {
        const bool branch_taken_0x83e7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x83E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E7ACu;
        // 0x83e7b0: 0x131900  sll         $v1, $s3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e7ac) {
            ctx->pc = 0x83E7F0u;
            goto label_83e7f0;
        }
    }
    ctx->pc = 0x83E7B4u;
    // 0x83e7b4: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x83e7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_83e7b8:
    // 0x83e7b8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x83E7B8u;
    {
        const bool branch_taken_0x83e7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E7B8u;
        // 0x83e7bc: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e7b8) {
            ctx->pc = 0x83E828u;
            goto label_83e828;
        }
    }
    ctx->pc = 0x83E7C0u;
label_83e7c0:
    // 0x83e7c0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x83e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x83e7c4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x83e7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e7c8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x83e7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83e7cc: 0x54440008  bnel        $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83E7CCu;
    {
        const bool branch_taken_0x83e7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x83e7cc) {
            ctx->pc = 0x83E7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E7CCu;
            // 0x83e7d0: 0x131900  sll         $v1, $s3, 4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E7F0u;
            goto label_83e7f0;
        }
    }
    ctx->pc = 0x83E7D4u;
    // 0x83e7d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x83e7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e7d8: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x83e7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x83e7dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83e7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e7e0: 0xc20f91a  jal         func_83E468
    ctx->pc = 0x83E7E0u;
    SET_GPR_U32(ctx, 31, 0x83E7E8u);
    ctx->pc = 0x83E7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E7E0u;
    // 0x83e7e4: 0xacc0000c  sw          $zero, 0xC($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E468u, 0x83E7E0u, 0x83E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E7E8u;
label_83e7e8:
    // 0x83e7e8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x83e7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x83e7ec: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x83e7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_83e7f0:
    // 0x83e7f0: 0x53100  sll         $a2, $a1, 4
    ctx->pc = 0x83e7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x83e7f4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x83e7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x83e7f8: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x83e7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x83e7fc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83e7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x83e800: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x83e800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e804: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83e804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e808: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x83e808u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x83e80c: 0xac74000c  sw          $s4, 0xC($v1)
    ctx->pc = 0x83e80cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 20));
    // 0x83e810: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x83e810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x83e814: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x83e814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x83e818: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x83e818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83e81c: 0xc20f936  jal         func_83E4D8
    ctx->pc = 0x83E81Cu;
    SET_GPR_U32(ctx, 31, 0x83E824u);
    ctx->pc = 0x83E820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E81Cu;
    // 0x83e820: 0xac54000c  sw          $s4, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E4D8u, 0x83E81Cu, 0x83E824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E824u;
label_83e824:
    // 0x83e824: 0x8eb10018  lw          $s1, 0x18($s5)
    ctx->pc = 0x83e824u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_83e828:
    // 0x83e828: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x83e828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x83e82c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83E82Cu;
    {
        const bool branch_taken_0x83e82c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x83E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E82Cu;
        // 0x83e830: 0x119100  sll         $s2, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e82c) {
            ctx->pc = 0x83E844u;
            goto label_83e844;
        }
    }
    ctx->pc = 0x83E834u;
    // 0x83e834: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x83e834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x83e838: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83e838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x83e83c: 0x1054ff86  beq         $v0, $s4, . + 4 + (-0x7A << 2)
    ctx->pc = 0x83E83Cu;
    {
        const bool branch_taken_0x83e83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x83E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E83Cu;
        // 0x83e840: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e83c) {
            ctx->pc = 0x83E658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83e658;
        }
    }
    ctx->pc = 0x83E844u;
label_83e844:
    // 0x83e844: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x83e844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_83e848:
    // 0x83e848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83e848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e84c: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x83e84cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x83e850: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x83e850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_83e854:
    // 0x83e854: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x83e854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83e858: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x83e858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83e85c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x83e85cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83e860: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x83e860u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83e864: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x83e864u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83e868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83e868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83e86c: 0x3e00008  jr          $ra
    ctx->pc = 0x83E86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E86Cu;
        // 0x83e870: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E874u;
    // 0x83e874: 0x0  nop
    ctx->pc = 0x83e874u;
    // NOP
}
