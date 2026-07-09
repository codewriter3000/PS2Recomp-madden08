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

// Function: FUN_007ac558
// Address: 0x7ac558 - 0x7ac900
void FUN_007ac558_0x7ac558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ac558_0x7ac558");
#endif

    switch (ctx->pc) {
        case 0x7ac598u: goto label_7ac598;
        case 0x7ac5acu: goto label_7ac5ac;
        case 0x7ac5c0u: goto label_7ac5c0;
        case 0x7ac5d0u: goto label_7ac5d0;
        case 0x7ac5e0u: goto label_7ac5e0;
        case 0x7ac5f0u: goto label_7ac5f0;
        case 0x7ac600u: goto label_7ac600;
        case 0x7ac610u: goto label_7ac610;
        case 0x7ac648u: goto label_7ac648;
        case 0x7ac660u: goto label_7ac660;
        case 0x7ac668u: goto label_7ac668;
        case 0x7ac680u: goto label_7ac680;
        case 0x7ac694u: goto label_7ac694;
        case 0x7ac6b0u: goto label_7ac6b0;
        case 0x7ac7c0u: goto label_7ac7c0;
        case 0x7ac7d8u: goto label_7ac7d8;
        case 0x7ac818u: goto label_7ac818;
        case 0x7ac840u: goto label_7ac840;
        case 0x7ac858u: goto label_7ac858;
        case 0x7ac888u: goto label_7ac888;
        case 0x7ac8a0u: goto label_7ac8a0;
        default: break;
    }

    ctx->pc = 0x7ac558u;

    // 0x7ac558: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7ac558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7ac55c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7ac55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7ac560: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7ac560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7ac564: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7ac564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7ac568: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ac568u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac56c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7ac56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7ac570: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7ac570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7ac574: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7ac574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7ac578: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7ac578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7ac57c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7ac57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7ac580: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7ac580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7ac584: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ac584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ac588: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7ac588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7ac58c: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x7AC58Cu;
    {
        const bool branch_taken_0x7ac58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC58Cu;
        // 0x7ac590: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac58c) {
            ctx->pc = 0x7AC8D0u;
            goto label_7ac8d0;
        }
    }
    ctx->pc = 0x7AC594u;
    // 0x7ac594: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7ac594u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_7ac598:
    // 0x7ac598: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x7ac598u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7ac59c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7ac59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7ac5a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac5a4: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC5A4u;
    SET_GPR_U32(ctx, 31, 0x7AC5ACu);
    ctx->pc = 0x7AC5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC5A4u;
    // 0x7ac5a8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC5A4u, 0x7AC5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC5ACu;
label_7ac5ac:
    // 0x7ac5ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7ac5acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac5b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac5b4: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x7ac5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x7ac5b8: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC5B8u;
    SET_GPR_U32(ctx, 31, 0x7AC5C0u);
    ctx->pc = 0x7AC5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC5B8u;
    // 0x7ac5bc: 0x8e650014  lw          $a1, 0x14($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC5B8u, 0x7AC5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC5C0u;
label_7ac5c0:
    // 0x7ac5c0: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x7ac5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x7ac5c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac5c8: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC5C8u;
    SET_GPR_U32(ctx, 31, 0x7AC5D0u);
    ctx->pc = 0x7AC5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC5C8u;
    // 0x7ac5cc: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC5C8u, 0x7AC5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC5D0u;
label_7ac5d0:
    // 0x7ac5d0: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x7ac5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x7ac5d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac5d8: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC5D8u;
    SET_GPR_U32(ctx, 31, 0x7AC5E0u);
    ctx->pc = 0x7AC5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC5D8u;
    // 0x7ac5dc: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC5D8u, 0x7AC5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC5E0u;
label_7ac5e0:
    // 0x7ac5e0: 0x8e650020  lw          $a1, 0x20($s3)
    ctx->pc = 0x7ac5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x7ac5e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac5e8: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC5E8u;
    SET_GPR_U32(ctx, 31, 0x7AC5F0u);
    ctx->pc = 0x7AC5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC5E8u;
    // 0x7ac5ec: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC5E8u, 0x7AC5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC5F0u;
label_7ac5f0:
    // 0x7ac5f0: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x7ac5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x7ac5f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac5f8: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC5F8u;
    SET_GPR_U32(ctx, 31, 0x7AC600u);
    ctx->pc = 0x7AC5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC5F8u;
    // 0x7ac5fc: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC5F8u, 0x7AC600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC600u;
label_7ac600:
    // 0x7ac600: 0x8e650024  lw          $a1, 0x24($s3)
    ctx->pc = 0x7ac600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x7ac604: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac608: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC608u;
    SET_GPR_U32(ctx, 31, 0x7AC610u);
    ctx->pc = 0x7AC60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC608u;
    // 0x7ac60c: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC608u, 0x7AC610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC610u;
label_7ac610:
    // 0x7ac610: 0x96640004  lhu         $a0, 0x4($s3)
    ctx->pc = 0x7ac610u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7ac614: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7ac614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7ac618: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AC618u;
    {
        const bool branch_taken_0x7ac618 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7AC61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC618u;
        // 0x7ac61c: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac618) {
            ctx->pc = 0x7AC628u;
            goto label_7ac628;
        }
    }
    ctx->pc = 0x7AC620u;
    // 0x7ac620: 0xae600018  sw          $zero, 0x18($s3)
    ctx->pc = 0x7ac620u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
    // 0x7ac624: 0xa6600004  sh          $zero, 0x4($s3)
    ctx->pc = 0x7ac624u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 0));
label_7ac628:
    // 0x7ac628: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x7ac628u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x7ac62c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7ac62cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7ac630: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x7ac630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x7ac634: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x7AC634u;
    {
        const bool branch_taken_0x7ac634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC634u;
        // 0x7ac638: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac634) {
            ctx->pc = 0x7AC7ACu;
            goto label_7ac7ac;
        }
    }
    ctx->pc = 0x7AC63Cu;
    // 0x7ac63c: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x7ac63cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ac640: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x7ac640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x7ac644: 0x0  nop
    ctx->pc = 0x7ac644u;
    // NOP
label_7ac648:
    // 0x7ac648: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x7ac648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7ac64c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac650: 0x26170001  addiu       $s7, $s0, 0x1
    ctx->pc = 0x7ac650u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ac654: 0x62a821  addu        $s5, $v1, $v0
    ctx->pc = 0x7ac654u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ac658: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC658u;
    SET_GPR_U32(ctx, 31, 0x7AC660u);
    ctx->pc = 0x7AC65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC658u;
    // 0x7ac65c: 0x8ea50004  lw          $a1, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC658u, 0x7AC660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC660u;
label_7ac660:
    // 0x7ac660: 0xc1e9586  jal         func_7A5618
    ctx->pc = 0x7AC660u;
    SET_GPR_U32(ctx, 31, 0x7AC668u);
    ctx->pc = 0x7AC664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC660u;
    // 0x7ac664: 0xaea20004  sw          $v0, 0x4($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5618u, 0x7AC660u, 0x7AC668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC668u;
label_7ac668:
    // 0x7ac668: 0x545e004c  bnel        $v0, $fp, . + 4 + (0x4C << 2)
    ctx->pc = 0x7AC668u;
    {
        const bool branch_taken_0x7ac668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x7ac668) {
            ctx->pc = 0x7AC66Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC668u;
            // 0x7ac66c: 0x9262000d  lbu         $v0, 0xD($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC79Cu;
            goto label_7ac79c;
        }
    }
    ctx->pc = 0x7AC670u;
    // 0x7ac670: 0x96a20002  lhu         $v0, 0x2($s5)
    ctx->pc = 0x7ac670u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x7ac674: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x7AC674u;
    {
        const bool branch_taken_0x7ac674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC674u;
        // 0x7ac678: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac674) {
            ctx->pc = 0x7AC798u;
            goto label_7ac798;
        }
    }
    ctx->pc = 0x7AC67Cu;
    // 0x7ac67c: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x7ac67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_7ac680:
    // 0x7ac680: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x7ac680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7ac684: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac688: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x7ac688u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ac68c: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC68Cu;
    SET_GPR_U32(ctx, 31, 0x7AC694u);
    ctx->pc = 0x7AC690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC68Cu;
    // 0x7ac690: 0x8e850004  lw          $a1, 0x4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC68Cu, 0x7AC694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC694u;
label_7ac694:
    // 0x7ac694: 0x96830002  lhu         $v1, 0x2($s4)
    ctx->pc = 0x7ac694u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x7ac698: 0x26190001  addiu       $t9, $s0, 0x1
    ctx->pc = 0x7ac698u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ac69c: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x7ac69cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x7ac6a0: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x7AC6A0u;
    {
        const bool branch_taken_0x7ac6a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC6A0u;
        // 0x7ac6a4: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac6a0) {
            ctx->pc = 0x7AC784u;
            goto label_7ac784;
        }
    }
    ctx->pc = 0x7AC6A8u;
    // 0x7ac6a8: 0x241600fc  addiu       $s6, $zero, 0xFC
    ctx->pc = 0x7ac6a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x7ac6ac: 0x3162018  mult        $a0, $t8, $s6
    ctx->pc = 0x7ac6acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7ac6b0:
    // 0x7ac6b0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x7ac6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x7ac6b4: 0x27020001  addiu       $v0, $t8, 0x1
    ctx->pc = 0x7ac6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x7ac6b8: 0x3058ffff  andi        $t8, $v0, 0xFFFF
    ctx->pc = 0x7ac6b8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7ac6bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7ac6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7ac6c0: 0x8c6d0018  lw          $t5, 0x18($v1)
    ctx->pc = 0x7ac6c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7ac6c4: 0x8c6f0028  lw          $t7, 0x28($v1)
    ctx->pc = 0x7ac6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x7ac6c8: 0x8c710038  lw          $s1, 0x38($v1)
    ctx->pc = 0x7ac6c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x7ac6cc: 0x24d6821  addu        $t5, $s2, $t5
    ctx->pc = 0x7ac6ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
    // 0x7ac6d0: 0x8c700048  lw          $s0, 0x48($v1)
    ctx->pc = 0x7ac6d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x7ac6d4: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x7ac6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x7ac6d8: 0x8c6e0058  lw          $t6, 0x58($v1)
    ctx->pc = 0x7ac6d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x7ac6dc: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x7ac6dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x7ac6e0: 0x8c6c0068  lw          $t4, 0x68($v1)
    ctx->pc = 0x7ac6e0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x7ac6e4: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x7ac6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x7ac6e8: 0x8c6b0078  lw          $t3, 0x78($v1)
    ctx->pc = 0x7ac6e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x7ac6ec: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x7ac6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x7ac6f0: 0x8c6a0088  lw          $t2, 0x88($v1)
    ctx->pc = 0x7ac6f0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x7ac6f4: 0x24c6021  addu        $t4, $s2, $t4
    ctx->pc = 0x7ac6f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 12)));
    // 0x7ac6f8: 0x8c690098  lw          $t1, 0x98($v1)
    ctx->pc = 0x7ac6f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 152)));
    // 0x7ac6fc: 0x24b5821  addu        $t3, $s2, $t3
    ctx->pc = 0x7ac6fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
    // 0x7ac700: 0x8c6800a8  lw          $t0, 0xA8($v1)
    ctx->pc = 0x7ac700u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
    // 0x7ac704: 0x24a5021  addu        $t2, $s2, $t2
    ctx->pc = 0x7ac704u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 10)));
    // 0x7ac708: 0x8c6700b8  lw          $a3, 0xB8($v1)
    ctx->pc = 0x7ac708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 184)));
    // 0x7ac70c: 0x2494821  addu        $t1, $s2, $t1
    ctx->pc = 0x7ac70cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
    // 0x7ac710: 0x8c6600c8  lw          $a2, 0xC8($v1)
    ctx->pc = 0x7ac710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 200)));
    // 0x7ac714: 0x2484021  addu        $t0, $s2, $t0
    ctx->pc = 0x7ac714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x7ac718: 0x8c6500d8  lw          $a1, 0xD8($v1)
    ctx->pc = 0x7ac718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x7ac71c: 0x2473821  addu        $a3, $s2, $a3
    ctx->pc = 0x7ac71cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x7ac720: 0x8c6400e8  lw          $a0, 0xE8($v1)
    ctx->pc = 0x7ac720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 232)));
    // 0x7ac724: 0x2463021  addu        $a2, $s2, $a2
    ctx->pc = 0x7ac724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x7ac728: 0x8c6200f8  lw          $v0, 0xF8($v1)
    ctx->pc = 0x7ac728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 248)));
    // 0x7ac72c: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x7ac72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x7ac730: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x7ac730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x7ac734: 0xac6d0018  sw          $t5, 0x18($v1)
    ctx->pc = 0x7ac734u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 13));
    // 0x7ac738: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7ac738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7ac73c: 0xac6f0028  sw          $t7, 0x28($v1)
    ctx->pc = 0x7ac73cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 15));
    // 0x7ac740: 0xac6200f8  sw          $v0, 0xF8($v1)
    ctx->pc = 0x7ac740u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 248), GPR_U32(ctx, 2));
    // 0x7ac744: 0xac710038  sw          $s1, 0x38($v1)
    ctx->pc = 0x7ac744u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 17));
    // 0x7ac748: 0xac700048  sw          $s0, 0x48($v1)
    ctx->pc = 0x7ac748u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 16));
    // 0x7ac74c: 0xac6e0058  sw          $t6, 0x58($v1)
    ctx->pc = 0x7ac74cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 14));
    // 0x7ac750: 0xac6c0068  sw          $t4, 0x68($v1)
    ctx->pc = 0x7ac750u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 104), GPR_U32(ctx, 12));
    // 0x7ac754: 0xac6b0078  sw          $t3, 0x78($v1)
    ctx->pc = 0x7ac754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 11));
    // 0x7ac758: 0xac6a0088  sw          $t2, 0x88($v1)
    ctx->pc = 0x7ac758u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 136), GPR_U32(ctx, 10));
    // 0x7ac75c: 0xac690098  sw          $t1, 0x98($v1)
    ctx->pc = 0x7ac75cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 152), GPR_U32(ctx, 9));
    // 0x7ac760: 0xac6800a8  sw          $t0, 0xA8($v1)
    ctx->pc = 0x7ac760u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 168), GPR_U32(ctx, 8));
    // 0x7ac764: 0xac6700b8  sw          $a3, 0xB8($v1)
    ctx->pc = 0x7ac764u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 184), GPR_U32(ctx, 7));
    // 0x7ac768: 0xac6600c8  sw          $a2, 0xC8($v1)
    ctx->pc = 0x7ac768u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 200), GPR_U32(ctx, 6));
    // 0x7ac76c: 0xac6500d8  sw          $a1, 0xD8($v1)
    ctx->pc = 0x7ac76cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 216), GPR_U32(ctx, 5));
    // 0x7ac770: 0xac6400e8  sw          $a0, 0xE8($v1)
    ctx->pc = 0x7ac770u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 232), GPR_U32(ctx, 4));
    // 0x7ac774: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x7ac774u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x7ac778: 0x302102b  sltu        $v0, $t8, $v0
    ctx->pc = 0x7ac778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ac77c: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x7AC77Cu;
    {
        const bool branch_taken_0x7ac77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC77Cu;
        // 0x7ac780: 0x3162018  mult        $a0, $t8, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac77c) {
            ctx->pc = 0x7AC6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac6b0;
        }
    }
    ctx->pc = 0x7AC784u;
label_7ac784:
    // 0x7ac784: 0x96a20002  lhu         $v0, 0x2($s5)
    ctx->pc = 0x7ac784u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x7ac788: 0x3330ffff  andi        $s0, $t9, 0xFFFF
    ctx->pc = 0x7ac788u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)65535);
    // 0x7ac78c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7ac78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ac790: 0x5440ffbb  bnel        $v0, $zero, . + 4 + (-0x45 << 2)
    ctx->pc = 0x7AC790u;
    {
        const bool branch_taken_0x7ac790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ac790) {
            ctx->pc = 0x7AC794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC790u;
            // 0x7ac794: 0x8ea20004  lw          $v0, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac680;
        }
    }
    ctx->pc = 0x7AC798u;
label_7ac798:
    // 0x7ac798: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x7ac798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
label_7ac79c:
    // 0x7ac79c: 0x32f0ffff  andi        $s0, $s7, 0xFFFF
    ctx->pc = 0x7ac79cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x7ac7a0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7ac7a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ac7a4: 0x5440ffa8  bnel        $v0, $zero, . + 4 + (-0x58 << 2)
    ctx->pc = 0x7AC7A4u;
    {
        const bool branch_taken_0x7ac7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ac7a4) {
            ctx->pc = 0x7AC7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC7A4u;
            // 0x7ac7a8: 0x8e630010  lw          $v1, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac648;
        }
    }
    ctx->pc = 0x7AC7ACu;
label_7ac7ac:
    // 0x7ac7ac: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x7ac7acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7ac7b0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7AC7B0u;
    {
        const bool branch_taken_0x7ac7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC7B0u;
        // 0x7ac7b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac7b0) {
            ctx->pc = 0x7AC800u;
            goto label_7ac800;
        }
    }
    ctx->pc = 0x7AC7B8u;
    // 0x7ac7b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7ac7b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac7bc: 0x0  nop
    ctx->pc = 0x7ac7bcu;
    // NOP
label_7ac7c0:
    // 0x7ac7c0: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x7ac7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x7ac7c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac7c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ac7c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ac7cc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7ac7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7ac7d0: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC7D0u;
    SET_GPR_U32(ctx, 31, 0x7AC7D8u);
    ctx->pc = 0x7AC7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC7D0u;
    // 0x7ac7d4: 0x8c45002c  lw          $a1, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC7D0u, 0x7AC7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC7D8u;
label_7ac7d8:
    // 0x7ac7d8: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x7ac7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x7ac7dc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7ac7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7ac7e0: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x7ac7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x7ac7e4: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x7ac7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x7ac7e8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7ac7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7ac7ec: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x7ac7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x7ac7f0: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x7ac7f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7ac7f4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7ac7f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ac7f8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7AC7F8u;
    {
        const bool branch_taken_0x7ac7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC7F8u;
        // 0x7ac7fc: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac7f8) {
            ctx->pc = 0x7AC7C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac7c0;
        }
    }
    ctx->pc = 0x7AC800u;
label_7ac800:
    // 0x7ac800: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x7ac800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x7ac804: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7AC804u;
    {
        const bool branch_taken_0x7ac804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ac804) {
            ctx->pc = 0x7AC808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC804u;
            // 0x7ac808: 0x96620006  lhu         $v0, 0x6($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC830u;
            goto label_7ac830;
        }
    }
    ctx->pc = 0x7AC80Cu;
    // 0x7ac80c: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x7ac80cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x7ac810: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC810u;
    SET_GPR_U32(ctx, 31, 0x7AC818u);
    ctx->pc = 0x7AC814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC810u;
    // 0x7ac814: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC810u, 0x7AC818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC818u;
label_7ac818:
    // 0x7ac818: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x7ac818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x7ac81c: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x7ac81cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x7ac820: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x7ac820u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7ac824: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ac824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ac828: 0xa6620004  sh          $v0, 0x4($s3)
    ctx->pc = 0x7ac828u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ac82c: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x7ac82cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
label_7ac830:
    // 0x7ac830: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7AC830u;
    {
        const bool branch_taken_0x7ac830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC830u;
        // 0x7ac834: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac830) {
            ctx->pc = 0x7AC874u;
            goto label_7ac874;
        }
    }
    ctx->pc = 0x7AC838u;
    // 0x7ac838: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7ac838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac83c: 0x0  nop
    ctx->pc = 0x7ac83cu;
    // NOP
label_7ac840:
    // 0x7ac840: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x7ac840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x7ac844: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac848: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ac848u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ac84c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7ac84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7ac850: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC850u;
    SET_GPR_U32(ctx, 31, 0x7AC858u);
    ctx->pc = 0x7AC854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC850u;
    // 0x7ac854: 0x8c45002c  lw          $a1, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC850u, 0x7AC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC858u;
label_7ac858:
    // 0x7ac858: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x7ac858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x7ac85c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7ac85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7ac860: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x7ac860u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x7ac864: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x7ac864u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7ac868: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7ac868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ac86c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7AC86Cu;
    {
        const bool branch_taken_0x7ac86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC86Cu;
        // 0x7ac870: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac86c) {
            ctx->pc = 0x7AC840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac840;
        }
    }
    ctx->pc = 0x7AC874u;
label_7ac874:
    // 0x7ac874: 0x9262000c  lbu         $v0, 0xC($s3)
    ctx->pc = 0x7ac874u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7ac878: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7AC878u;
    {
        const bool branch_taken_0x7ac878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC878u;
        // 0x7ac87c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac878) {
            ctx->pc = 0x7AC8BCu;
            goto label_7ac8bc;
        }
    }
    ctx->pc = 0x7AC880u;
    // 0x7ac880: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7ac880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac884: 0x0  nop
    ctx->pc = 0x7ac884u;
    // NOP
label_7ac888:
    // 0x7ac888: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x7ac888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x7ac88c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ac88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac890: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ac890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ac894: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7ac894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7ac898: 0xc1eb140  jal         func_7AC500
    ctx->pc = 0x7AC898u;
    SET_GPR_U32(ctx, 31, 0x7AC8A0u);
    ctx->pc = 0x7AC89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC898u;
    // 0x7ac89c: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC500u, 0x7AC898u, 0x7AC8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC8A0u;
label_7ac8a0:
    // 0x7ac8a0: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x7ac8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x7ac8a4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7ac8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7ac8a8: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x7ac8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x7ac8ac: 0x9262000c  lbu         $v0, 0xC($s3)
    ctx->pc = 0x7ac8acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7ac8b0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7ac8b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ac8b4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7AC8B4u;
    {
        const bool branch_taken_0x7ac8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC8B4u;
        // 0x7ac8b8: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac8b4) {
            ctx->pc = 0x7AC888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac888;
        }
    }
    ctx->pc = 0x7AC8BCu;
label_7ac8bc:
    // 0x7ac8bc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7ac8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7ac8c0: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x7ac8c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ac8c4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7ac8c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ac8c8: 0x1440ff33  bnez        $v0, . + 4 + (-0xCD << 2)
    ctx->pc = 0x7AC8C8u;
    {
        const bool branch_taken_0x7ac8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC8C8u;
        // 0x7ac8cc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac8c8) {
            ctx->pc = 0x7AC598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac598;
        }
    }
    ctx->pc = 0x7AC8D0u;
label_7ac8d0:
    // 0x7ac8d0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7ac8d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7ac8d4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7ac8d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7ac8d8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7ac8d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ac8dc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7ac8dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ac8e0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7ac8e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ac8e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7ac8e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ac8e8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7ac8e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ac8ec: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7ac8ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ac8f0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7ac8f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ac8f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ac8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ac8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC8F8u;
        // 0x7ac8fc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC900u;
}
