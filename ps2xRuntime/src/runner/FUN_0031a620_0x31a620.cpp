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

// Function: FUN_0031a620
// Address: 0x31a620 - 0x31a6a8
void FUN_0031a620_0x31a620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031a620_0x31a620");
#endif

    switch (ctx->pc) {
        case 0x31a620u: goto label_31a620;
        case 0x31a624u: goto label_31a624;
        case 0x31a628u: goto label_31a628;
        case 0x31a62cu: goto label_31a62c;
        case 0x31a630u: goto label_31a630;
        case 0x31a634u: goto label_31a634;
        case 0x31a638u: goto label_31a638;
        case 0x31a63cu: goto label_31a63c;
        case 0x31a640u: goto label_31a640;
        case 0x31a644u: goto label_31a644;
        case 0x31a648u: goto label_31a648;
        case 0x31a64cu: goto label_31a64c;
        case 0x31a650u: goto label_31a650;
        case 0x31a654u: goto label_31a654;
        case 0x31a658u: goto label_31a658;
        case 0x31a65cu: goto label_31a65c;
        case 0x31a660u: goto label_31a660;
        case 0x31a664u: goto label_31a664;
        case 0x31a668u: goto label_31a668;
        case 0x31a66cu: goto label_31a66c;
        case 0x31a670u: goto label_31a670;
        case 0x31a674u: goto label_31a674;
        case 0x31a678u: goto label_31a678;
        case 0x31a67cu: goto label_31a67c;
        case 0x31a680u: goto label_31a680;
        case 0x31a684u: goto label_31a684;
        case 0x31a688u: goto label_31a688;
        case 0x31a68cu: goto label_31a68c;
        case 0x31a690u: goto label_31a690;
        case 0x31a694u: goto label_31a694;
        case 0x31a698u: goto label_31a698;
        case 0x31a69cu: goto label_31a69c;
        case 0x31a6a0u: goto label_31a6a0;
        case 0x31a6a4u: goto label_31a6a4;
        default: break;
    }

    ctx->pc = 0x31a620u;

label_31a620:
    // 0x31a620: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31a620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31a624:
    // 0x31a624: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31a624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_31a628:
    // 0x31a628: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31a628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_31a62c:
    // 0x31a62c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31a62cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31a630:
    // 0x31a630: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31a630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31a634:
    // 0x31a634: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31a634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31a638:
    // 0x31a638: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x31a638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31a63c:
    // 0x31a63c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x31a63cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31a640:
    // 0x31a640: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31a640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31a644:
    // 0x31a644: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31a644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31a648:
    // 0x31a648: 0xc0c81fc  jal         func_3207F0
label_31a64c:
    if (ctx->pc == 0x31A64Cu) {
        ctx->pc = 0x31A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A648u;
        // 0x31a64c: 0x24a5bc10  addiu       $a1, $a1, -0x43F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A650u;
        goto label_31a650;
    }
    ctx->pc = 0x31A648u;
    SET_GPR_U32(ctx, 31, 0x31A650u);
    ctx->pc = 0x31A64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A648u;
    // 0x31a64c: 0x24a5bc10  addiu       $a1, $a1, -0x43F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x31A648u, 0x31A650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A650u;
label_31a650:
    // 0x31a650: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x31a650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_31a654:
    // 0x31a654: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31a654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31a658:
    // 0x31a658: 0xc0c450e  jal         func_311438
label_31a65c:
    if (ctx->pc == 0x31A65Cu) {
        ctx->pc = 0x31A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A658u;
        // 0x31a65c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A660u;
        goto label_31a660;
    }
    ctx->pc = 0x31A658u;
    SET_GPR_U32(ctx, 31, 0x31A660u);
    ctx->pc = 0x31A65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A658u;
    // 0x31a65c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31A658u, 0x31A660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A660u;
label_31a660:
    // 0x31a660: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31a660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31a664:
    // 0x31a664: 0xa2320018  sb          $s2, 0x18($s1)
    ctx->pc = 0x31a664u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 18));
label_31a668:
    // 0x31a668: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31a668u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31a66c:
    // 0x31a66c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31a670:
    // 0x31a670: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31a670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31a674:
    // 0x31a674: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31a678:
    if (ctx->pc == 0x31A678u) {
        ctx->pc = 0x31A678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A674u;
        // 0x31a678: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A67Cu;
        goto label_31a67c;
    }
    ctx->pc = 0x31A674u;
    {
        const bool branch_taken_0x31a674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A674u;
        // 0x31a678: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a674) {
            ctx->pc = 0x31A690u;
            goto label_31a690;
        }
    }
    ctx->pc = 0x31A67Cu;
label_31a67c:
    // 0x31a67c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a680:
    // 0x31a680: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31a680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31a684:
    // 0x31a684: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31a684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31a688:
    // 0x31a688: 0xa0f809  jalr        $a1
label_31a68c:
    if (ctx->pc == 0x31A68Cu) {
        ctx->pc = 0x31A690u;
        goto label_31a690;
    }
    ctx->pc = 0x31A688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31A690u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A688u, 0x31A690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A690u;
label_31a690:
    // 0x31a690: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31a690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31a694:
    // 0x31a694: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31a694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31a698:
    // 0x31a698: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31a698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31a69c:
    // 0x31a69c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31a69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31a6a0:
    // 0x31a6a0: 0x3e00008  jr          $ra
label_31a6a4:
    if (ctx->pc == 0x31A6A4u) {
        ctx->pc = 0x31A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6A0u;
        // 0x31a6a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A6A8u;
        goto label_fallthrough_0x31a6a0;
    }
    ctx->pc = 0x31A6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6A0u;
        // 0x31a6a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31a6a0:
    ctx->pc = 0x31A6A8u;
}
