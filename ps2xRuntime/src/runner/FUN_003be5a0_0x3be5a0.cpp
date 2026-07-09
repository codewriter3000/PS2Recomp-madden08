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

// Function: FUN_003be5a0
// Address: 0x3be5a0 - 0x3be66c
void FUN_003be5a0_0x3be5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003be5a0_0x3be5a0");
#endif

    switch (ctx->pc) {
        case 0x3be5a0u: goto label_3be5a0;
        case 0x3be5a4u: goto label_3be5a4;
        case 0x3be5a8u: goto label_3be5a8;
        case 0x3be5acu: goto label_3be5ac;
        case 0x3be5b0u: goto label_3be5b0;
        case 0x3be5b4u: goto label_3be5b4;
        case 0x3be5b8u: goto label_3be5b8;
        case 0x3be5bcu: goto label_3be5bc;
        case 0x3be5c0u: goto label_3be5c0;
        case 0x3be5c4u: goto label_3be5c4;
        case 0x3be5c8u: goto label_3be5c8;
        case 0x3be5ccu: goto label_3be5cc;
        case 0x3be5d0u: goto label_3be5d0;
        case 0x3be5d4u: goto label_3be5d4;
        case 0x3be5d8u: goto label_3be5d8;
        case 0x3be5dcu: goto label_3be5dc;
        case 0x3be5e0u: goto label_3be5e0;
        case 0x3be5e4u: goto label_3be5e4;
        case 0x3be5e8u: goto label_3be5e8;
        case 0x3be5ecu: goto label_3be5ec;
        case 0x3be5f0u: goto label_3be5f0;
        case 0x3be5f4u: goto label_3be5f4;
        case 0x3be5f8u: goto label_3be5f8;
        case 0x3be5fcu: goto label_3be5fc;
        case 0x3be600u: goto label_3be600;
        case 0x3be604u: goto label_3be604;
        case 0x3be608u: goto label_3be608;
        case 0x3be60cu: goto label_3be60c;
        case 0x3be610u: goto label_3be610;
        case 0x3be614u: goto label_3be614;
        case 0x3be618u: goto label_3be618;
        case 0x3be61cu: goto label_3be61c;
        case 0x3be620u: goto label_3be620;
        case 0x3be624u: goto label_3be624;
        case 0x3be628u: goto label_3be628;
        case 0x3be62cu: goto label_3be62c;
        case 0x3be630u: goto label_3be630;
        case 0x3be634u: goto label_3be634;
        case 0x3be638u: goto label_3be638;
        case 0x3be63cu: goto label_3be63c;
        case 0x3be640u: goto label_3be640;
        case 0x3be644u: goto label_3be644;
        case 0x3be648u: goto label_3be648;
        case 0x3be64cu: goto label_3be64c;
        case 0x3be650u: goto label_3be650;
        case 0x3be654u: goto label_3be654;
        case 0x3be658u: goto label_3be658;
        case 0x3be65cu: goto label_3be65c;
        case 0x3be660u: goto label_3be660;
        case 0x3be664u: goto label_3be664;
        case 0x3be668u: goto label_3be668;
        default: break;
    }

    ctx->pc = 0x3be5a0u;

label_3be5a0:
    // 0x3be5a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3be5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3be5a4:
    // 0x3be5a4: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x3be5a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3be5a8:
    // 0x3be5a8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3be5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3be5ac:
    // 0x3be5ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3be5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3be5b0:
    // 0x3be5b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3be5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3be5b4:
    // 0x3be5b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3be5b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3be5b8:
    // 0x3be5b8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3be5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3be5bc:
    // 0x3be5bc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3be5bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3be5c0:
    // 0x3be5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be5c4:
    // 0x3be5c4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3be5c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be5c8:
    // 0x3be5c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3be5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3be5cc:
    // 0x3be5cc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3be5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3be5d0:
    // 0x3be5d0: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x3be5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_3be5d4:
    // 0x3be5d4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3be5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3be5d8:
    // 0x3be5d8: 0x8c71000c  lw          $s1, 0xC($v1)
    ctx->pc = 0x3be5d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3be5dc:
    // 0x3be5dc: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3be5dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3be5e0:
    // 0x3be5e0: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x3be5e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_3be5e4:
    // 0x3be5e4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3be5e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3be5e8:
    // 0x3be5e8: 0xc117a02  jal         func_45E808
label_3be5ec:
    if (ctx->pc == 0x3BE5ECu) {
        ctx->pc = 0x3BE5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE5E8u;
        // 0x3be5ec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE5F0u;
        goto label_3be5f0;
    }
    ctx->pc = 0x3BE5E8u;
    SET_GPR_U32(ctx, 31, 0x3BE5F0u);
    ctx->pc = 0x3BE5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE5E8u;
    // 0x3be5ec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BE5E8u, 0x3BE5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE5F0u;
label_3be5f0:
    // 0x3be5f0: 0xc117170  jal         func_45C5C0
label_3be5f4:
    if (ctx->pc == 0x3BE5F4u) {
        ctx->pc = 0x3BE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE5F0u;
        // 0x3be5f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE5F8u;
        goto label_3be5f8;
    }
    ctx->pc = 0x3BE5F0u;
    SET_GPR_U32(ctx, 31, 0x3BE5F8u);
    ctx->pc = 0x3BE5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE5F0u;
    // 0x3be5f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BE5F0u, 0x3BE5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE5F8u;
label_3be5f8:
    // 0x3be5f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3be5f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be5fc:
    // 0x3be5fc: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x3be5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_3be600:
    // 0x3be600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be604:
    // 0x3be604: 0xc115ce6  jal         func_457398
label_3be608:
    if (ctx->pc == 0x3BE608u) {
        ctx->pc = 0x3BE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE604u;
        // 0x3be608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE60Cu;
        goto label_3be60c;
    }
    ctx->pc = 0x3BE604u;
    SET_GPR_U32(ctx, 31, 0x3BE60Cu);
    ctx->pc = 0x3BE608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE604u;
    // 0x3be608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BE604u, 0x3BE60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE60Cu;
label_3be60c:
    // 0x3be60c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3be60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3be610:
    // 0x3be610: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3be610u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3be614:
    // 0x3be614: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3be614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3be618:
    // 0x3be618: 0xc0f0774  jal         func_3C1DD0
label_3be61c:
    if (ctx->pc == 0x3BE61Cu) {
        ctx->pc = 0x3BE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE618u;
        // 0x3be61c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE620u;
        goto label_3be620;
    }
    ctx->pc = 0x3BE618u;
    SET_GPR_U32(ctx, 31, 0x3BE620u);
    ctx->pc = 0x3BE61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE618u;
    // 0x3be61c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C1DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C1DD0u, 0x3BE618u, 0x3BE620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE620u;
label_3be620:
    // 0x3be620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3be620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3be624:
    // 0x3be624: 0xc117a4c  jal         func_45E930
label_3be628:
    if (ctx->pc == 0x3BE628u) {
        ctx->pc = 0x3BE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE624u;
        // 0x3be628: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE62Cu;
        goto label_3be62c;
    }
    ctx->pc = 0x3BE624u;
    SET_GPR_U32(ctx, 31, 0x3BE62Cu);
    ctx->pc = 0x3BE628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE624u;
    // 0x3be628: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BE624u, 0x3BE62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE62Cu;
label_3be62c:
    // 0x3be62c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3be62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3be630:
    // 0x3be630: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3be630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3be634:
    // 0x3be634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3be634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3be638:
    // 0x3be638: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3be638u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3be63c:
    // 0x3be63c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be640:
    // 0x3be640: 0x60f809  jalr        $v1
label_3be644:
    if (ctx->pc == 0x3BE644u) {
        ctx->pc = 0x3BE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE640u;
        // 0x3be644: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE648u;
        goto label_3be648;
    }
    ctx->pc = 0x3BE640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BE648u);
        ctx->pc = 0x3BE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE640u;
        // 0x3be644: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE640u, 0x3BE648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE648u;
label_3be648:
    // 0x3be648: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3be648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3be64c:
    // 0x3be64c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3be64cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3be650:
    // 0x3be650: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3be650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3be654:
    // 0x3be654: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3be654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3be658:
    // 0x3be658: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3be658u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be65c:
    // 0x3be65c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3be65cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be660:
    // 0x3be660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be664:
    // 0x3be664: 0x3e00008  jr          $ra
label_3be668:
    if (ctx->pc == 0x3BE668u) {
        ctx->pc = 0x3BE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE664u;
        // 0x3be668: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE66Cu;
        goto label_fallthrough_0x3be664;
    }
    ctx->pc = 0x3BE664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE664u;
        // 0x3be668: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3be664:
    ctx->pc = 0x3BE66Cu;
}
