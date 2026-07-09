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

// Function: FUN_003ad580
// Address: 0x3ad580 - 0x3ad63c
void FUN_003ad580_0x3ad580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad580_0x3ad580");
#endif

    switch (ctx->pc) {
        case 0x3ad580u: goto label_3ad580;
        case 0x3ad584u: goto label_3ad584;
        case 0x3ad588u: goto label_3ad588;
        case 0x3ad58cu: goto label_3ad58c;
        case 0x3ad590u: goto label_3ad590;
        case 0x3ad594u: goto label_3ad594;
        case 0x3ad598u: goto label_3ad598;
        case 0x3ad59cu: goto label_3ad59c;
        case 0x3ad5a0u: goto label_3ad5a0;
        case 0x3ad5a4u: goto label_3ad5a4;
        case 0x3ad5a8u: goto label_3ad5a8;
        case 0x3ad5acu: goto label_3ad5ac;
        case 0x3ad5b0u: goto label_3ad5b0;
        case 0x3ad5b4u: goto label_3ad5b4;
        case 0x3ad5b8u: goto label_3ad5b8;
        case 0x3ad5bcu: goto label_3ad5bc;
        case 0x3ad5c0u: goto label_3ad5c0;
        case 0x3ad5c4u: goto label_3ad5c4;
        case 0x3ad5c8u: goto label_3ad5c8;
        case 0x3ad5ccu: goto label_3ad5cc;
        case 0x3ad5d0u: goto label_3ad5d0;
        case 0x3ad5d4u: goto label_3ad5d4;
        case 0x3ad5d8u: goto label_3ad5d8;
        case 0x3ad5dcu: goto label_3ad5dc;
        case 0x3ad5e0u: goto label_3ad5e0;
        case 0x3ad5e4u: goto label_3ad5e4;
        case 0x3ad5e8u: goto label_3ad5e8;
        case 0x3ad5ecu: goto label_3ad5ec;
        case 0x3ad5f0u: goto label_3ad5f0;
        case 0x3ad5f4u: goto label_3ad5f4;
        case 0x3ad5f8u: goto label_3ad5f8;
        case 0x3ad5fcu: goto label_3ad5fc;
        case 0x3ad600u: goto label_3ad600;
        case 0x3ad604u: goto label_3ad604;
        case 0x3ad608u: goto label_3ad608;
        case 0x3ad60cu: goto label_3ad60c;
        case 0x3ad610u: goto label_3ad610;
        case 0x3ad614u: goto label_3ad614;
        case 0x3ad618u: goto label_3ad618;
        case 0x3ad61cu: goto label_3ad61c;
        case 0x3ad620u: goto label_3ad620;
        case 0x3ad624u: goto label_3ad624;
        case 0x3ad628u: goto label_3ad628;
        case 0x3ad62cu: goto label_3ad62c;
        case 0x3ad630u: goto label_3ad630;
        case 0x3ad634u: goto label_3ad634;
        case 0x3ad638u: goto label_3ad638;
        default: break;
    }

    ctx->pc = 0x3ad580u;

label_3ad580:
    // 0x3ad580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ad580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3ad584:
    // 0x3ad584: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ad584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ad588:
    // 0x3ad588: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ad588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3ad58c:
    // 0x3ad58c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ad58cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ad590:
    // 0x3ad590: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ad590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3ad594:
    // 0x3ad594: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ad594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ad598:
    // 0x3ad598: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3ad598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3ad59c:
    // 0x3ad59c: 0x244213a8  addiu       $v0, $v0, 0x13A8
    ctx->pc = 0x3ad59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5032));
label_3ad5a0:
    // 0x3ad5a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ad5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ad5a4:
    // 0x3ad5a4: 0x246313d0  addiu       $v1, $v1, 0x13D0
    ctx->pc = 0x3ad5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5072));
label_3ad5a8:
    // 0x3ad5a8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3ad5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3ad5ac:
    // 0x3ad5ac: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3ad5acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3ad5b0:
    // 0x3ad5b0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3ad5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3ad5b4:
    // 0x3ad5b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3ad5b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ad5b8:
    // 0x3ad5b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ad5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ad5bc:
    // 0x3ad5bc: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3ad5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3ad5c0:
    // 0x3ad5c0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ad5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ad5c4:
    // 0x3ad5c4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3ad5c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3ad5c8:
    // 0x3ad5c8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3ad5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3ad5cc:
    // 0x3ad5cc: 0x60f809  jalr        $v1
label_3ad5d0:
    if (ctx->pc == 0x3AD5D0u) {
        ctx->pc = 0x3AD5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD5CCu;
        // 0x3ad5d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD5D4u;
        goto label_3ad5d4;
    }
    ctx->pc = 0x3AD5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AD5D4u);
        ctx->pc = 0x3AD5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD5CCu;
        // 0x3ad5d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD5CCu, 0x3AD5D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD5D4u;
label_3ad5d4:
    // 0x3ad5d4: 0xaf8042f4  sw          $zero, 0x42F4($gp)
    ctx->pc = 0x3ad5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17140), GPR_U32(ctx, 0));
label_3ad5d8:
    // 0x3ad5d8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ad5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ad5dc:
    // 0x3ad5dc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3ad5e0:
    if (ctx->pc == 0x3AD5E0u) {
        ctx->pc = 0x3AD5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD5DCu;
        // 0x3ad5e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD5E4u;
        goto label_3ad5e4;
    }
    ctx->pc = 0x3AD5DCu;
    {
        const bool branch_taken_0x3ad5dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ad5dc) {
            ctx->pc = 0x3AD5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AD5DCu;
            // 0x3ad5e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AD5F0u;
            goto label_3ad5f0;
        }
    }
    ctx->pc = 0x3AD5E4u;
label_3ad5e4:
    // 0x3ad5e4: 0xc115d3c  jal         func_4574F0
label_3ad5e8:
    if (ctx->pc == 0x3AD5E8u) {
        ctx->pc = 0x3AD5ECu;
        goto label_3ad5ec;
    }
    ctx->pc = 0x3AD5E4u;
    SET_GPR_U32(ctx, 31, 0x3AD5ECu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AD5E4u, 0x3AD5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD5ECu;
label_3ad5ec:
    // 0x3ad5ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ad5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ad5f0:
    // 0x3ad5f0: 0xc117150  jal         func_45C540
label_3ad5f4:
    if (ctx->pc == 0x3AD5F4u) {
        ctx->pc = 0x3AD5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD5F0u;
        // 0x3ad5f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD5F8u;
        goto label_3ad5f8;
    }
    ctx->pc = 0x3AD5F0u;
    SET_GPR_U32(ctx, 31, 0x3AD5F8u);
    ctx->pc = 0x3AD5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD5F0u;
    // 0x3ad5f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x3AD5F0u, 0x3AD5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD5F8u;
label_3ad5f8:
    // 0x3ad5f8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ad5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ad5fc:
    // 0x3ad5fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ad5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ad600:
    // 0x3ad600: 0x244213f0  addiu       $v0, $v0, 0x13F0
    ctx->pc = 0x3ad600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5104));
label_3ad604:
    // 0x3ad604: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ad604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ad608:
    // 0x3ad608: 0xc115cda  jal         func_457368
label_3ad60c:
    if (ctx->pc == 0x3AD60Cu) {
        ctx->pc = 0x3AD60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD608u;
        // 0x3ad60c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD610u;
        goto label_3ad610;
    }
    ctx->pc = 0x3AD608u;
    SET_GPR_U32(ctx, 31, 0x3AD610u);
    ctx->pc = 0x3AD60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD608u;
    // 0x3ad60c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AD608u, 0x3AD610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD610u;
label_3ad610:
    // 0x3ad610: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3ad610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3ad614:
    // 0x3ad614: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3ad618:
    if (ctx->pc == 0x3AD618u) {
        ctx->pc = 0x3AD618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD614u;
        // 0x3ad618: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD61Cu;
        goto label_3ad61c;
    }
    ctx->pc = 0x3AD614u;
    {
        const bool branch_taken_0x3ad614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ad614) {
            ctx->pc = 0x3AD618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AD614u;
            // 0x3ad618: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AD628u;
            goto label_3ad628;
        }
    }
    ctx->pc = 0x3AD61Cu;
label_3ad61c:
    // 0x3ad61c: 0xc115cfa  jal         func_4573E8
label_3ad620:
    if (ctx->pc == 0x3AD620u) {
        ctx->pc = 0x3AD620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD61Cu;
        // 0x3ad620: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD624u;
        goto label_3ad624;
    }
    ctx->pc = 0x3AD61Cu;
    SET_GPR_U32(ctx, 31, 0x3AD624u);
    ctx->pc = 0x3AD620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD61Cu;
    // 0x3ad620: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AD61Cu, 0x3AD624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD624u;
label_3ad624:
    // 0x3ad624: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ad624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ad628:
    // 0x3ad628: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ad628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ad62c:
    // 0x3ad62c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3ad62cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ad630:
    // 0x3ad630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad634:
    // 0x3ad634: 0x3e00008  jr          $ra
label_3ad638:
    if (ctx->pc == 0x3AD638u) {
        ctx->pc = 0x3AD638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD634u;
        // 0x3ad638: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD63Cu;
        goto label_fallthrough_0x3ad634;
    }
    ctx->pc = 0x3AD634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD634u;
        // 0x3ad638: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ad634:
    ctx->pc = 0x3AD63Cu;
}
