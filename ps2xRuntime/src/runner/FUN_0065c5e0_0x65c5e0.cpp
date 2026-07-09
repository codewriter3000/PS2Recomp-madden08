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

// Function: FUN_0065c5e0
// Address: 0x65c5e0 - 0x65c794
void FUN_0065c5e0_0x65c5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065c5e0_0x65c5e0");
#endif

    switch (ctx->pc) {
        case 0x65c62cu: goto label_65c62c;
        case 0x65c714u: goto label_65c714;
        case 0x65c730u: goto label_65c730;
        case 0x65c738u: goto label_65c738;
        case 0x65c74cu: goto label_65c74c;
        case 0x65c760u: goto label_65c760;
        case 0x65c774u: goto label_65c774;
        default: break;
    }

    ctx->pc = 0x65c5e0u;

    // 0x65c5e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x65c5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x65c5e4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65c5e8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x65c5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x65c5ec: 0x27a40052  addiu       $a0, $sp, 0x52
    ctx->pc = 0x65c5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
    // 0x65c5f0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x65c5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x65c5f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c5f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c5f8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x65c5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x65c5fc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x65c5fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c600: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x65c600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x65c604: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x65c604u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65c608: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x65c608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x65c60c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c610: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c610u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65c614: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c614u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65c618: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c618u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65c61c: 0xa3a30050  sb          $v1, 0x50($sp)
    ctx->pc = 0x65c61cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 3));
    // 0x65c620: 0xa3a70051  sb          $a3, 0x51($sp)
    ctx->pc = 0x65c620u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 7));
    // 0x65c624: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65C624u;
    SET_GPR_U32(ctx, 31, 0x65C62Cu);
    ctx->pc = 0x65C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C624u;
    // 0x65c628: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C624u, 0x65C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C62Cu;
label_65c62c:
    // 0x65c62c: 0x2e0200e6  sltiu       $v0, $s0, 0xE6
    ctx->pc = 0x65c62cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)230) ? 1 : 0);
    // 0x65c630: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x65C630u;
    {
        const bool branch_taken_0x65c630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C630u;
        // 0x65c634: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c630) {
            ctx->pc = 0x65C754u;
            goto label_65c754;
        }
    }
    ctx->pc = 0x65C638u;
    // 0x65c638: 0x2603ff82  addiu       $v1, $s0, -0x7E
    ctx->pc = 0x65c638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967170));
    // 0x65c63c: 0x2c620068  sltiu       $v0, $v1, 0x68
    ctx->pc = 0x65c63cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)104) ? 1 : 0);
    // 0x65c640: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x65C640u;
    {
        const bool branch_taken_0x65c640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C640u;
        // 0x65c644: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c640) {
            ctx->pc = 0x65C730u;
            goto label_65c730;
        }
    }
    ctx->pc = 0x65C648u;
    // 0x65c648: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x65c648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x65c64c: 0x2442bcb0  addiu       $v0, $v0, -0x4350
    ctx->pc = 0x65c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950064));
    // 0x65c650: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65c650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65c654: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65c654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x65c658: 0x800008  jr          $a0
    ctx->pc = 0x65C658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x65C660u: goto label_65c660;
            case 0x65C670u: goto label_65c670;
            case 0x65C680u: goto label_65c680;
            case 0x65C690u: goto label_65c690;
            case 0x65C6A0u: goto label_65c6a0;
            case 0x65C6B0u: goto label_65c6b0;
            case 0x65C6C0u: goto label_65c6c0;
            case 0x65C6D0u: goto label_65c6d0;
            case 0x65C6E0u: goto label_65c6e0;
            case 0x65C6F0u: goto label_65c6f0;
            case 0x65C700u: goto label_65c700;
            case 0x65C71Cu: goto label_65c71c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C658u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x65C660u;
label_65c660:
    // 0x65c660: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c664: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c668: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x65C668u;
    {
        const bool branch_taken_0x65c668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C668u;
        // 0x65c66c: 0x24a57838  addiu       $a1, $a1, 0x7838 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c668) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C670u;
label_65c670:
    // 0x65c670: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c674: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c678: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x65C678u;
    {
        const bool branch_taken_0x65c678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C678u;
        // 0x65c67c: 0x24a57840  addiu       $a1, $a1, 0x7840 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c678) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C680u;
label_65c680:
    // 0x65c680: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c684: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c688: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x65C688u;
    {
        const bool branch_taken_0x65c688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C688u;
        // 0x65c68c: 0x24a57848  addiu       $a1, $a1, 0x7848 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c688) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C690u;
label_65c690:
    // 0x65c690: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c694: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c698: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x65C698u;
    {
        const bool branch_taken_0x65c698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C698u;
        // 0x65c69c: 0x24a57850  addiu       $a1, $a1, 0x7850 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c698) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6A0u;
label_65c6a0:
    // 0x65c6a0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c6a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c6a8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x65C6A8u;
    {
        const bool branch_taken_0x65c6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6A8u;
        // 0x65c6ac: 0x24a57858  addiu       $a1, $a1, 0x7858 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6a8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6B0u;
label_65c6b0:
    // 0x65c6b0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c6b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c6b8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x65C6B8u;
    {
        const bool branch_taken_0x65c6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6B8u;
        // 0x65c6bc: 0x24a57860  addiu       $a1, $a1, 0x7860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6b8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6C0u;
label_65c6c0:
    // 0x65c6c0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c6c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c6c8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x65C6C8u;
    {
        const bool branch_taken_0x65c6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6C8u;
        // 0x65c6cc: 0x24a57868  addiu       $a1, $a1, 0x7868 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6c8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6D0u;
label_65c6d0:
    // 0x65c6d0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c6d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c6d8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x65C6D8u;
    {
        const bool branch_taken_0x65c6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6D8u;
        // 0x65c6dc: 0x24a57870  addiu       $a1, $a1, 0x7870 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6d8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6E0u;
label_65c6e0:
    // 0x65c6e0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c6e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c6e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x65C6E8u;
    {
        const bool branch_taken_0x65c6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6E8u;
        // 0x65c6ec: 0x24a57878  addiu       $a1, $a1, 0x7878 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6e8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6F0u;
label_65c6f0:
    // 0x65c6f0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c6f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c6f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x65C6F8u;
    {
        const bool branch_taken_0x65c6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6F8u;
        // 0x65c6fc: 0x24a57880  addiu       $a1, $a1, 0x7880 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6f8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C700u;
label_65c700:
    // 0x65c700: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65c704: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c708: 0x24a57888  addiu       $a1, $a1, 0x7888
    ctx->pc = 0x65c708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30856));
label_65c70c:
    // 0x65c70c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x65C70Cu;
    SET_GPR_U32(ctx, 31, 0x65C714u);
    ctx->pc = 0x65C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C70Cu;
    // 0x65c710: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65C70Cu, 0x65C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C714u;
label_65c714:
    // 0x65c714: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65C714u;
    {
        const bool branch_taken_0x65c714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c714) {
            ctx->pc = 0x65C730u;
            goto label_65c730;
        }
    }
    ctx->pc = 0x65C71Cu;
label_65c71c:
    // 0x65c71c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c71cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65c720: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c724: 0x24a5bca0  addiu       $a1, $a1, -0x4360
    ctx->pc = 0x65c724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950048));
    // 0x65c728: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x65C728u;
    SET_GPR_U32(ctx, 31, 0x65C730u);
    ctx->pc = 0x65C72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C728u;
    // 0x65c72c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65C728u, 0x65C730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C730u;
label_65c730:
    // 0x65c730: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C730u;
    SET_GPR_U32(ctx, 31, 0x65C738u);
    ctx->pc = 0x65C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C730u;
    // 0x65c734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C730u, 0x65C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C738u;
label_65c738:
    // 0x65c738: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c73c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65c73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c740: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c740u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c744: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C744u;
    SET_GPR_U32(ctx, 31, 0x65C74Cu);
    ctx->pc = 0x65C748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C744u;
    // 0x65c748: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C744u, 0x65C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C74Cu;
label_65c74c:
    // 0x65c74c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x65C74Cu;
    {
        const bool branch_taken_0x65c74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C74Cu;
        // 0x65c750: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c74c) {
            ctx->pc = 0x65C778u;
            goto label_65c778;
        }
    }
    ctx->pc = 0x65C754u;
label_65c754:
    // 0x65c754: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65c754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c758: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C758u;
    SET_GPR_U32(ctx, 31, 0x65C760u);
    ctx->pc = 0x65C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C758u;
    // 0x65c75c: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C758u, 0x65C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C760u;
label_65c760:
    // 0x65c760: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c764: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65c764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c768: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c768u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c76c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C76Cu;
    SET_GPR_U32(ctx, 31, 0x65C774u);
    ctx->pc = 0x65C770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C76Cu;
    // 0x65c770: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C76Cu, 0x65C774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C774u;
label_65c774:
    // 0x65c774: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x65c774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_65c778:
    // 0x65c778: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x65c778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65c77c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x65c77cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65c780: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x65c780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65c784: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x65c784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65c788: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x65c788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65c78c: 0x3e00008  jr          $ra
    ctx->pc = 0x65C78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C78Cu;
        // 0x65c790: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C794u;
}
