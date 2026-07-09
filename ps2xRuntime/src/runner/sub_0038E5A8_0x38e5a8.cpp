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

// Function: sub_0038E5A8
// Address: 0x38e5a8 - 0x38e808
void sub_0038E5A8_0x38e5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038E5A8_0x38e5a8");
#endif

    switch (ctx->pc) {
        case 0x38e5a8u: goto label_38e5a8;
        case 0x38e5acu: goto label_38e5ac;
        case 0x38e5b0u: goto label_38e5b0;
        case 0x38e5b4u: goto label_38e5b4;
        case 0x38e5b8u: goto label_38e5b8;
        case 0x38e5bcu: goto label_38e5bc;
        case 0x38e5c0u: goto label_38e5c0;
        case 0x38e5c4u: goto label_38e5c4;
        case 0x38e5c8u: goto label_38e5c8;
        case 0x38e5ccu: goto label_38e5cc;
        case 0x38e5d0u: goto label_38e5d0;
        case 0x38e5d4u: goto label_38e5d4;
        case 0x38e5d8u: goto label_38e5d8;
        case 0x38e5dcu: goto label_38e5dc;
        case 0x38e5e0u: goto label_38e5e0;
        case 0x38e5e4u: goto label_38e5e4;
        case 0x38e5e8u: goto label_38e5e8;
        case 0x38e5ecu: goto label_38e5ec;
        case 0x38e5f0u: goto label_38e5f0;
        case 0x38e5f4u: goto label_38e5f4;
        case 0x38e5f8u: goto label_38e5f8;
        case 0x38e5fcu: goto label_38e5fc;
        case 0x38e600u: goto label_38e600;
        case 0x38e604u: goto label_38e604;
        case 0x38e608u: goto label_38e608;
        case 0x38e60cu: goto label_38e60c;
        case 0x38e610u: goto label_38e610;
        case 0x38e614u: goto label_38e614;
        case 0x38e618u: goto label_38e618;
        case 0x38e61cu: goto label_38e61c;
        case 0x38e620u: goto label_38e620;
        case 0x38e624u: goto label_38e624;
        case 0x38e628u: goto label_38e628;
        case 0x38e62cu: goto label_38e62c;
        case 0x38e630u: goto label_38e630;
        case 0x38e634u: goto label_38e634;
        case 0x38e638u: goto label_38e638;
        case 0x38e63cu: goto label_38e63c;
        case 0x38e640u: goto label_38e640;
        case 0x38e644u: goto label_38e644;
        case 0x38e648u: goto label_38e648;
        case 0x38e64cu: goto label_38e64c;
        case 0x38e650u: goto label_38e650;
        case 0x38e654u: goto label_38e654;
        case 0x38e658u: goto label_38e658;
        case 0x38e65cu: goto label_38e65c;
        case 0x38e660u: goto label_38e660;
        case 0x38e664u: goto label_38e664;
        case 0x38e668u: goto label_38e668;
        case 0x38e66cu: goto label_38e66c;
        case 0x38e670u: goto label_38e670;
        case 0x38e674u: goto label_38e674;
        case 0x38e678u: goto label_38e678;
        case 0x38e67cu: goto label_38e67c;
        case 0x38e680u: goto label_38e680;
        case 0x38e684u: goto label_38e684;
        case 0x38e688u: goto label_38e688;
        case 0x38e68cu: goto label_38e68c;
        case 0x38e690u: goto label_38e690;
        case 0x38e694u: goto label_38e694;
        case 0x38e698u: goto label_38e698;
        case 0x38e69cu: goto label_38e69c;
        case 0x38e6a0u: goto label_38e6a0;
        case 0x38e6a4u: goto label_38e6a4;
        case 0x38e6a8u: goto label_38e6a8;
        case 0x38e6acu: goto label_38e6ac;
        case 0x38e6b0u: goto label_38e6b0;
        case 0x38e6b4u: goto label_38e6b4;
        case 0x38e6b8u: goto label_38e6b8;
        case 0x38e6bcu: goto label_38e6bc;
        case 0x38e6c0u: goto label_38e6c0;
        case 0x38e6c4u: goto label_38e6c4;
        case 0x38e6c8u: goto label_38e6c8;
        case 0x38e6ccu: goto label_38e6cc;
        case 0x38e6d0u: goto label_38e6d0;
        case 0x38e6d4u: goto label_38e6d4;
        case 0x38e6d8u: goto label_38e6d8;
        case 0x38e6dcu: goto label_38e6dc;
        case 0x38e6e0u: goto label_38e6e0;
        case 0x38e6e4u: goto label_38e6e4;
        case 0x38e6e8u: goto label_38e6e8;
        case 0x38e6ecu: goto label_38e6ec;
        case 0x38e6f0u: goto label_38e6f0;
        case 0x38e6f4u: goto label_38e6f4;
        case 0x38e6f8u: goto label_38e6f8;
        case 0x38e6fcu: goto label_38e6fc;
        case 0x38e700u: goto label_38e700;
        case 0x38e704u: goto label_38e704;
        case 0x38e708u: goto label_38e708;
        case 0x38e70cu: goto label_38e70c;
        case 0x38e710u: goto label_38e710;
        case 0x38e714u: goto label_38e714;
        case 0x38e718u: goto label_38e718;
        case 0x38e71cu: goto label_38e71c;
        case 0x38e720u: goto label_38e720;
        case 0x38e724u: goto label_38e724;
        case 0x38e728u: goto label_38e728;
        case 0x38e72cu: goto label_38e72c;
        case 0x38e730u: goto label_38e730;
        case 0x38e734u: goto label_38e734;
        case 0x38e738u: goto label_38e738;
        case 0x38e73cu: goto label_38e73c;
        case 0x38e740u: goto label_38e740;
        case 0x38e744u: goto label_38e744;
        case 0x38e748u: goto label_38e748;
        case 0x38e74cu: goto label_38e74c;
        case 0x38e750u: goto label_38e750;
        case 0x38e754u: goto label_38e754;
        case 0x38e758u: goto label_38e758;
        case 0x38e75cu: goto label_38e75c;
        case 0x38e760u: goto label_38e760;
        case 0x38e764u: goto label_38e764;
        case 0x38e768u: goto label_38e768;
        case 0x38e76cu: goto label_38e76c;
        case 0x38e770u: goto label_38e770;
        case 0x38e774u: goto label_38e774;
        case 0x38e778u: goto label_38e778;
        case 0x38e77cu: goto label_38e77c;
        case 0x38e780u: goto label_38e780;
        case 0x38e784u: goto label_38e784;
        case 0x38e788u: goto label_38e788;
        case 0x38e78cu: goto label_38e78c;
        case 0x38e790u: goto label_38e790;
        case 0x38e794u: goto label_38e794;
        case 0x38e798u: goto label_38e798;
        case 0x38e79cu: goto label_38e79c;
        case 0x38e7a0u: goto label_38e7a0;
        case 0x38e7a4u: goto label_38e7a4;
        case 0x38e7a8u: goto label_38e7a8;
        case 0x38e7acu: goto label_38e7ac;
        case 0x38e7b0u: goto label_38e7b0;
        case 0x38e7b4u: goto label_38e7b4;
        case 0x38e7b8u: goto label_38e7b8;
        case 0x38e7bcu: goto label_38e7bc;
        case 0x38e7c0u: goto label_38e7c0;
        case 0x38e7c4u: goto label_38e7c4;
        case 0x38e7c8u: goto label_38e7c8;
        case 0x38e7ccu: goto label_38e7cc;
        case 0x38e7d0u: goto label_38e7d0;
        case 0x38e7d4u: goto label_38e7d4;
        case 0x38e7d8u: goto label_38e7d8;
        case 0x38e7dcu: goto label_38e7dc;
        case 0x38e7e0u: goto label_38e7e0;
        case 0x38e7e4u: goto label_38e7e4;
        case 0x38e7e8u: goto label_38e7e8;
        case 0x38e7ecu: goto label_38e7ec;
        case 0x38e7f0u: goto label_38e7f0;
        case 0x38e7f4u: goto label_38e7f4;
        case 0x38e7f8u: goto label_38e7f8;
        case 0x38e7fcu: goto label_38e7fc;
        case 0x38e800u: goto label_38e800;
        case 0x38e804u: goto label_38e804;
        default: break;
    }

    ctx->pc = 0x38e5a8u;

label_38e5a8:
    // 0x38e5a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e5ac:
    // 0x38e5ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e5b0:
    // 0x38e5b0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x38e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_38e5b4:
    // 0x38e5b4: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x38e5b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38e5b8:
    // 0x38e5b8: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x38e5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38e5bc:
    // 0x38e5bc: 0xc0f809  jalr        $a2
label_38e5c0:
    if (ctx->pc == 0x38E5C0u) {
        ctx->pc = 0x38E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E5BCu;
        // 0x38e5c0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E5C4u;
        goto label_38e5c4;
    }
    ctx->pc = 0x38E5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38E5C4u);
        ctx->pc = 0x38E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E5BCu;
        // 0x38e5c0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E5BCu, 0x38E5C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E5C4u;
label_38e5c4:
    // 0x38e5c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e5c8:
    // 0x38e5c8: 0x3e00008  jr          $ra
label_38e5cc:
    if (ctx->pc == 0x38E5CCu) {
        ctx->pc = 0x38E5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E5C8u;
        // 0x38e5cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E5D0u;
        goto label_38e5d0;
    }
    ctx->pc = 0x38E5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E5C8u;
        // 0x38e5cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E5D0u;
label_38e5d0:
    // 0x38e5d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38e5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38e5d4:
    // 0x38e5d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38e5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38e5d8:
    // 0x38e5d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38e5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38e5dc:
    // 0x38e5dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e5e0:
    // 0x38e5e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38e5e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38e5e4:
    // 0x38e5e4: 0xc115d5a  jal         func_457568
label_38e5e8:
    if (ctx->pc == 0x38E5E8u) {
        ctx->pc = 0x38E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E5E4u;
        // 0x38e5e8: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E5ECu;
        goto label_38e5ec;
    }
    ctx->pc = 0x38E5E4u;
    SET_GPR_U32(ctx, 31, 0x38E5ECu);
    ctx->pc = 0x38E5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E5E4u;
    // 0x38e5e8: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38E5E4u, 0x38E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E5ECu;
label_38e5ec:
    // 0x38e5ec: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e5f0:
    // 0x38e5f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e5f4:
    // 0x38e5f4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x38e5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_38e5f8:
    // 0x38e5f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38e5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38e5fc:
    // 0x38e5fc: 0x24a50e30  addiu       $a1, $a1, 0xE30
    ctx->pc = 0x38e5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3632));
label_38e600:
    // 0x38e600: 0xc0e3cea  jal         func_38F3A8
label_38e604:
    if (ctx->pc == 0x38E604u) {
        ctx->pc = 0x38E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E600u;
        // 0x38e604: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E608u;
        goto label_38e608;
    }
    ctx->pc = 0x38E600u;
    SET_GPR_U32(ctx, 31, 0x38E608u);
    ctx->pc = 0x38E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E600u;
    // 0x38e604: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E600u, 0x38E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E608u;
label_38e608:
    // 0x38e608: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38e608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38e60c:
    // 0x38e60c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e610:
    // 0x38e610: 0x3e00008  jr          $ra
label_38e614:
    if (ctx->pc == 0x38E614u) {
        ctx->pc = 0x38E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E610u;
        // 0x38e614: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E618u;
        goto label_38e618;
    }
    ctx->pc = 0x38E610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E610u;
        // 0x38e614: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E618u;
label_38e618:
    // 0x38e618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38e618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38e61c:
    // 0x38e61c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38e61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38e620:
    // 0x38e620: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38e620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38e624:
    // 0x38e624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e628:
    // 0x38e628: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38e628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38e62c:
    // 0x38e62c: 0xc115d5a  jal         func_457568
label_38e630:
    if (ctx->pc == 0x38E630u) {
        ctx->pc = 0x38E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E62Cu;
        // 0x38e630: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E634u;
        goto label_38e634;
    }
    ctx->pc = 0x38E62Cu;
    SET_GPR_U32(ctx, 31, 0x38E634u);
    ctx->pc = 0x38E630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E62Cu;
    // 0x38e630: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38E62Cu, 0x38E634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E634u;
label_38e634:
    // 0x38e634: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e638:
    // 0x38e638: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e638u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e63c:
    // 0x38e63c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x38e63cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_38e640:
    // 0x38e640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38e640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38e644:
    // 0x38e644: 0x24a50e40  addiu       $a1, $a1, 0xE40
    ctx->pc = 0x38e644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3648));
label_38e648:
    // 0x38e648: 0xc0e3cea  jal         func_38F3A8
label_38e64c:
    if (ctx->pc == 0x38E64Cu) {
        ctx->pc = 0x38E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E648u;
        // 0x38e64c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E650u;
        goto label_38e650;
    }
    ctx->pc = 0x38E648u;
    SET_GPR_U32(ctx, 31, 0x38E650u);
    ctx->pc = 0x38E64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E648u;
    // 0x38e64c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E648u, 0x38E650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E650u;
label_38e650:
    // 0x38e650: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38e650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38e654:
    // 0x38e654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e658:
    // 0x38e658: 0x3e00008  jr          $ra
label_38e65c:
    if (ctx->pc == 0x38E65Cu) {
        ctx->pc = 0x38E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E658u;
        // 0x38e65c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E660u;
        goto label_38e660;
    }
    ctx->pc = 0x38E658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E658u;
        // 0x38e65c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E660u;
label_38e660:
    // 0x38e660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e664:
    // 0x38e664: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e668:
    // 0x38e668: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e668u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e66c:
    // 0x38e66c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e670:
    // 0x38e670: 0x24a50e50  addiu       $a1, $a1, 0xE50
    ctx->pc = 0x38e670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3664));
label_38e674:
    // 0x38e674: 0xc0e3cea  jal         func_38F3A8
label_38e678:
    if (ctx->pc == 0x38E678u) {
        ctx->pc = 0x38E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E674u;
        // 0x38e678: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E67Cu;
        goto label_38e67c;
    }
    ctx->pc = 0x38E674u;
    SET_GPR_U32(ctx, 31, 0x38E67Cu);
    ctx->pc = 0x38E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E674u;
    // 0x38e678: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E674u, 0x38E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E67Cu;
label_38e67c:
    // 0x38e67c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e680:
    // 0x38e680: 0x3e00008  jr          $ra
label_38e684:
    if (ctx->pc == 0x38E684u) {
        ctx->pc = 0x38E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E680u;
        // 0x38e684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E688u;
        goto label_38e688;
    }
    ctx->pc = 0x38E680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E680u;
        // 0x38e684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E688u;
label_38e688:
    // 0x38e688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e68c:
    // 0x38e68c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e68cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e690:
    // 0x38e690: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e690u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e694:
    // 0x38e694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e698:
    // 0x38e698: 0x24a50e68  addiu       $a1, $a1, 0xE68
    ctx->pc = 0x38e698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3688));
label_38e69c:
    // 0x38e69c: 0xc0e3cea  jal         func_38F3A8
label_38e6a0:
    if (ctx->pc == 0x38E6A0u) {
        ctx->pc = 0x38E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E69Cu;
        // 0x38e6a0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E6A4u;
        goto label_38e6a4;
    }
    ctx->pc = 0x38E69Cu;
    SET_GPR_U32(ctx, 31, 0x38E6A4u);
    ctx->pc = 0x38E6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E69Cu;
    // 0x38e6a0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E69Cu, 0x38E6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E6A4u;
label_38e6a4:
    // 0x38e6a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e6a8:
    // 0x38e6a8: 0x3e00008  jr          $ra
label_38e6ac:
    if (ctx->pc == 0x38E6ACu) {
        ctx->pc = 0x38E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6A8u;
        // 0x38e6ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E6B0u;
        goto label_38e6b0;
    }
    ctx->pc = 0x38E6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6A8u;
        // 0x38e6ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E6B0u;
label_38e6b0:
    // 0x38e6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38e6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38e6b4:
    // 0x38e6b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38e6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38e6b8:
    // 0x38e6b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38e6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38e6bc:
    // 0x38e6bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e6c0:
    // 0x38e6c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38e6c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38e6c4:
    // 0x38e6c4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38e6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e6c8:
    // 0x38e6c8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x38e6c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_38e6cc:
    // 0x38e6cc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x38e6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_38e6d0:
    // 0x38e6d0: 0x40f809  jalr        $v0
label_38e6d4:
    if (ctx->pc == 0x38E6D4u) {
        ctx->pc = 0x38E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6D0u;
        // 0x38e6d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E6D8u;
        goto label_38e6d8;
    }
    ctx->pc = 0x38E6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E6D8u);
        ctx->pc = 0x38E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6D0u;
        // 0x38e6d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E6D0u, 0x38E6D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E6D8u;
label_38e6d8:
    // 0x38e6d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38e6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38e6dc:
    // 0x38e6dc: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x38e6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_38e6e0:
    // 0x38e6e0: 0xc115d5a  jal         func_457568
label_38e6e4:
    if (ctx->pc == 0x38E6E4u) {
        ctx->pc = 0x38E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6E0u;
        // 0x38e6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E6E8u;
        goto label_38e6e8;
    }
    ctx->pc = 0x38E6E0u;
    SET_GPR_U32(ctx, 31, 0x38E6E8u);
    ctx->pc = 0x38E6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E6E0u;
    // 0x38e6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38E6E0u, 0x38E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E6E8u;
label_38e6e8:
    // 0x38e6e8: 0xae300030  sw          $s0, 0x30($s1)
    ctx->pc = 0x38e6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
label_38e6ec:
    // 0x38e6ec: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e6f0:
    // 0x38e6f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e6f4:
    // 0x38e6f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38e6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38e6f8:
    // 0x38e6f8: 0x24a50958  addiu       $a1, $a1, 0x958
    ctx->pc = 0x38e6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2392));
label_38e6fc:
    // 0x38e6fc: 0xc0e3cea  jal         func_38F3A8
label_38e700:
    if (ctx->pc == 0x38E700u) {
        ctx->pc = 0x38E700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6FCu;
        // 0x38e700: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E704u;
        goto label_38e704;
    }
    ctx->pc = 0x38E6FCu;
    SET_GPR_U32(ctx, 31, 0x38E704u);
    ctx->pc = 0x38E700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E6FCu;
    // 0x38e700: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E6FCu, 0x38E704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E704u;
label_38e704:
    // 0x38e704: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38e704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38e708:
    // 0x38e708: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38e708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38e70c:
    // 0x38e70c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e710:
    // 0x38e710: 0x3e00008  jr          $ra
label_38e714:
    if (ctx->pc == 0x38E714u) {
        ctx->pc = 0x38E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E710u;
        // 0x38e714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E718u;
        goto label_38e718;
    }
    ctx->pc = 0x38E710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E710u;
        // 0x38e714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E718u;
label_38e718:
    // 0x38e718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e71c:
    // 0x38e71c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e71cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e720:
    // 0x38e720: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e724:
    // 0x38e724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e728:
    // 0x38e728: 0x24a50e78  addiu       $a1, $a1, 0xE78
    ctx->pc = 0x38e728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3704));
label_38e72c:
    // 0x38e72c: 0xc0e3cea  jal         func_38F3A8
label_38e730:
    if (ctx->pc == 0x38E730u) {
        ctx->pc = 0x38E730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E72Cu;
        // 0x38e730: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E734u;
        goto label_38e734;
    }
    ctx->pc = 0x38E72Cu;
    SET_GPR_U32(ctx, 31, 0x38E734u);
    ctx->pc = 0x38E730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E72Cu;
    // 0x38e730: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E72Cu, 0x38E734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E734u;
label_38e734:
    // 0x38e734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e738:
    // 0x38e738: 0x3e00008  jr          $ra
label_38e73c:
    if (ctx->pc == 0x38E73Cu) {
        ctx->pc = 0x38E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E738u;
        // 0x38e73c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E740u;
        goto label_38e740;
    }
    ctx->pc = 0x38E738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E738u;
        // 0x38e73c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E740u;
label_38e740:
    // 0x38e740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e744:
    // 0x38e744: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e748:
    // 0x38e748: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e748u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e74c:
    // 0x38e74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e750:
    // 0x38e750: 0x24a50e88  addiu       $a1, $a1, 0xE88
    ctx->pc = 0x38e750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3720));
label_38e754:
    // 0x38e754: 0xc0e3cea  jal         func_38F3A8
label_38e758:
    if (ctx->pc == 0x38E758u) {
        ctx->pc = 0x38E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E754u;
        // 0x38e758: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E75Cu;
        goto label_38e75c;
    }
    ctx->pc = 0x38E754u;
    SET_GPR_U32(ctx, 31, 0x38E75Cu);
    ctx->pc = 0x38E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E754u;
    // 0x38e758: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E754u, 0x38E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E75Cu;
label_38e75c:
    // 0x38e75c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e760:
    // 0x38e760: 0x3e00008  jr          $ra
label_38e764:
    if (ctx->pc == 0x38E764u) {
        ctx->pc = 0x38E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E760u;
        // 0x38e764: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E768u;
        goto label_38e768;
    }
    ctx->pc = 0x38E760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E760u;
        // 0x38e764: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E768u;
label_38e768:
    // 0x38e768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e76c:
    // 0x38e76c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e76cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e770:
    // 0x38e770: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e770u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e774:
    // 0x38e774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e778:
    // 0x38e778: 0x24a50ea0  addiu       $a1, $a1, 0xEA0
    ctx->pc = 0x38e778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3744));
label_38e77c:
    // 0x38e77c: 0xc0e3cea  jal         func_38F3A8
label_38e780:
    if (ctx->pc == 0x38E780u) {
        ctx->pc = 0x38E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E77Cu;
        // 0x38e780: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E784u;
        goto label_38e784;
    }
    ctx->pc = 0x38E77Cu;
    SET_GPR_U32(ctx, 31, 0x38E784u);
    ctx->pc = 0x38E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E77Cu;
    // 0x38e780: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E77Cu, 0x38E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E784u;
label_38e784:
    // 0x38e784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e788:
    // 0x38e788: 0x3e00008  jr          $ra
label_38e78c:
    if (ctx->pc == 0x38E78Cu) {
        ctx->pc = 0x38E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E788u;
        // 0x38e78c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E790u;
        goto label_38e790;
    }
    ctx->pc = 0x38E788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E788u;
        // 0x38e78c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E790u;
label_38e790:
    // 0x38e790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e794:
    // 0x38e794: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e798:
    // 0x38e798: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e798u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e79c:
    // 0x38e79c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e7a0:
    // 0x38e7a0: 0x24a50eb0  addiu       $a1, $a1, 0xEB0
    ctx->pc = 0x38e7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3760));
label_38e7a4:
    // 0x38e7a4: 0xc0e3cea  jal         func_38F3A8
label_38e7a8:
    if (ctx->pc == 0x38E7A8u) {
        ctx->pc = 0x38E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E7A4u;
        // 0x38e7a8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E7ACu;
        goto label_38e7ac;
    }
    ctx->pc = 0x38E7A4u;
    SET_GPR_U32(ctx, 31, 0x38E7ACu);
    ctx->pc = 0x38E7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E7A4u;
    // 0x38e7a8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E7A4u, 0x38E7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E7ACu;
label_38e7ac:
    // 0x38e7ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e7b0:
    // 0x38e7b0: 0x3e00008  jr          $ra
label_38e7b4:
    if (ctx->pc == 0x38E7B4u) {
        ctx->pc = 0x38E7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E7B0u;
        // 0x38e7b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E7B8u;
        goto label_38e7b8;
    }
    ctx->pc = 0x38E7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E7B0u;
        // 0x38e7b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E7B8u;
label_38e7b8:
    // 0x38e7b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e7bc:
    // 0x38e7bc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e7c0:
    // 0x38e7c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e7c4:
    // 0x38e7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e7c8:
    // 0x38e7c8: 0x24a50ec8  addiu       $a1, $a1, 0xEC8
    ctx->pc = 0x38e7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3784));
label_38e7cc:
    // 0x38e7cc: 0xc0e3cea  jal         func_38F3A8
label_38e7d0:
    if (ctx->pc == 0x38E7D0u) {
        ctx->pc = 0x38E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E7CCu;
        // 0x38e7d0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E7D4u;
        goto label_38e7d4;
    }
    ctx->pc = 0x38E7CCu;
    SET_GPR_U32(ctx, 31, 0x38E7D4u);
    ctx->pc = 0x38E7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E7CCu;
    // 0x38e7d0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E7CCu, 0x38E7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E7D4u;
label_38e7d4:
    // 0x38e7d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e7d8:
    // 0x38e7d8: 0x3e00008  jr          $ra
label_38e7dc:
    if (ctx->pc == 0x38E7DCu) {
        ctx->pc = 0x38E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E7D8u;
        // 0x38e7dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E7E0u;
        goto label_38e7e0;
    }
    ctx->pc = 0x38E7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E7D8u;
        // 0x38e7dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E7E0u;
label_38e7e0:
    // 0x38e7e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e7e4:
    // 0x38e7e4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e7e8:
    // 0x38e7e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e7ec:
    // 0x38e7ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e7f0:
    // 0x38e7f0: 0x24a50ed8  addiu       $a1, $a1, 0xED8
    ctx->pc = 0x38e7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3800));
label_38e7f4:
    // 0x38e7f4: 0xc0e3cea  jal         func_38F3A8
label_38e7f8:
    if (ctx->pc == 0x38E7F8u) {
        ctx->pc = 0x38E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E7F4u;
        // 0x38e7f8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E7FCu;
        goto label_38e7fc;
    }
    ctx->pc = 0x38E7F4u;
    SET_GPR_U32(ctx, 31, 0x38E7FCu);
    ctx->pc = 0x38E7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E7F4u;
    // 0x38e7f8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E7F4u, 0x38E7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E7FCu;
label_38e7fc:
    // 0x38e7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e800:
    // 0x38e800: 0x3e00008  jr          $ra
label_38e804:
    if (ctx->pc == 0x38E804u) {
        ctx->pc = 0x38E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E800u;
        // 0x38e804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E808u;
        goto label_fallthrough_0x38e800;
    }
    ctx->pc = 0x38E800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E800u;
        // 0x38e804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38e800:
    ctx->pc = 0x38E808u;
}
