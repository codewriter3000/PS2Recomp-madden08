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

// Function: sub_006FF580
// Address: 0x6ff580 - 0x6ff788
void sub_006FF580_0x6ff580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FF580_0x6ff580");
#endif

    switch (ctx->pc) {
        case 0x6ff5a8u: goto label_6ff5a8;
        case 0x6ff5e4u: goto label_6ff5e4;
        case 0x6ff618u: goto label_6ff618;
        case 0x6ff638u: goto label_6ff638;
        case 0x6ff710u: goto label_6ff710;
        case 0x6ff758u: goto label_6ff758;
        case 0x6ff768u: goto label_6ff768;
        default: break;
    }

    ctx->pc = 0x6ff580u;

    // 0x6ff580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ff580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ff584: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ff584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ff588: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ff588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ff58c: 0x24a533d8  addiu       $a1, $a1, 0x33D8
    ctx->pc = 0x6ff58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13272));
    // 0x6ff590: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6ff590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6ff594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ff594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff598: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6ff598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6ff59c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ff59cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff5a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FF5A0u;
    SET_GPR_U32(ctx, 31, 0x6FF5A8u);
    ctx->pc = 0x6FF5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF5A0u;
    // 0x6ff5a4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FF5A0u, 0x6FF5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF5A8u;
label_6ff5a8:
    // 0x6ff5a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ff5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff5ac: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6ff5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6ff5b0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6ff5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6ff5b4: 0x246383c0  addiu       $v1, $v1, -0x7C40
    ctx->pc = 0x6ff5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935488));
    // 0x6ff5b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ff5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ff5bc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6ff5bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9383C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9383C8u, _value); } while (0);
    // 0x6ff5c0: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x6ff5c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9383D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9383D4u, _value); } while (0);
    // 0x6ff5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF5C4u;
        // 0x6ff5c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF5CCu;
    // 0x6ff5cc: 0x0  nop
    ctx->pc = 0x6ff5ccu;
    // NOP
    // 0x6ff5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ff5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ff5d4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6ff5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6ff5d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ff5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ff5dc: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FF5DCu;
    SET_GPR_U32(ctx, 31, 0x6FF5E4u);
    ctx->pc = 0x6FF5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF5DCu;
    // 0x6ff5e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FF5DCu, 0x6FF5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF5E4u;
label_6ff5e4:
    // 0x6ff5e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6ff5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6ff5e8: 0x8c632ac4  lw          $v1, 0x2AC4($v1)
    ctx->pc = 0x6ff5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912AC4u));
    // 0x6ff5ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ff5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ff5f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff5f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6ff5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6ff5f8: 0xac232ac8  sw          $v1, 0x2AC8($at)
    ctx->pc = 0x6ff5f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912AC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912AC8u, _value); } while (0);
    // 0x6ff5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF5FCu;
        // 0x6ff600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF604u;
    // 0x6ff604: 0x0  nop
    ctx->pc = 0x6ff604u;
    // NOP
    // 0x6ff608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ff608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ff60c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ff60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ff610: 0xc1bfe18  jal         func_6FF860
    ctx->pc = 0x6FF610u;
    SET_GPR_U32(ctx, 31, 0x6FF618u);
    ctx->pc = 0x6FF860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF860u, 0x6FF610u, 0x6FF618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF618u;
label_6ff618:
    // 0x6ff618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff61c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF61Cu;
        // 0x6ff620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF624u;
    // 0x6ff624: 0x0  nop
    ctx->pc = 0x6ff624u;
    // NOP
    // 0x6ff628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ff628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ff62c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ff62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ff630: 0xc1bfde2  jal         func_6FF788
    ctx->pc = 0x6FF630u;
    SET_GPR_U32(ctx, 31, 0x6FF638u);
    ctx->pc = 0x6FF788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF788u, 0x6FF630u, 0x6FF638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF638u;
label_6ff638:
    // 0x6ff638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff63c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF63Cu;
        // 0x6ff640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF644u;
    // 0x6ff644: 0x0  nop
    ctx->pc = 0x6ff644u;
    // NOP
    // 0x6ff648: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF648u;
        // 0x6ff64c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF650u;
    // 0x6ff650: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF650u;
        // 0x6ff654: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF658u;
    // 0x6ff658: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF660u;
    // 0x6ff660: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6ff660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ff664: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6ff664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6ff668: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6FF668u;
    {
        const bool branch_taken_0x6ff668 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FF66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF668u;
        // 0x6ff66c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff668) {
            ctx->pc = 0x6FF698u;
            goto label_6ff698;
        }
    }
    ctx->pc = 0x6FF670u;
    // 0x6ff670: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6ff670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ff674: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FF674u;
    {
        const bool branch_taken_0x6ff674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF674u;
        // 0x6ff678: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff674) {
            ctx->pc = 0x6FF698u;
            goto label_6ff698;
        }
    }
    ctx->pc = 0x6FF67Cu;
    // 0x6ff67c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6ff67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ff680: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x6ff680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ff684: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6ff684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6ff688: 0x244283d8  addiu       $v0, $v0, -0x7C28
    ctx->pc = 0x6ff688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935512));
    // 0x6ff68c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6ff68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6ff690: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ff690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ff694: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ff694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6ff698:
    // 0x6ff698: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF698u;
        // 0x6ff69c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF6A0u;
    // 0x6ff6a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6ff6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6ff6a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ff6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ff6a8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6ff6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6ff6ac: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6ff6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6ff6b0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6ff6b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ff6b4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6ff6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6ff6b8: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6ff6b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6ff6bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6ff6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6ff6c0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ff6c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff6c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ff6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ff6c8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6ff6c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff6cc: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6ff6ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6ff6d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ff6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff6d4: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6ff6d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6ff6d8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6ff6d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ff6dc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6ff6dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ff6e0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6ff6e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6ff6e4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6ff6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6ff6e8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6ff6e8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6ff6ec: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6ff6ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ff6f0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6ff6f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ff6f4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6ff6f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ff6f8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6ff6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ff6fc: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6ff6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6ff700: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6ff700u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6ff704: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6ff704u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ff708: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FF708u;
    SET_GPR_U32(ctx, 31, 0x6FF710u);
    ctx->pc = 0x6FF70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF708u;
    // 0x6ff70c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FF708u, 0x6FF710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF710u;
label_6ff710:
    // 0x6ff710: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FF710u;
    {
        const bool branch_taken_0x6ff710 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FF714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF710u;
        // 0x6ff714: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff710) {
            ctx->pc = 0x6FF758u;
            goto label_6ff758;
        }
    }
    ctx->pc = 0x6FF718u;
    // 0x6ff718: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FF718u;
    {
        const bool branch_taken_0x6ff718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF718u;
        // 0x6ff71c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff718) {
            ctx->pc = 0x6FF75Cu;
            goto label_6ff75c;
        }
    }
    ctx->pc = 0x6FF720u;
    // 0x6ff720: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ff720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ff724: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FF724u;
    {
        const bool branch_taken_0x6ff724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FF728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF724u;
        // 0x6ff728: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff724) {
            ctx->pc = 0x6FF760u;
            goto label_6ff760;
        }
    }
    ctx->pc = 0x6FF72Cu;
    // 0x6ff72c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6ff72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ff730: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6ff730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6ff734: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6ff734u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ff738: 0x246383d8  addiu       $v1, $v1, -0x7C28
    ctx->pc = 0x6ff738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935512));
    // 0x6ff73c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6ff73cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6ff740: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ff740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff744: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6ff744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6ff748: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6ff748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6ff74c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ff74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ff750: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FF750u;
    SET_GPR_U32(ctx, 31, 0x6FF758u);
    ctx->pc = 0x6FF754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF750u;
    // 0x6ff754: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FF750u, 0x6FF758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF758u;
label_6ff758:
    // 0x6ff758: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ff758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6ff75c:
    // 0x6ff75c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ff75cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ff760:
    // 0x6ff760: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FF760u;
    SET_GPR_U32(ctx, 31, 0x6FF768u);
    ctx->pc = 0x6FF764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF760u;
    // 0x6ff764: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FF760u, 0x6FF768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF768u;
label_6ff768:
    // 0x6ff768: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6ff768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ff76c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6ff76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ff770: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6ff770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ff774: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6ff774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ff778: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ff778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ff77c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF77Cu;
        // 0x6ff780: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF784u;
    // 0x6ff784: 0x0  nop
    ctx->pc = 0x6ff784u;
    // NOP
}
