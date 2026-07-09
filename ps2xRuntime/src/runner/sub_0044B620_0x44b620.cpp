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

// Function: sub_0044B620
// Address: 0x44b620 - 0x44b708
void sub_0044B620_0x44b620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044B620_0x44b620");
#endif

    switch (ctx->pc) {
        case 0x44b664u: goto label_44b664;
        case 0x44b670u: goto label_44b670;
        case 0x44b6b8u: goto label_44b6b8;
        case 0x44b6c4u: goto label_44b6c4;
        case 0x44b6f0u: goto label_44b6f0;
        default: break;
    }

    ctx->pc = 0x44b620u;

    // 0x44b620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44b620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44b624: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44b628: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44b628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44b62c: 0x2442fb48  addiu       $v0, $v0, -0x4B8
    ctx->pc = 0x44b62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966088));
    // 0x44b630: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44b630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44b634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44b638: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x44b638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x44b63c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x44b63cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x44b640: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44b640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44b644: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x44b644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x44b648: 0xac3020ac  sw          $s0, 0x20AC($at)
    ctx->pc = 0x44b648u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x9120ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9120ACu, _value); } while (0);
    // 0x44b64c: 0x2463fc68  addiu       $v1, $v1, -0x398
    ctx->pc = 0x44b64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966376));
    // 0x44b650: 0x24a5faf8  addiu       $a1, $a1, -0x508
    ctx->pc = 0x44b650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966008));
    // 0x44b654: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x44b654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x44b658: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x44b658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x44b65c: 0xc113002  jal         func_44C008
    ctx->pc = 0x44B65Cu;
    SET_GPR_U32(ctx, 31, 0x44B664u);
    ctx->pc = 0x44B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B65Cu;
    // 0x44b660: 0xae050000  sw          $a1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C008u, 0x44B65Cu, 0x44B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B664u;
label_44b664:
    // 0x44b664: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x44b664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x44b668: 0xc111c98  jal         func_447260
    ctx->pc = 0x44B668u;
    SET_GPR_U32(ctx, 31, 0x44B670u);
    ctx->pc = 0x44B66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B668u;
    // 0x44b66c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447260u, 0x44B668u, 0x44B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B670u;
label_44b670:
    // 0x44b670: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44b670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44b678: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44b678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44b67c: 0x3e00008  jr          $ra
    ctx->pc = 0x44B67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B67Cu;
        // 0x44b680: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B684u;
    // 0x44b684: 0x0  nop
    ctx->pc = 0x44b684u;
    // NOP
    // 0x44b688: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44b688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44b68c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b68cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44b690: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44b690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44b694: 0x2442faf8  addiu       $v0, $v0, -0x508
    ctx->pc = 0x44b694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966008));
    // 0x44b698: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44b698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44b69c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44b69cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b6a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44b6a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b6a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44b6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44b6a8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44b6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44b6ac: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x44b6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x44b6b0: 0xc111c9e  jal         func_447278
    ctx->pc = 0x44B6B0u;
    SET_GPR_U32(ctx, 31, 0x44B6B8u);
    ctx->pc = 0x44B6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B6B0u;
    // 0x44b6b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447278u, 0x44B6B0u, 0x44B6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B6B8u;
label_44b6b8:
    // 0x44b6b8: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x44b6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x44b6bc: 0xc113008  jal         func_44C020
    ctx->pc = 0x44B6BCu;
    SET_GPR_U32(ctx, 31, 0x44B6C4u);
    ctx->pc = 0x44B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B6BCu;
    // 0x44b6c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C020u, 0x44B6BCu, 0x44B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B6C4u;
label_44b6c4:
    // 0x44b6c4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44b6c8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44b6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44b6cc: 0x2442fc98  addiu       $v0, $v0, -0x368
    ctx->pc = 0x44b6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966424));
    // 0x44b6d0: 0x2463fb48  addiu       $v1, $v1, -0x4B8
    ctx->pc = 0x44b6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966088));
    // 0x44b6d4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x44b6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x44b6d8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x44b6d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x44b6dc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x44b6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x44b6e0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x44B6E0u;
    {
        const bool branch_taken_0x44b6e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B6E0u;
        // 0x44b6e4: 0xaf80493c  sw          $zero, 0x493C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 18748), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b6e0) {
            ctx->pc = 0x44B6F0u;
            goto label_44b6f0;
        }
    }
    ctx->pc = 0x44B6E8u;
    // 0x44b6e8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44B6E8u;
    SET_GPR_U32(ctx, 31, 0x44B6F0u);
    ctx->pc = 0x44B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B6E8u;
    // 0x44b6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44B6E8u, 0x44B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B6F0u;
label_44b6f0:
    // 0x44b6f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44b6f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44b6f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44b6f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44b6f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44b6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x44B6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B6FCu;
        // 0x44b700: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B704u;
    // 0x44b704: 0x0  nop
    ctx->pc = 0x44b704u;
    // NOP
}
