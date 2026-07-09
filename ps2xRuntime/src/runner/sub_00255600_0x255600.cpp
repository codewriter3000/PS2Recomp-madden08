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

// Function: sub_00255600
// Address: 0x255600 - 0x255758
void sub_00255600_0x255600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255600_0x255600");
#endif

    switch (ctx->pc) {
        case 0x25565cu: goto label_25565c;
        case 0x2556b4u: goto label_2556b4;
        case 0x2556fcu: goto label_2556fc;
        case 0x255720u: goto label_255720;
        case 0x255738u: goto label_255738;
        default: break;
    }

    ctx->pc = 0x255600u;

    // 0x255600: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x255600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x255604: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x255604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x255608: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x255608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x25560c: 0x244271d8  addiu       $v0, $v0, 0x71D8
    ctx->pc = 0x25560cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29144));
    // 0x255610: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x255610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255614: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x255614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x255618: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x255618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x25561c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x25561cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x255620: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x255620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x255624: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x255624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x255628: 0x8f88e720  lw          $t0, -0x18E0($gp)
    ctx->pc = 0x255628u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x25562c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x25562cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255630: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x255630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x255634: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x255634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255638: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x255638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x25563c: 0x25060004  addiu       $a2, $t0, 0x4
    ctx->pc = 0x25563cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x255640: 0xa5040008  sh          $a0, 0x8($t0)
    ctx->pc = 0x255640u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x255644: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255648: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x255648u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25564c: 0x24a54360  addiu       $a1, $a1, 0x4360
    ctx->pc = 0x25564cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17248));
    // 0x255650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255654: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255654u;
    SET_GPR_U32(ctx, 31, 0x25565Cu);
    ctx->pc = 0x255658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255654u;
    // 0x255658: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255654u, 0x25565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25565Cu;
label_25565c:
    // 0x25565c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25565cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255660: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x255660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x255664: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x255664u;
    {
        const bool branch_taken_0x255664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x255668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255664u;
        // 0x255668: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x255664) {
            ctx->pc = 0x2556BCu;
            goto label_2556bc;
        }
    }
    ctx->pc = 0x25566Cu;
    // 0x25566c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x25566Cu;
    {
        const bool branch_taken_0x25566c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25566c) {
            ctx->pc = 0x255670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25566Cu;
            // 0x255670: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255684u;
            goto label_255684;
        }
    }
    ctx->pc = 0x255674u;
    // 0x255674: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x255674u;
    {
        const bool branch_taken_0x255674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x255678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255674u;
        // 0x255678: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255674) {
            ctx->pc = 0x255694u;
            goto label_255694;
        }
    }
    ctx->pc = 0x25567Cu;
    // 0x25567c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x25567Cu;
    {
        const bool branch_taken_0x25567c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25567c) {
            ctx->pc = 0x255720u;
            goto label_255720;
        }
    }
    ctx->pc = 0x255684u;
label_255684:
    // 0x255684: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x255684u;
    {
        const bool branch_taken_0x255684 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x255688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255684u;
        // 0x255688: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255684) {
            ctx->pc = 0x255704u;
            goto label_255704;
        }
    }
    ctx->pc = 0x25568Cu;
    // 0x25568c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x25568Cu;
    {
        const bool branch_taken_0x25568c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25568c) {
            ctx->pc = 0x255720u;
            goto label_255720;
        }
    }
    ctx->pc = 0x255694u;
label_255694:
    // 0x255694: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x255694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x255698: 0x24634f50  addiu       $v1, $v1, 0x4F50
    ctx->pc = 0x255698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20304));
    // 0x25569c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25569cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2556a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2556a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2556a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2556a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2556a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2556a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2556ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2556ACu;
    SET_GPR_U32(ctx, 31, 0x2556B4u);
    ctx->pc = 0x2556B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2556ACu;
    // 0x2556b0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2556ACu, 0x2556B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2556B4u;
label_2556b4:
    // 0x2556b4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2556B4u;
    {
        const bool branch_taken_0x2556b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2556b4) {
            ctx->pc = 0x255720u;
            goto label_255720;
        }
    }
    ctx->pc = 0x2556BCu;
label_2556bc:
    // 0x2556bc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2556bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2556c0: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2556C0u;
    {
        const bool branch_taken_0x2556c0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2556C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2556C0u;
        // 0x2556c4: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2556c0) {
            ctx->pc = 0x2556D4u;
            goto label_2556d4;
        }
    }
    ctx->pc = 0x2556C8u;
    // 0x2556c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2556c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2556cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2556CCu;
    {
        const bool branch_taken_0x2556cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2556D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2556CCu;
        // 0x2556d0: 0x24a54378  addiu       $a1, $a1, 0x4378 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2556cc) {
            ctx->pc = 0x2556F4u;
            goto label_2556f4;
        }
    }
    ctx->pc = 0x2556D4u;
label_2556d4:
    // 0x2556d4: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2556D4u;
    {
        const bool branch_taken_0x2556d4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x2556d4) {
            ctx->pc = 0x2556D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2556D4u;
            // 0x2556d8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2556ECu;
            goto label_2556ec;
        }
    }
    ctx->pc = 0x2556DCu;
    // 0x2556dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2556dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2556e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2556e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2556e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2556E4u;
    {
        const bool branch_taken_0x2556e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2556E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2556E4u;
        // 0x2556e8: 0x24a54388  addiu       $a1, $a1, 0x4388 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2556e4) {
            ctx->pc = 0x2556F4u;
            goto label_2556f4;
        }
    }
    ctx->pc = 0x2556ECu;
label_2556ec:
    // 0x2556ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2556ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2556f0: 0x24a5be98  addiu       $a1, $a1, -0x4168
    ctx->pc = 0x2556f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950552));
label_2556f4:
    // 0x2556f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2556F4u;
    SET_GPR_U32(ctx, 31, 0x2556FCu);
    ctx->pc = 0x2556F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2556F4u;
    // 0x2556f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2556F4u, 0x2556FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2556FCu;
label_2556fc:
    // 0x2556fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2556FCu;
    {
        const bool branch_taken_0x2556fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2556fc) {
            ctx->pc = 0x255720u;
            goto label_255720;
        }
    }
    ctx->pc = 0x255704u;
label_255704:
    // 0x255704: 0x2783e718  addiu       $v1, $gp, -0x18E8
    ctx->pc = 0x255704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960920));
    // 0x255708: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25570c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25570cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255710: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x255710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x255714: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x255714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x255718: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255718u;
    SET_GPR_U32(ctx, 31, 0x255720u);
    ctx->pc = 0x25571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255718u;
    // 0x25571c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255718u, 0x255720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255720u;
label_255720:
    // 0x255720: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x255720u;
    {
        const bool branch_taken_0x255720 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x255724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255720u;
        // 0x255724: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255720) {
            ctx->pc = 0x25573Cu;
            goto label_25573c;
        }
    }
    ctx->pc = 0x255728u;
    // 0x255728: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x255728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25572c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25572cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255730: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255730u;
    SET_GPR_U32(ctx, 31, 0x255738u);
    ctx->pc = 0x255734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255730u;
    // 0x255734: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255730u, 0x255738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255738u;
label_255738:
    // 0x255738: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x255738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_25573c:
    // 0x25573c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x25573cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x255740: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x255740u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x255744: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x255744u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x255748: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x255748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25574c: 0x3e00008  jr          $ra
    ctx->pc = 0x25574Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25574Cu;
        // 0x255750: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25574Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255754u;
    // 0x255754: 0x0  nop
    ctx->pc = 0x255754u;
    // NOP
}
