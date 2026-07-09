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

// Function: FUN_0032b5d8
// Address: 0x32b5d8 - 0x32b738
void FUN_0032b5d8_0x32b5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032b5d8_0x32b5d8");
#endif

    switch (ctx->pc) {
        case 0x32b5d8u: goto label_32b5d8;
        case 0x32b5dcu: goto label_32b5dc;
        case 0x32b5e0u: goto label_32b5e0;
        case 0x32b5e4u: goto label_32b5e4;
        case 0x32b5e8u: goto label_32b5e8;
        case 0x32b5ecu: goto label_32b5ec;
        case 0x32b5f0u: goto label_32b5f0;
        case 0x32b5f4u: goto label_32b5f4;
        case 0x32b5f8u: goto label_32b5f8;
        case 0x32b5fcu: goto label_32b5fc;
        case 0x32b600u: goto label_32b600;
        case 0x32b604u: goto label_32b604;
        case 0x32b608u: goto label_32b608;
        case 0x32b60cu: goto label_32b60c;
        case 0x32b610u: goto label_32b610;
        case 0x32b614u: goto label_32b614;
        case 0x32b618u: goto label_32b618;
        case 0x32b61cu: goto label_32b61c;
        case 0x32b620u: goto label_32b620;
        case 0x32b624u: goto label_32b624;
        case 0x32b628u: goto label_32b628;
        case 0x32b62cu: goto label_32b62c;
        case 0x32b630u: goto label_32b630;
        case 0x32b634u: goto label_32b634;
        case 0x32b638u: goto label_32b638;
        case 0x32b63cu: goto label_32b63c;
        case 0x32b640u: goto label_32b640;
        case 0x32b644u: goto label_32b644;
        case 0x32b648u: goto label_32b648;
        case 0x32b64cu: goto label_32b64c;
        case 0x32b650u: goto label_32b650;
        case 0x32b654u: goto label_32b654;
        case 0x32b658u: goto label_32b658;
        case 0x32b65cu: goto label_32b65c;
        case 0x32b660u: goto label_32b660;
        case 0x32b664u: goto label_32b664;
        case 0x32b668u: goto label_32b668;
        case 0x32b66cu: goto label_32b66c;
        case 0x32b670u: goto label_32b670;
        case 0x32b674u: goto label_32b674;
        case 0x32b678u: goto label_32b678;
        case 0x32b67cu: goto label_32b67c;
        case 0x32b680u: goto label_32b680;
        case 0x32b684u: goto label_32b684;
        case 0x32b688u: goto label_32b688;
        case 0x32b68cu: goto label_32b68c;
        case 0x32b690u: goto label_32b690;
        case 0x32b694u: goto label_32b694;
        case 0x32b698u: goto label_32b698;
        case 0x32b69cu: goto label_32b69c;
        case 0x32b6a0u: goto label_32b6a0;
        case 0x32b6a4u: goto label_32b6a4;
        case 0x32b6a8u: goto label_32b6a8;
        case 0x32b6acu: goto label_32b6ac;
        case 0x32b6b0u: goto label_32b6b0;
        case 0x32b6b4u: goto label_32b6b4;
        case 0x32b6b8u: goto label_32b6b8;
        case 0x32b6bcu: goto label_32b6bc;
        case 0x32b6c0u: goto label_32b6c0;
        case 0x32b6c4u: goto label_32b6c4;
        case 0x32b6c8u: goto label_32b6c8;
        case 0x32b6ccu: goto label_32b6cc;
        case 0x32b6d0u: goto label_32b6d0;
        case 0x32b6d4u: goto label_32b6d4;
        case 0x32b6d8u: goto label_32b6d8;
        case 0x32b6dcu: goto label_32b6dc;
        case 0x32b6e0u: goto label_32b6e0;
        case 0x32b6e4u: goto label_32b6e4;
        case 0x32b6e8u: goto label_32b6e8;
        case 0x32b6ecu: goto label_32b6ec;
        case 0x32b6f0u: goto label_32b6f0;
        case 0x32b6f4u: goto label_32b6f4;
        case 0x32b6f8u: goto label_32b6f8;
        case 0x32b6fcu: goto label_32b6fc;
        case 0x32b700u: goto label_32b700;
        case 0x32b704u: goto label_32b704;
        case 0x32b708u: goto label_32b708;
        case 0x32b70cu: goto label_32b70c;
        case 0x32b710u: goto label_32b710;
        case 0x32b714u: goto label_32b714;
        case 0x32b718u: goto label_32b718;
        case 0x32b71cu: goto label_32b71c;
        case 0x32b720u: goto label_32b720;
        case 0x32b724u: goto label_32b724;
        case 0x32b728u: goto label_32b728;
        case 0x32b72cu: goto label_32b72c;
        case 0x32b730u: goto label_32b730;
        case 0x32b734u: goto label_32b734;
        default: break;
    }

    ctx->pc = 0x32b5d8u;

label_32b5d8:
    // 0x32b5d8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x32b5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_32b5dc:
    // 0x32b5dc: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x32b5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_32b5e0:
    // 0x32b5e0: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x32b5e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
label_32b5e4:
    // 0x32b5e4: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x32b5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_32b5e8:
    // 0x32b5e8: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x32b5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_32b5ec:
    // 0x32b5ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32b5ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32b5f0:
    // 0x32b5f0: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x32b5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_32b5f4:
    // 0x32b5f4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x32b5f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_32b5f8:
    // 0x32b5f8: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x32b5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_32b5fc:
    // 0x32b5fc: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x32b5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_32b600:
    // 0x32b600: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x32b600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32b604:
    // 0x32b604: 0xa3a000ff  sb          $zero, 0xFF($sp)
    ctx->pc = 0x32b604u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 255), (uint8_t)GPR_U32(ctx, 0));
label_32b608:
    // 0x32b608: 0x8e832f50  lw          $v1, 0x2F50($s4)
    ctx->pc = 0x32b608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12112)));
label_32b60c:
    // 0x32b60c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32b610:
    // 0x32b610: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32b610u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32b614:
    // 0x32b614: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32b614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32b618:
    // 0x32b618: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x32b618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_32b61c:
    // 0x32b61c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x32b61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_32b620:
    // 0x32b620: 0x40f809  jalr        $v0
label_32b624:
    if (ctx->pc == 0x32B624u) {
        ctx->pc = 0x32B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B620u;
        // 0x32b624: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B628u;
        goto label_32b628;
    }
    ctx->pc = 0x32B620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32B628u);
        ctx->pc = 0x32B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B620u;
        // 0x32b624: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B620u, 0x32B628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32B628u;
label_32b628:
    // 0x32b628: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_32b62c:
    if (ctx->pc == 0x32B62Cu) {
        ctx->pc = 0x32B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B628u;
        // 0x32b62c: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B630u;
        goto label_32b630;
    }
    ctx->pc = 0x32B628u;
    {
        const bool branch_taken_0x32b628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b628) {
            ctx->pc = 0x32B62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B628u;
            // 0x32b62c: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B640u;
            goto label_32b640;
        }
    }
    ctx->pc = 0x32B630u;
label_32b630:
    // 0x32b630: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32b630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32b634:
    // 0x32b634: 0xc1eb8d2  jal         func_7AE348
label_32b638:
    if (ctx->pc == 0x32B638u) {
        ctx->pc = 0x32B638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B634u;
        // 0x32b638: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B63Cu;
        goto label_32b63c;
    }
    ctx->pc = 0x32B634u;
    SET_GPR_U32(ctx, 31, 0x32B63Cu);
    ctx->pc = 0x32B638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B634u;
    // 0x32b638: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x32B634u, 0x32B63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B63Cu;
label_32b63c:
    // 0x32b63c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x32b63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_32b640:
    // 0x32b640: 0xc1f2012  jal         func_7C8048
label_32b644:
    if (ctx->pc == 0x32B644u) {
        ctx->pc = 0x32B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B640u;
        // 0x32b644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B648u;
        goto label_32b648;
    }
    ctx->pc = 0x32B640u;
    SET_GPR_U32(ctx, 31, 0x32B648u);
    ctx->pc = 0x32B644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B640u;
    // 0x32b644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x32B640u, 0x32B648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B648u;
label_32b648:
    // 0x32b648: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32b648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32b64c:
    // 0x32b64c: 0xc0caf0e  jal         func_32BC38
label_32b650:
    if (ctx->pc == 0x32B650u) {
        ctx->pc = 0x32B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B64Cu;
        // 0x32b650: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B654u;
        goto label_32b654;
    }
    ctx->pc = 0x32B64Cu;
    SET_GPR_U32(ctx, 31, 0x32B654u);
    ctx->pc = 0x32B650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B64Cu;
    // 0x32b650: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BC38u, 0x32B64Cu, 0x32B654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B654u;
label_32b654:
    // 0x32b654: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32b654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32b658:
    // 0x32b658: 0x8e822f50  lw          $v0, 0x2F50($s4)
    ctx->pc = 0x32b658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12112)));
label_32b65c:
    // 0x32b65c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32b65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32b660:
    // 0x32b660: 0xc0cba72  jal         func_32E9C8
label_32b664:
    if (ctx->pc == 0x32B664u) {
        ctx->pc = 0x32B664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B660u;
        // 0x32b664: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B668u;
        goto label_32b668;
    }
    ctx->pc = 0x32B660u;
    SET_GPR_U32(ctx, 31, 0x32B668u);
    ctx->pc = 0x32B664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B660u;
    // 0x32b664: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E9C8u, 0x32B660u, 0x32B668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B668u;
label_32b668:
    // 0x32b668: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x32b668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_32b66c:
    // 0x32b66c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_32b670:
    if (ctx->pc == 0x32B670u) {
        ctx->pc = 0x32B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B66Cu;
        // 0x32b670: 0xafa40100  sw          $a0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B674u;
        goto label_32b674;
    }
    ctx->pc = 0x32B66Cu;
    {
        const bool branch_taken_0x32b66c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B66Cu;
        // 0x32b670: 0xafa40100  sw          $a0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b66c) {
            ctx->pc = 0x32B67Cu;
            goto label_32b67c;
        }
    }
    ctx->pc = 0x32B674u;
label_32b674:
    // 0x32b674: 0xc0c26ea  jal         func_309BA8
label_32b678:
    if (ctx->pc == 0x32B678u) {
        ctx->pc = 0x32B67Cu;
        goto label_32b67c;
    }
    ctx->pc = 0x32B674u;
    SET_GPR_U32(ctx, 31, 0x32B67Cu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x32B674u, 0x32B67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B67Cu;
label_32b67c:
    // 0x32b67c: 0x27b30100  addiu       $s3, $sp, 0x100
    ctx->pc = 0x32b67cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_32b680:
    // 0x32b680: 0xc0cafa2  jal         func_32BE88
label_32b684:
    if (ctx->pc == 0x32B684u) {
        ctx->pc = 0x32B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B680u;
        // 0x32b684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B688u;
        goto label_32b688;
    }
    ctx->pc = 0x32B680u;
    SET_GPR_U32(ctx, 31, 0x32B688u);
    ctx->pc = 0x32B684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B680u;
    // 0x32b684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE88u, 0x32B680u, 0x32B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B688u;
label_32b688:
    // 0x32b688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32b688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32b68c:
    // 0x32b68c: 0xc0cafa4  jal         func_32BE90
label_32b690:
    if (ctx->pc == 0x32B690u) {
        ctx->pc = 0x32B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B68Cu;
        // 0x32b690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B694u;
        goto label_32b694;
    }
    ctx->pc = 0x32B68Cu;
    SET_GPR_U32(ctx, 31, 0x32B694u);
    ctx->pc = 0x32B690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B68Cu;
    // 0x32b690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE90u, 0x32B68Cu, 0x32B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B694u;
label_32b694:
    // 0x32b694: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32b694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32b698:
    // 0x32b698: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x32b698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32b69c:
    // 0x32b69c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32b69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32b6a0:
    // 0x32b6a0: 0xc0b5924  jal         func_2D6490
label_32b6a4:
    if (ctx->pc == 0x32B6A4u) {
        ctx->pc = 0x32B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B6A0u;
        // 0x32b6a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B6A8u;
        goto label_32b6a8;
    }
    ctx->pc = 0x32B6A0u;
    SET_GPR_U32(ctx, 31, 0x32B6A8u);
    ctx->pc = 0x32B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B6A0u;
    // 0x32b6a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6490u, 0x32B6A0u, 0x32B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B6A8u;
label_32b6a8:
    // 0x32b6a8: 0x8e822f50  lw          $v0, 0x2F50($s4)
    ctx->pc = 0x32b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12112)));
label_32b6ac:
    // 0x32b6ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32b6acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32b6b0:
    // 0x32b6b0: 0xc0cba72  jal         func_32E9C8
label_32b6b4:
    if (ctx->pc == 0x32B6B4u) {
        ctx->pc = 0x32B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B6B0u;
        // 0x32b6b4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B6B8u;
        goto label_32b6b8;
    }
    ctx->pc = 0x32B6B0u;
    SET_GPR_U32(ctx, 31, 0x32B6B8u);
    ctx->pc = 0x32B6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B6B0u;
    // 0x32b6b4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E9C8u, 0x32B6B0u, 0x32B6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B6B8u;
label_32b6b8:
    // 0x32b6b8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x32b6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_32b6bc:
    // 0x32b6bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_32b6c0:
    if (ctx->pc == 0x32B6C0u) {
        ctx->pc = 0x32B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B6BCu;
        // 0x32b6c0: 0xafa40100  sw          $a0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B6C4u;
        goto label_32b6c4;
    }
    ctx->pc = 0x32B6BCu;
    {
        const bool branch_taken_0x32b6bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B6BCu;
        // 0x32b6c0: 0xafa40100  sw          $a0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b6bc) {
            ctx->pc = 0x32B6CCu;
            goto label_32b6cc;
        }
    }
    ctx->pc = 0x32B6C4u;
label_32b6c4:
    // 0x32b6c4: 0xc0c26ea  jal         func_309BA8
label_32b6c8:
    if (ctx->pc == 0x32B6C8u) {
        ctx->pc = 0x32B6CCu;
        goto label_32b6cc;
    }
    ctx->pc = 0x32B6C4u;
    SET_GPR_U32(ctx, 31, 0x32B6CCu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x32B6C4u, 0x32B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B6CCu;
label_32b6cc:
    // 0x32b6cc: 0x8e832f50  lw          $v1, 0x2F50($s4)
    ctx->pc = 0x32b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12112)));
label_32b6d0:
    // 0x32b6d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x32b6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32b6d4:
    // 0x32b6d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32b6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32b6d8:
    // 0x32b6d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32b6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32b6dc:
    // 0x32b6dc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32b6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32b6e0:
    // 0x32b6e0: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32b6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32b6e4:
    // 0x32b6e4: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x32b6e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_32b6e8:
    // 0x32b6e8: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x32b6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_32b6ec:
    // 0x32b6ec: 0x40f809  jalr        $v0
label_32b6f0:
    if (ctx->pc == 0x32B6F0u) {
        ctx->pc = 0x32B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B6ECu;
        // 0x32b6f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B6F4u;
        goto label_32b6f4;
    }
    ctx->pc = 0x32B6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32B6F4u);
        ctx->pc = 0x32B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B6ECu;
        // 0x32b6f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B6ECu, 0x32B6F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32B6F4u;
label_32b6f4:
    // 0x32b6f4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x32b6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_32b6f8:
    // 0x32b6f8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_32b6fc:
    if (ctx->pc == 0x32B6FCu) {
        ctx->pc = 0x32B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B6F8u;
        // 0x32b6fc: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B700u;
        goto label_32b700;
    }
    ctx->pc = 0x32B6F8u;
    {
        const bool branch_taken_0x32b6f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B6F8u;
        // 0x32b6fc: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b6f8) {
            ctx->pc = 0x32B71Cu;
            goto label_32b71c;
        }
    }
    ctx->pc = 0x32B700u;
label_32b700:
    // 0x32b700: 0xc0c26ee  jal         func_309BB8
label_32b704:
    if (ctx->pc == 0x32B704u) {
        ctx->pc = 0x32B708u;
        goto label_32b708;
    }
    ctx->pc = 0x32B700u;
    SET_GPR_U32(ctx, 31, 0x32B708u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x32B700u, 0x32B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B708u;
label_32b708:
    // 0x32b708: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_32b70c:
    if (ctx->pc == 0x32B70Cu) {
        ctx->pc = 0x32B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B708u;
        // 0x32b70c: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B710u;
        goto label_32b710;
    }
    ctx->pc = 0x32B708u;
    {
        const bool branch_taken_0x32b708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B708u;
        // 0x32b70c: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b708) {
            ctx->pc = 0x32B71Cu;
            goto label_32b71c;
        }
    }
    ctx->pc = 0x32B710u;
label_32b710:
    // 0x32b710: 0xc0c26f2  jal         func_309BC8
label_32b714:
    if (ctx->pc == 0x32B714u) {
        ctx->pc = 0x32B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B710u;
        // 0x32b714: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B718u;
        goto label_32b718;
    }
    ctx->pc = 0x32B710u;
    SET_GPR_U32(ctx, 31, 0x32B718u);
    ctx->pc = 0x32B714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B710u;
    // 0x32b714: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x32B710u, 0x32B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B718u;
label_32b718:
    // 0x32b718: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x32b718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_32b71c:
    // 0x32b71c: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x32b71cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_32b720:
    // 0x32b720: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x32b720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_32b724:
    // 0x32b724: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x32b724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_32b728:
    // 0x32b728: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x32b728u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_32b72c:
    // 0x32b72c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x32b72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_32b730:
    // 0x32b730: 0x3e00008  jr          $ra
label_32b734:
    if (ctx->pc == 0x32B734u) {
        ctx->pc = 0x32B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B730u;
        // 0x32b734: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32B738u;
        goto label_fallthrough_0x32b730;
    }
    ctx->pc = 0x32B730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B730u;
        // 0x32b734: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32b730:
    ctx->pc = 0x32B738u;
}
