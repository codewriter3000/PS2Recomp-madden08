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

// Function: FUN_00367878
// Address: 0x367878 - 0x367904
void FUN_00367878_0x367878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367878_0x367878");
#endif

    switch (ctx->pc) {
        case 0x367878u: goto label_367878;
        case 0x36787cu: goto label_36787c;
        case 0x367880u: goto label_367880;
        case 0x367884u: goto label_367884;
        case 0x367888u: goto label_367888;
        case 0x36788cu: goto label_36788c;
        case 0x367890u: goto label_367890;
        case 0x367894u: goto label_367894;
        case 0x367898u: goto label_367898;
        case 0x36789cu: goto label_36789c;
        case 0x3678a0u: goto label_3678a0;
        case 0x3678a4u: goto label_3678a4;
        case 0x3678a8u: goto label_3678a8;
        case 0x3678acu: goto label_3678ac;
        case 0x3678b0u: goto label_3678b0;
        case 0x3678b4u: goto label_3678b4;
        case 0x3678b8u: goto label_3678b8;
        case 0x3678bcu: goto label_3678bc;
        case 0x3678c0u: goto label_3678c0;
        case 0x3678c4u: goto label_3678c4;
        case 0x3678c8u: goto label_3678c8;
        case 0x3678ccu: goto label_3678cc;
        case 0x3678d0u: goto label_3678d0;
        case 0x3678d4u: goto label_3678d4;
        case 0x3678d8u: goto label_3678d8;
        case 0x3678dcu: goto label_3678dc;
        case 0x3678e0u: goto label_3678e0;
        case 0x3678e4u: goto label_3678e4;
        case 0x3678e8u: goto label_3678e8;
        case 0x3678ecu: goto label_3678ec;
        case 0x3678f0u: goto label_3678f0;
        case 0x3678f4u: goto label_3678f4;
        case 0x3678f8u: goto label_3678f8;
        case 0x3678fcu: goto label_3678fc;
        case 0x367900u: goto label_367900;
        default: break;
    }

    ctx->pc = 0x367878u;

label_367878:
    // 0x367878: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x367878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36787c:
    // 0x36787c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36787cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_367880:
    // 0x367880: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x367880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_367884:
    // 0x367884: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x367884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367888:
    // 0x367888: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x367888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36788c:
    // 0x36788c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36788cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_367890:
    // 0x367890: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x367890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_367894:
    // 0x367894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367898:
    // 0x367898: 0xc0da570  jal         func_3695C0
label_36789c:
    if (ctx->pc == 0x36789Cu) {
        ctx->pc = 0x36789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367898u;
        // 0x36789c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678A0u;
        goto label_3678a0;
    }
    ctx->pc = 0x367898u;
    SET_GPR_U32(ctx, 31, 0x3678A0u);
    ctx->pc = 0x36789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367898u;
    // 0x36789c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367898u, 0x3678A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3678A0u;
label_3678a0:
    // 0x3678a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3678a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3678a4:
    // 0x3678a4: 0x52200011  beql        $s1, $zero, . + 4 + (0x11 << 2)
label_3678a8:
    if (ctx->pc == 0x3678A8u) {
        ctx->pc = 0x3678A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678A4u;
        // 0x3678a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678ACu;
        goto label_3678ac;
    }
    ctx->pc = 0x3678A4u;
    {
        const bool branch_taken_0x3678a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3678a4) {
            ctx->pc = 0x3678A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3678A4u;
            // 0x3678a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3678ECu;
            goto label_3678ec;
        }
    }
    ctx->pc = 0x3678ACu;
label_3678ac:
    // 0x3678ac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3678acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3678b0:
    // 0x3678b0: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3678b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3678b4:
    // 0x3678b4: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x3678b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3678b8:
    // 0x3678b8: 0x40f809  jalr        $v0
label_3678bc:
    if (ctx->pc == 0x3678BCu) {
        ctx->pc = 0x3678BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678B8u;
        // 0x3678bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678C0u;
        goto label_3678c0;
    }
    ctx->pc = 0x3678B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3678C0u);
        ctx->pc = 0x3678BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678B8u;
        // 0x3678bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3678B8u, 0x3678C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3678C0u;
label_3678c0:
    // 0x3678c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3678c4:
    if (ctx->pc == 0x3678C4u) {
        ctx->pc = 0x3678C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678C0u;
        // 0x3678c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678C8u;
        goto label_3678c8;
    }
    ctx->pc = 0x3678C0u;
    {
        const bool branch_taken_0x3678c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3678C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678C0u;
        // 0x3678c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3678c0) {
            ctx->pc = 0x3678ECu;
            goto label_3678ec;
        }
    }
    ctx->pc = 0x3678C8u;
label_3678c8:
    // 0x3678c8: 0xc0fa5b8  jal         func_3E96E0
label_3678cc:
    if (ctx->pc == 0x3678CCu) {
        ctx->pc = 0x3678CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678C8u;
        // 0x3678cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678D0u;
        goto label_3678d0;
    }
    ctx->pc = 0x3678C8u;
    SET_GPR_U32(ctx, 31, 0x3678D0u);
    ctx->pc = 0x3678CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3678C8u;
    // 0x3678cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x3678C8u, 0x3678D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3678D0u;
label_3678d0:
    // 0x3678d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3678d4:
    if (ctx->pc == 0x3678D4u) {
        ctx->pc = 0x3678D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678D0u;
        // 0x3678d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678D8u;
        goto label_3678d8;
    }
    ctx->pc = 0x3678D0u;
    {
        const bool branch_taken_0x3678d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3678D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678D0u;
        // 0x3678d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3678d0) {
            ctx->pc = 0x3678ECu;
            goto label_3678ec;
        }
    }
    ctx->pc = 0x3678D8u;
label_3678d8:
    // 0x3678d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3678d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3678dc:
    // 0x3678dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3678dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3678e0:
    // 0x3678e0: 0xc0fa634  jal         func_3E98D0
label_3678e4:
    if (ctx->pc == 0x3678E4u) {
        ctx->pc = 0x3678E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678E0u;
        // 0x3678e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678E8u;
        goto label_3678e8;
    }
    ctx->pc = 0x3678E0u;
    SET_GPR_U32(ctx, 31, 0x3678E8u);
    ctx->pc = 0x3678E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3678E0u;
    // 0x3678e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E98D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E98D0u, 0x3678E0u, 0x3678E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3678E8u;
label_3678e8:
    // 0x3678e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3678e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3678ec:
    // 0x3678ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3678ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3678f0:
    // 0x3678f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3678f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3678f4:
    // 0x3678f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3678f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3678f8:
    // 0x3678f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3678f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3678fc:
    // 0x3678fc: 0x3e00008  jr          $ra
label_367900:
    if (ctx->pc == 0x367900u) {
        ctx->pc = 0x367900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678FCu;
        // 0x367900: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367904u;
        goto label_fallthrough_0x3678fc;
    }
    ctx->pc = 0x3678FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678FCu;
        // 0x367900: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3678FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3678fc:
    ctx->pc = 0x367904u;
}
