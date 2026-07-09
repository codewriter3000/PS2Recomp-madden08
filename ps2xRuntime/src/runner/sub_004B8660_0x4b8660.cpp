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

// Function: sub_004B8660
// Address: 0x4b8660 - 0x4b8788
void sub_004B8660_0x4b8660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B8660_0x4b8660");
#endif

    switch (ctx->pc) {
        case 0x4b8660u: goto label_4b8660;
        case 0x4b8664u: goto label_4b8664;
        case 0x4b8668u: goto label_4b8668;
        case 0x4b866cu: goto label_4b866c;
        case 0x4b8670u: goto label_4b8670;
        case 0x4b8674u: goto label_4b8674;
        case 0x4b8678u: goto label_4b8678;
        case 0x4b867cu: goto label_4b867c;
        case 0x4b8680u: goto label_4b8680;
        case 0x4b8684u: goto label_4b8684;
        case 0x4b8688u: goto label_4b8688;
        case 0x4b868cu: goto label_4b868c;
        case 0x4b8690u: goto label_4b8690;
        case 0x4b8694u: goto label_4b8694;
        case 0x4b8698u: goto label_4b8698;
        case 0x4b869cu: goto label_4b869c;
        case 0x4b86a0u: goto label_4b86a0;
        case 0x4b86a4u: goto label_4b86a4;
        case 0x4b86a8u: goto label_4b86a8;
        case 0x4b86acu: goto label_4b86ac;
        case 0x4b86b0u: goto label_4b86b0;
        case 0x4b86b4u: goto label_4b86b4;
        case 0x4b86b8u: goto label_4b86b8;
        case 0x4b86bcu: goto label_4b86bc;
        case 0x4b86c0u: goto label_4b86c0;
        case 0x4b86c4u: goto label_4b86c4;
        case 0x4b86c8u: goto label_4b86c8;
        case 0x4b86ccu: goto label_4b86cc;
        case 0x4b86d0u: goto label_4b86d0;
        case 0x4b86d4u: goto label_4b86d4;
        case 0x4b86d8u: goto label_4b86d8;
        case 0x4b86dcu: goto label_4b86dc;
        case 0x4b86e0u: goto label_4b86e0;
        case 0x4b86e4u: goto label_4b86e4;
        case 0x4b86e8u: goto label_4b86e8;
        case 0x4b86ecu: goto label_4b86ec;
        case 0x4b86f0u: goto label_4b86f0;
        case 0x4b86f4u: goto label_4b86f4;
        case 0x4b86f8u: goto label_4b86f8;
        case 0x4b86fcu: goto label_4b86fc;
        case 0x4b8700u: goto label_4b8700;
        case 0x4b8704u: goto label_4b8704;
        case 0x4b8708u: goto label_4b8708;
        case 0x4b870cu: goto label_4b870c;
        case 0x4b8710u: goto label_4b8710;
        case 0x4b8714u: goto label_4b8714;
        case 0x4b8718u: goto label_4b8718;
        case 0x4b871cu: goto label_4b871c;
        case 0x4b8720u: goto label_4b8720;
        case 0x4b8724u: goto label_4b8724;
        case 0x4b8728u: goto label_4b8728;
        case 0x4b872cu: goto label_4b872c;
        case 0x4b8730u: goto label_4b8730;
        case 0x4b8734u: goto label_4b8734;
        case 0x4b8738u: goto label_4b8738;
        case 0x4b873cu: goto label_4b873c;
        case 0x4b8740u: goto label_4b8740;
        case 0x4b8744u: goto label_4b8744;
        case 0x4b8748u: goto label_4b8748;
        case 0x4b874cu: goto label_4b874c;
        case 0x4b8750u: goto label_4b8750;
        case 0x4b8754u: goto label_4b8754;
        case 0x4b8758u: goto label_4b8758;
        case 0x4b875cu: goto label_4b875c;
        case 0x4b8760u: goto label_4b8760;
        case 0x4b8764u: goto label_4b8764;
        case 0x4b8768u: goto label_4b8768;
        case 0x4b876cu: goto label_4b876c;
        case 0x4b8770u: goto label_4b8770;
        case 0x4b8774u: goto label_4b8774;
        case 0x4b8778u: goto label_4b8778;
        case 0x4b877cu: goto label_4b877c;
        case 0x4b8780u: goto label_4b8780;
        case 0x4b8784u: goto label_4b8784;
        default: break;
    }

    ctx->pc = 0x4b8660u;

label_4b8660:
    // 0x4b8660: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4b8660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_4b8664:
    // 0x4b8664: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8668:
    // 0x4b8668: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4b8668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_4b866c:
    // 0x4b866c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4b866cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_4b8670:
    // 0x4b8670: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b8670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b8674:
    // 0x4b8674: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4b8674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_4b8678:
    // 0x4b8678: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4b8678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4b867c:
    // 0x4b867c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4b867cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_4b8680:
    // 0x4b8680: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4b8680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b8684:
    // 0x4b8684: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4b8684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_4b8688:
    // 0x4b8688: 0x129880  sll         $s3, $s2, 2
    ctx->pc = 0x4b8688u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_4b868c:
    // 0x4b868c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b868cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b8690:
    // 0x4b8690: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4b8690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_4b8694:
    // 0x4b8694: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x4b8694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8698:
    // 0x4b8698: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4b8698u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4b869c:
    // 0x4b869c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b869cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_4b86a0:
    // 0x4b86a0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x4b86a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b86a4:
    // 0x4b86a4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x4b86a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4b86a8:
    // 0x4b86a8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4b86a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4b86ac:
    // 0x4b86ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b86acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4b86b0:
    // 0x4b86b0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4b86b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_4b86b4:
    // 0x4b86b4: 0x40f809  jalr        $v0
label_4b86b8:
    if (ctx->pc == 0x4B86B8u) {
        ctx->pc = 0x4B86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B86B4u;
        // 0x4b86b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B86BCu;
        goto label_4b86bc;
    }
    ctx->pc = 0x4B86B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B86BCu);
        ctx->pc = 0x4B86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B86B4u;
        // 0x4b86b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B86B4u, 0x4B86BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B86BCu;
label_4b86bc:
    // 0x4b86bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b86bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b86c0:
    // 0x4b86c0: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
label_4b86c4:
    if (ctx->pc == 0x4B86C4u) {
        ctx->pc = 0x4B86C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B86C0u;
        // 0x4b86c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B86C8u;
        goto label_4b86c8;
    }
    ctx->pc = 0x4B86C0u;
    {
        const bool branch_taken_0x4b86c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B86C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B86C0u;
        // 0x4b86c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b86c0) {
            ctx->pc = 0x4B8750u;
            goto label_4b8750;
        }
    }
    ctx->pc = 0x4B86C8u;
label_4b86c8:
    // 0x4b86c8: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b86c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b86cc:
    // 0x4b86cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b86ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b86d0:
    // 0x4b86d0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4b86d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_4b86d4:
    // 0x4b86d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4b86d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b86d8:
    // 0x4b86d8: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x4b86d8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_4b86dc:
    // 0x4b86dc: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x4b86dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_4b86e0:
    // 0x4b86e0: 0x1880000c  blez        $a0, . + 4 + (0xC << 2)
label_4b86e4:
    if (ctx->pc == 0x4B86E4u) {
        ctx->pc = 0x4B86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B86E0u;
        // 0x4b86e4: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B86E8u;
        goto label_4b86e8;
    }
    ctx->pc = 0x4B86E0u;
    {
        const bool branch_taken_0x4b86e0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x4B86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B86E0u;
        // 0x4b86e4: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b86e0) {
            ctx->pc = 0x4B8714u;
            goto label_4b8714;
        }
    }
    ctx->pc = 0x4B86E8u;
label_4b86e8:
    // 0x4b86e8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4b86e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_4b86ec:
    // 0x4b86ec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_4b86f0:
    if (ctx->pc == 0x4B86F0u) {
        ctx->pc = 0x4B86F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B86ECu;
        // 0x4b86f0: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B86F4u;
        goto label_4b86f4;
    }
    ctx->pc = 0x4B86ECu;
    {
        const bool branch_taken_0x4b86ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B86F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B86ECu;
        // 0x4b86f0: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b86ec) {
            ctx->pc = 0x4B8714u;
            goto label_4b8714;
        }
    }
    ctx->pc = 0x4B86F4u;
label_4b86f4:
    // 0x4b86f4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4b86f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_4b86f8:
    // 0x4b86f8: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x4b86f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_4b86fc:
    // 0x4b86fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_4b8700:
    if (ctx->pc == 0x4B8700u) {
        ctx->pc = 0x4B8700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B86FCu;
        // 0x4b8700: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8704u;
        goto label_4b8704;
    }
    ctx->pc = 0x4B86FCu;
    {
        const bool branch_taken_0x4b86fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B86FCu;
        // 0x4b8700: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b86fc) {
            ctx->pc = 0x4B8714u;
            goto label_4b8714;
        }
    }
    ctx->pc = 0x4B8704u;
label_4b8704:
    // 0x4b8704: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4b8704u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_4b8708:
    // 0x4b8708: 0x0  nop
    ctx->pc = 0x4b8708u;
    // NOP
label_4b870c:
    // 0x4b870c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_4b8710:
    if (ctx->pc == 0x4B8710u) {
        ctx->pc = 0x4B8710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B870Cu;
        // 0x4b8710: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8714u;
        goto label_4b8714;
    }
    ctx->pc = 0x4B870Cu;
    {
        const bool branch_taken_0x4b870c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b870c) {
            ctx->pc = 0x4B8710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B870Cu;
            // 0x4b8710: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B86F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b86f8;
        }
    }
    ctx->pc = 0x4B8714u;
label_4b8714:
    // 0x4b8714: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4b8714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b8718:
    // 0x4b8718: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4b8718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_4b871c:
    // 0x4b871c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b871cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b8720:
    // 0x4b8720: 0xc1eb592  jal         func_7AD648
label_4b8724:
    if (ctx->pc == 0x4B8724u) {
        ctx->pc = 0x4B8724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8720u;
        // 0x4b8724: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8728u;
        goto label_4b8728;
    }
    ctx->pc = 0x4B8720u;
    SET_GPR_U32(ctx, 31, 0x4B8728u);
    ctx->pc = 0x4B8724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8720u;
    // 0x4b8724: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x4B8720u, 0x4B8728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8728u;
label_4b8728:
    // 0x4b8728: 0x8a820003  lwl         $v0, 0x3($s4)
    ctx->pc = 0x4b8728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_4b872c:
    // 0x4b872c: 0x9a820000  lwr         $v0, 0x0($s4)
    ctx->pc = 0x4b872cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_4b8730:
    // 0x4b8730: 0xaa020003  swl         $v0, 0x3($s0)
    ctx->pc = 0x4b8730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_4b8734:
    // 0x4b8734: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b8734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b8738:
    // 0x4b8738: 0xba020000  swr         $v0, 0x0($s0)
    ctx->pc = 0x4b8738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_4b873c:
    // 0x4b873c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b873cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8740:
    // 0x4b8740: 0xc12e00e  jal         func_4B8038
label_4b8744:
    if (ctx->pc == 0x4B8744u) {
        ctx->pc = 0x4B8744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8740u;
        // 0x4b8744: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8748u;
        goto label_4b8748;
    }
    ctx->pc = 0x4B8740u;
    SET_GPR_U32(ctx, 31, 0x4B8748u);
    ctx->pc = 0x4B8744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8740u;
    // 0x4b8744: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8038u, 0x4B8740u, 0x4B8748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8748u;
label_4b8748:
    // 0x4b8748: 0x10000007  b           . + 4 + (0x7 << 2)
label_4b874c:
    if (ctx->pc == 0x4B874Cu) {
        ctx->pc = 0x4B874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8748u;
        // 0x4b874c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8750u;
        goto label_4b8750;
    }
    ctx->pc = 0x4B8748u;
    {
        const bool branch_taken_0x4b8748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8748u;
        // 0x4b874c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8748) {
            ctx->pc = 0x4B8768u;
            goto label_4b8768;
        }
    }
    ctx->pc = 0x4B8750u;
label_4b8750:
    // 0x4b8750: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b8750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4b8754:
    // 0x4b8754: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4b8754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b8758:
    // 0x4b8758: 0xc12e1e2  jal         func_4B8788
label_4b875c:
    if (ctx->pc == 0x4B875Cu) {
        ctx->pc = 0x4B875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8758u;
        // 0x4b875c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8760u;
        goto label_4b8760;
    }
    ctx->pc = 0x4B8758u;
    SET_GPR_U32(ctx, 31, 0x4B8760u);
    ctx->pc = 0x4B875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8758u;
    // 0x4b875c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4B8758u, 0x4B8760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8760u;
label_4b8760:
    // 0x4b8760: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x4b8760u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
label_4b8764:
    // 0x4b8764: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4b8764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4b8768:
    // 0x4b8768: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4b8768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b876c:
    // 0x4b876c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4b876cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4b8770:
    // 0x4b8770: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4b8770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b8774:
    // 0x4b8774: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4b8774u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b8778:
    // 0x4b8778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b877c:
    // 0x4b877c: 0x3e00008  jr          $ra
label_4b8780:
    if (ctx->pc == 0x4B8780u) {
        ctx->pc = 0x4B8780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B877Cu;
        // 0x4b8780: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8784u;
        goto label_4b8784;
    }
    ctx->pc = 0x4B877Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B877Cu;
        // 0x4b8780: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B877Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8784u;
label_4b8784:
    // 0x4b8784: 0x0  nop
    ctx->pc = 0x4b8784u;
    // NOP
}
