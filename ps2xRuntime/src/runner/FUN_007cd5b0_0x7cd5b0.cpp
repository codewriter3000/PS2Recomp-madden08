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

// Function: FUN_007cd5b0
// Address: 0x7cd5b0 - 0x7cd660
void FUN_007cd5b0_0x7cd5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd5b0_0x7cd5b0");
#endif

    switch (ctx->pc) {
        case 0x7cd5b0u: goto label_7cd5b0;
        case 0x7cd5b4u: goto label_7cd5b4;
        case 0x7cd5b8u: goto label_7cd5b8;
        case 0x7cd5bcu: goto label_7cd5bc;
        case 0x7cd5c0u: goto label_7cd5c0;
        case 0x7cd5c4u: goto label_7cd5c4;
        case 0x7cd5c8u: goto label_7cd5c8;
        case 0x7cd5ccu: goto label_7cd5cc;
        case 0x7cd5d0u: goto label_7cd5d0;
        case 0x7cd5d4u: goto label_7cd5d4;
        case 0x7cd5d8u: goto label_7cd5d8;
        case 0x7cd5dcu: goto label_7cd5dc;
        case 0x7cd5e0u: goto label_7cd5e0;
        case 0x7cd5e4u: goto label_7cd5e4;
        case 0x7cd5e8u: goto label_7cd5e8;
        case 0x7cd5ecu: goto label_7cd5ec;
        case 0x7cd5f0u: goto label_7cd5f0;
        case 0x7cd5f4u: goto label_7cd5f4;
        case 0x7cd5f8u: goto label_7cd5f8;
        case 0x7cd5fcu: goto label_7cd5fc;
        case 0x7cd600u: goto label_7cd600;
        case 0x7cd604u: goto label_7cd604;
        case 0x7cd608u: goto label_7cd608;
        case 0x7cd60cu: goto label_7cd60c;
        case 0x7cd610u: goto label_7cd610;
        case 0x7cd614u: goto label_7cd614;
        case 0x7cd618u: goto label_7cd618;
        case 0x7cd61cu: goto label_7cd61c;
        case 0x7cd620u: goto label_7cd620;
        case 0x7cd624u: goto label_7cd624;
        case 0x7cd628u: goto label_7cd628;
        case 0x7cd62cu: goto label_7cd62c;
        case 0x7cd630u: goto label_7cd630;
        case 0x7cd634u: goto label_7cd634;
        case 0x7cd638u: goto label_7cd638;
        case 0x7cd63cu: goto label_7cd63c;
        case 0x7cd640u: goto label_7cd640;
        case 0x7cd644u: goto label_7cd644;
        case 0x7cd648u: goto label_7cd648;
        case 0x7cd64cu: goto label_7cd64c;
        case 0x7cd650u: goto label_7cd650;
        case 0x7cd654u: goto label_7cd654;
        case 0x7cd658u: goto label_7cd658;
        case 0x7cd65cu: goto label_7cd65c;
        default: break;
    }

    ctx->pc = 0x7cd5b0u;

label_7cd5b0:
    // 0x7cd5b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7cd5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7cd5b4:
    // 0x7cd5b4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7cd5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7cd5b8:
    // 0x7cd5b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7cd5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7cd5bc:
    // 0x7cd5bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7cd5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7cd5c0:
    // 0x7cd5c0: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x7cd5c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_7cd5c4:
    // 0x7cd5c4: 0x2428818  mult        $s1, $s2, $v0
    ctx->pc = 0x7cd5c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_7cd5c8:
    // 0x7cd5c8: 0x8f835968  lw          $v1, 0x5968($gp)
    ctx->pc = 0x7cd5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22888)));
label_7cd5cc:
    // 0x7cd5cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7cd5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7cd5d0:
    // 0x7cd5d0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7cd5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7cd5d4:
    // 0x7cd5d4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7cd5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7cd5d8:
    // 0x7cd5d8: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x7cd5d8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_7cd5dc:
    // 0x7cd5dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7cd5e0:
    // 0x7cd5e0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7cd5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7cd5e4:
    // 0x7cd5e4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7cd5e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7cd5e8:
    // 0x7cd5e8: 0xc1ed1a6  jal         func_7B4698
label_7cd5ec:
    if (ctx->pc == 0x7CD5ECu) {
        ctx->pc = 0x7CD5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD5E8u;
        // 0x7cd5ec: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CD5F0u;
        goto label_7cd5f0;
    }
    ctx->pc = 0x7CD5E8u;
    SET_GPR_U32(ctx, 31, 0x7CD5F0u);
    ctx->pc = 0x7CD5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD5E8u;
    // 0x7cd5ec: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4698u, 0x7CD5E8u, 0x7CD5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD5F0u;
label_7cd5f0:
    // 0x7cd5f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7cd5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7cd5f4:
    // 0x7cd5f4: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
label_7cd5f8:
    if (ctx->pc == 0x7CD5F8u) {
        ctx->pc = 0x7CD5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD5F4u;
        // 0x7cd5f8: 0x8f825968  lw          $v0, 0x5968($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22888)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CD5FCu;
        goto label_7cd5fc;
    }
    ctx->pc = 0x7CD5F4u;
    {
        const bool branch_taken_0x7cd5f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD5F4u;
        // 0x7cd5f8: 0x8f825968  lw          $v0, 0x5968($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd5f4) {
            ctx->pc = 0x7CD63Cu;
            goto label_7cd63c;
        }
    }
    ctx->pc = 0x7CD5FCu;
label_7cd5fc:
    // 0x7cd5fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7cd5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cd600:
    // 0x7cd600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cd600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cd604:
    // 0x7cd604: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7cd604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7cd608:
    // 0x7cd608: 0xc1eb53a  jal         func_7AD4E8
label_7cd60c:
    if (ctx->pc == 0x7CD60Cu) {
        ctx->pc = 0x7CD60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD608u;
        // 0x7cd60c: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CD610u;
        goto label_7cd610;
    }
    ctx->pc = 0x7CD608u;
    SET_GPR_U32(ctx, 31, 0x7CD610u);
    ctx->pc = 0x7CD60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD608u;
    // 0x7cd60c: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7CD608u, 0x7CD610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD610u;
label_7cd610:
    // 0x7cd610: 0xa2120000  sb          $s2, 0x0($s0)
    ctx->pc = 0x7cd610u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
label_7cd614:
    // 0x7cd614: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7cd614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7cd618:
    // 0x7cd618: 0xa2130001  sb          $s3, 0x1($s0)
    ctx->pc = 0x7cd618u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 19));
label_7cd61c:
    // 0x7cd61c: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x7cd61cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
label_7cd620:
    // 0x7cd620: 0x8f825968  lw          $v0, 0x5968($gp)
    ctx->pc = 0x7cd620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22888)));
label_7cd624:
    // 0x7cd624: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7cd624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7cd628:
    // 0x7cd628: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x7cd628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7cd62c:
    // 0x7cd62c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7cd630:
    if (ctx->pc == 0x7CD630u) {
        ctx->pc = 0x7CD630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD62Cu;
        // 0x7cd630: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CD634u;
        goto label_7cd634;
    }
    ctx->pc = 0x7CD62Cu;
    {
        const bool branch_taken_0x7cd62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD62Cu;
        // 0x7cd630: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd62c) {
            ctx->pc = 0x7CD63Cu;
            goto label_7cd63c;
        }
    }
    ctx->pc = 0x7CD634u;
label_7cd634:
    // 0x7cd634: 0x40f809  jalr        $v0
label_7cd638:
    if (ctx->pc == 0x7CD638u) {
        ctx->pc = 0x7CD638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD634u;
        // 0x7cd638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CD63Cu;
        goto label_7cd63c;
    }
    ctx->pc = 0x7CD634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CD63Cu);
        ctx->pc = 0x7CD638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD634u;
        // 0x7cd638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD634u, 0x7CD63Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CD63Cu;
label_7cd63c:
    // 0x7cd63c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7cd63cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cd640:
    // 0x7cd640: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7cd640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7cd644:
    // 0x7cd644: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7cd644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7cd648:
    // 0x7cd648: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7cd648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7cd64c:
    // 0x7cd64c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7cd64cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7cd650:
    // 0x7cd650: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7cd650u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7cd654:
    // 0x7cd654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7cd658:
    // 0x7cd658: 0x3e00008  jr          $ra
label_7cd65c:
    if (ctx->pc == 0x7CD65Cu) {
        ctx->pc = 0x7CD65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD658u;
        // 0x7cd65c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CD660u;
        goto label_fallthrough_0x7cd658;
    }
    ctx->pc = 0x7CD658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD658u;
        // 0x7cd65c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7cd658:
    ctx->pc = 0x7CD660u;
}
