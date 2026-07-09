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

// Function: sub_002445F8
// Address: 0x2445f8 - 0x2446e0
void sub_002445F8_0x2445f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002445F8_0x2445f8");
#endif

    switch (ctx->pc) {
        case 0x244634u: goto label_244634;
        case 0x244644u: goto label_244644;
        case 0x244684u: goto label_244684;
        case 0x244698u: goto label_244698;
        case 0x2446a8u: goto label_2446a8;
        case 0x2446c8u: goto label_2446c8;
        default: break;
    }

    ctx->pc = 0x2445f8u;

    // 0x2445f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2445f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2445fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2445fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x244600: 0x8c422e98  lw          $v0, 0x2E98($v0)
    ctx->pc = 0x244600u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E98u));
    // 0x244604: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x244604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x244608: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x244608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x24460c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24460cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244610: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x244610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x244614: 0x18400026  blez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x244614u;
    {
        const bool branch_taken_0x244614 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x244618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244614u;
        // 0x244618: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244614) {
            ctx->pc = 0x2446B0u;
            goto label_2446b0;
        }
    }
    ctx->pc = 0x24461Cu;
    // 0x24461c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24461cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x244620: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x244620u;
    {
        const bool branch_taken_0x244620 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x244624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244620u;
        // 0x244624: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244620) {
            ctx->pc = 0x24463Cu;
            goto label_24463c;
        }
    }
    ctx->pc = 0x244628u;
    // 0x244628: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x244628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24462c: 0xc18d390  jal         func_634E40
    ctx->pc = 0x24462Cu;
    SET_GPR_U32(ctx, 31, 0x244634u);
    ctx->pc = 0x244630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24462Cu;
    // 0x244630: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634E40u, 0x24462Cu, 0x244634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244634u;
label_244634:
    // 0x244634: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x244634u;
    {
        const bool branch_taken_0x244634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244634u;
        // 0x244638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244634) {
            ctx->pc = 0x2446C0u;
            goto label_2446c0;
        }
    }
    ctx->pc = 0x24463Cu;
label_24463c:
    // 0x24463c: 0xc18d3c6  jal         func_634F18
    ctx->pc = 0x24463Cu;
    SET_GPR_U32(ctx, 31, 0x244644u);
    ctx->pc = 0x244640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24463Cu;
    // 0x244640: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634F18u, 0x24463Cu, 0x244644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244644u;
label_244644:
    // 0x244644: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x244644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x244648: 0x16030005  bne         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x244648u;
    {
        const bool branch_taken_0x244648 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x24464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244648u;
        // 0x24464c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244648) {
            ctx->pc = 0x244660u;
            goto label_244660;
        }
    }
    ctx->pc = 0x244650u;
    // 0x244650: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x244650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x244654: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x244654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x244658: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x244658u;
    {
        const bool branch_taken_0x244658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244658u;
        // 0x24465c: 0x24a5b9e8  addiu       $a1, $a1, -0x4618 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244658) {
            ctx->pc = 0x244674u;
            goto label_244674;
        }
    }
    ctx->pc = 0x244660u;
label_244660:
    // 0x244660: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x244660u;
    {
        const bool branch_taken_0x244660 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x244664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244660u;
        // 0x244664: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244660) {
            ctx->pc = 0x24468Cu;
            goto label_24468c;
        }
    }
    ctx->pc = 0x244668u;
    // 0x244668: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x244668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x24466c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24466cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x244670: 0x24a5b928  addiu       $a1, $a1, -0x46D8
    ctx->pc = 0x244670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949160));
label_244674:
    // 0x244674: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x244674u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x244678: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x244678u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x24467c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24467Cu;
    SET_GPR_U32(ctx, 31, 0x244684u);
    ctx->pc = 0x244680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24467Cu;
    // 0x244680: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24467Cu, 0x244684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244684u;
label_244684:
    // 0x244684: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x244684u;
    {
        const bool branch_taken_0x244684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244684u;
        // 0x244688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244684) {
            ctx->pc = 0x2446C0u;
            goto label_2446c0;
        }
    }
    ctx->pc = 0x24468Cu;
label_24468c:
    // 0x24468c: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x24468cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x244690: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x244690u;
    SET_GPR_U32(ctx, 31, 0x244698u);
    ctx->pc = 0x244694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244690u;
    // 0x244694: 0x2610b9f0  addiu       $s0, $s0, -0x4610 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x244690u, 0x244698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244698u;
label_244698:
    // 0x244698: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x244698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24469c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24469cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2446a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2446A0u;
    SET_GPR_U32(ctx, 31, 0x2446A8u);
    ctx->pc = 0x2446A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2446A0u;
    // 0x2446a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2446A0u, 0x2446A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2446A8u;
label_2446a8:
    // 0x2446a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2446A8u;
    {
        const bool branch_taken_0x2446a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2446ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446A8u;
        // 0x2446ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446a8) {
            ctx->pc = 0x2446C0u;
            goto label_2446c0;
        }
    }
    ctx->pc = 0x2446B0u;
label_2446b0:
    // 0x2446b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2446b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2446b4: 0x8c43b9e0  lw          $v1, -0x4620($v0)
    ctx->pc = 0x2446b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90B9E0u));
    // 0x2446b8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2446b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2446bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2446bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2446c0:
    // 0x2446c0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2446C0u;
    SET_GPR_U32(ctx, 31, 0x2446C8u);
    ctx->pc = 0x2446C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2446C0u;
    // 0x2446c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2446C0u, 0x2446C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2446C8u;
label_2446c8:
    // 0x2446c8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2446c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2446cc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2446ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2446d0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2446d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2446d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2446D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446D4u;
        // 0x2446d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2446D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2446DCu;
    // 0x2446dc: 0x0  nop
    ctx->pc = 0x2446dcu;
    // NOP
}
