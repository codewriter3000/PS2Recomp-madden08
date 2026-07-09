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

// Function: sub_007B6670
// Address: 0x7b6670 - 0x7b67d8
void sub_007B6670_0x7b6670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B6670_0x7b6670");
#endif

    switch (ctx->pc) {
        case 0x7b66d0u: goto label_7b66d0;
        case 0x7b66e8u: goto label_7b66e8;
        case 0x7b6700u: goto label_7b6700;
        case 0x7b6718u: goto label_7b6718;
        case 0x7b6730u: goto label_7b6730;
        case 0x7b6748u: goto label_7b6748;
        case 0x7b6760u: goto label_7b6760;
        case 0x7b6768u: goto label_7b6768;
        case 0x7b6774u: goto label_7b6774;
        case 0x7b6780u: goto label_7b6780;
        case 0x7b67a0u: goto label_7b67a0;
        case 0x7b67acu: goto label_7b67ac;
        case 0x7b67b8u: goto label_7b67b8;
        default: break;
    }

    ctx->pc = 0x7b6670u;

    // 0x7b6670: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7b6670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7b6674: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x7b6674u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x7b6678: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7b6678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7b667c: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x7b667cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7b6680: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7b6680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7b6684: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b6684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6688: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7b6688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7b668c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b668cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6690: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7b6690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7b6694: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7b6694u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6698: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x7b6698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x7b669c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7B669Cu;
    {
        const bool branch_taken_0x7b669c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B669Cu;
        // 0x7b66a0: 0xffbf0080  sd          $ra, 0x80($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b669c) {
            ctx->pc = 0x7B6750u;
            goto label_7b6750;
        }
    }
    ctx->pc = 0x7B66A4u;
    // 0x7b66a4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7b66a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7b66a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7b66a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7b66ac: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x7b66acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x7b66b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b66b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b66b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b66b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b66b8: 0x800008  jr          $a0
    ctx->pc = 0x7B66B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B66C0u: goto label_7b66c0;
            case 0x7B66D8u: goto label_7b66d8;
            case 0x7B66F0u: goto label_7b66f0;
            case 0x7B6708u: goto label_7b6708;
            case 0x7B6720u: goto label_7b6720;
            case 0x7B6738u: goto label_7b6738;
            case 0x7B6750u: goto label_7b6750;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B66B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B66C0u;
label_7b66c0:
    // 0x7b66c0: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7b66c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7b66c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b66c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b66c8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7B66C8u;
    SET_GPR_U32(ctx, 31, 0x7B66D0u);
    ctx->pc = 0x7B66CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B66C8u;
    // 0x7b66cc: 0x24a52db0  addiu       $a1, $a1, 0x2DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7B66C8u, 0x7B66D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B66D0u;
label_7b66d0:
    // 0x7b66d0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7B66D0u;
    {
        const bool branch_taken_0x7b66d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b66d0) {
            ctx->pc = 0x7B6760u;
            goto label_7b6760;
        }
    }
    ctx->pc = 0x7B66D8u;
label_7b66d8:
    // 0x7b66d8: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7b66d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7b66dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b66dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b66e0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7B66E0u;
    SET_GPR_U32(ctx, 31, 0x7B66E8u);
    ctx->pc = 0x7B66E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B66E0u;
    // 0x7b66e4: 0x24a52e30  addiu       $a1, $a1, 0x2E30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7B66E0u, 0x7B66E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B66E8u;
label_7b66e8:
    // 0x7b66e8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7B66E8u;
    {
        const bool branch_taken_0x7b66e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b66e8) {
            ctx->pc = 0x7B6760u;
            goto label_7b6760;
        }
    }
    ctx->pc = 0x7B66F0u;
label_7b66f0:
    // 0x7b66f0: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7b66f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7b66f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b66f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b66f8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7B66F8u;
    SET_GPR_U32(ctx, 31, 0x7B6700u);
    ctx->pc = 0x7B66FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B66F8u;
    // 0x7b66fc: 0x24a52d30  addiu       $a1, $a1, 0x2D30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7B66F8u, 0x7B6700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6700u;
label_7b6700:
    // 0x7b6700: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7B6700u;
    {
        const bool branch_taken_0x7b6700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b6700) {
            ctx->pc = 0x7B6760u;
            goto label_7b6760;
        }
    }
    ctx->pc = 0x7B6708u;
label_7b6708:
    // 0x7b6708: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7b6708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7b670c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b670cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6710: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7B6710u;
    SET_GPR_U32(ctx, 31, 0x7B6718u);
    ctx->pc = 0x7B6714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6710u;
    // 0x7b6714: 0x24a52cb0  addiu       $a1, $a1, 0x2CB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7B6710u, 0x7B6718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6718u;
label_7b6718:
    // 0x7b6718: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7B6718u;
    {
        const bool branch_taken_0x7b6718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b6718) {
            ctx->pc = 0x7B6760u;
            goto label_7b6760;
        }
    }
    ctx->pc = 0x7B6720u;
label_7b6720:
    // 0x7b6720: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7b6720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7b6724: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b6724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6728: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7B6728u;
    SET_GPR_U32(ctx, 31, 0x7B6730u);
    ctx->pc = 0x7B672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6728u;
    // 0x7b672c: 0x24a52eb0  addiu       $a1, $a1, 0x2EB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7B6728u, 0x7B6730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6730u;
label_7b6730:
    // 0x7b6730: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7B6730u;
    {
        const bool branch_taken_0x7b6730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b6730) {
            ctx->pc = 0x7B6760u;
            goto label_7b6760;
        }
    }
    ctx->pc = 0x7B6738u;
label_7b6738:
    // 0x7b6738: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7b6738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7b673c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b673cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6740: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7B6740u;
    SET_GPR_U32(ctx, 31, 0x7B6748u);
    ctx->pc = 0x7B6744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6740u;
    // 0x7b6744: 0x24a52f30  addiu       $a1, $a1, 0x2F30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7B6740u, 0x7B6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6748u;
label_7b6748:
    // 0x7b6748: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7B6748u;
    {
        const bool branch_taken_0x7b6748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b6748) {
            ctx->pc = 0x7B6760u;
            goto label_7b6760;
        }
    }
    ctx->pc = 0x7B6750u;
label_7b6750:
    // 0x7b6750: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7b6750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7b6754: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b6754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6758: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7B6758u;
    SET_GPR_U32(ctx, 31, 0x7B6760u);
    ctx->pc = 0x7B675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6758u;
    // 0x7b675c: 0x24a52cb0  addiu       $a1, $a1, 0x2CB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7B6758u, 0x7B6760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6760u;
label_7b6760:
    // 0x7b6760: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7B6760u;
    SET_GPR_U32(ctx, 31, 0x7B6768u);
    ctx->pc = 0x7B6764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6760u;
    // 0x7b6764: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7B6760u, 0x7B6768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6768u;
label_7b6768:
    // 0x7b6768: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b6768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b676c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7B676Cu;
    SET_GPR_U32(ctx, 31, 0x7B6774u);
    ctx->pc = 0x7B6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B676Cu;
    // 0x7b6770: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7B676Cu, 0x7B6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6774u;
label_7b6774:
    // 0x7b6774: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7b6774u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7b6778: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7B6778u;
    SET_GPR_U32(ctx, 31, 0x7B6780u);
    ctx->pc = 0x7B677Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6778u;
    // 0x7b677c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7B6778u, 0x7B6780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6780u;
label_7b6780:
    // 0x7b6780: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x7b6780u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x7b6784: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B6784u;
    {
        const bool branch_taken_0x7b6784 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6784u;
        // 0x7b6788: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6784) {
            ctx->pc = 0x7B67BCu;
            goto label_7b67bc;
        }
    }
    ctx->pc = 0x7B678Cu;
    // 0x7b678c: 0x5220000c  beql        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7B678Cu;
    {
        const bool branch_taken_0x7b678c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b678c) {
            ctx->pc = 0x7B6790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B678Cu;
            // 0x7b6790: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B67C0u;
            goto label_7b67c0;
        }
    }
    ctx->pc = 0x7B6794u;
    // 0x7b6794: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7b6794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6798: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7B6798u;
    SET_GPR_U32(ctx, 31, 0x7B67A0u);
    ctx->pc = 0x7B679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6798u;
    // 0x7b679c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7B6798u, 0x7B67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B67A0u;
label_7b67a0:
    // 0x7b67a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b67a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b67a4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x7B67A4u;
    SET_GPR_U32(ctx, 31, 0x7B67ACu);
    ctx->pc = 0x7B67A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B67A4u;
    // 0x7b67a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x7B67A4u, 0x7B67ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B67ACu;
label_7b67ac:
    // 0x7b67ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b67acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b67b0: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x7B67B0u;
    SET_GPR_U32(ctx, 31, 0x7B67B8u);
    ctx->pc = 0x7B67B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B67B0u;
    // 0x7b67b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x7B67B0u, 0x7B67B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B67B8u;
label_7b67b8:
    // 0x7b67b8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7b67b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7b67bc:
    // 0x7b67bc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7b67bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7b67c0:
    // 0x7b67c0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7b67c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7b67c4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7b67c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7b67c8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7b67c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b67cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B67CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B67D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B67CCu;
        // 0x7b67d0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B67CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B67D4u;
    // 0x7b67d4: 0x0  nop
    ctx->pc = 0x7b67d4u;
    // NOP
}
