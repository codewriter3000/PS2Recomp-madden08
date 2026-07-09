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

// Function: sub_0044C808
// Address: 0x44c808 - 0x44c8e8
void sub_0044C808_0x44c808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044C808_0x44c808");
#endif

    switch (ctx->pc) {
        case 0x44c840u: goto label_44c840;
        case 0x44c848u: goto label_44c848;
        case 0x44c854u: goto label_44c854;
        case 0x44c898u: goto label_44c898;
        case 0x44c8a4u: goto label_44c8a4;
        case 0x44c8b0u: goto label_44c8b0;
        case 0x44c8d0u: goto label_44c8d0;
        default: break;
    }

    ctx->pc = 0x44c808u;

    // 0x44c808: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44c808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44c80c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44c810: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44c810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44c814: 0x2442ff30  addiu       $v0, $v0, -0xD0
    ctx->pc = 0x44c814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967088));
    // 0x44c818: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44c818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c81c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44c820: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x44c820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x44c824: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44c824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44c828: 0x2463f808  addiu       $v1, $v1, -0x7F8
    ctx->pc = 0x44c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965256));
    // 0x44c82c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x44c82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x44c830: 0xac301a40  sw          $s0, 0x1A40($at)
    ctx->pc = 0x44c830u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x911A40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x911A40u, _value); } while (0);
    // 0x44c834: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x44c834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x44c838: 0xc113176  jal         func_44C5D8
    ctx->pc = 0x44C838u;
    SET_GPR_U32(ctx, 31, 0x44C840u);
    ctx->pc = 0x44C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C838u;
    // 0x44c83c: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C5D8u, 0x44C838u, 0x44C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C840u;
label_44c840:
    // 0x44c840: 0xc1131f0  jal         func_44C7C0
    ctx->pc = 0x44C840u;
    SET_GPR_U32(ctx, 31, 0x44C848u);
    ctx->pc = 0x44C844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C840u;
    // 0x44c844: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C7C0u, 0x44C840u, 0x44C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C848u;
label_44c848:
    // 0x44c848: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x44c848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x44c84c: 0xc111c98  jal         func_447260
    ctx->pc = 0x44C84Cu;
    SET_GPR_U32(ctx, 31, 0x44C854u);
    ctx->pc = 0x44C850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C84Cu;
    // 0x44c850: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447260u, 0x44C84Cu, 0x44C854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C854u;
label_44c854:
    // 0x44c854: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44c854u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44c85c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44c85cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44c860: 0x3e00008  jr          $ra
    ctx->pc = 0x44C860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C860u;
        // 0x44c864: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C868u;
    // 0x44c868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44c868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44c86c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44c870: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44c870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44c874: 0x2442f808  addiu       $v0, $v0, -0x7F8
    ctx->pc = 0x44c874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965256));
    // 0x44c878: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44c878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44c87c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44c87cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c880: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44c880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44c888: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44c888u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44c88c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x44c88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x44c890: 0xc111c9e  jal         func_447278
    ctx->pc = 0x44C890u;
    SET_GPR_U32(ctx, 31, 0x44C898u);
    ctx->pc = 0x44C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C890u;
    // 0x44c894: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447278u, 0x44C890u, 0x44C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C898u;
label_44c898:
    // 0x44c898: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x44c898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x44c89c: 0xc1131f6  jal         func_44C7D8
    ctx->pc = 0x44C89Cu;
    SET_GPR_U32(ctx, 31, 0x44C8A4u);
    ctx->pc = 0x44C8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C89Cu;
    // 0x44c8a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C7D8u, 0x44C89Cu, 0x44C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C8A4u;
label_44c8a4:
    // 0x44c8a4: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x44c8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x44c8a8: 0xc11317c  jal         func_44C5F0
    ctx->pc = 0x44C8A8u;
    SET_GPR_U32(ctx, 31, 0x44C8B0u);
    ctx->pc = 0x44C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C8A8u;
    // 0x44c8ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C5F0u, 0x44C8A8u, 0x44C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C8B0u;
label_44c8b0:
    // 0x44c8b0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44c8b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x44c8b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x44c8b8: 0x2442ff30  addiu       $v0, $v0, -0xD0
    ctx->pc = 0x44c8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967088));
    // 0x44c8bc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44c8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44c8c0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x44C8C0u;
    {
        const bool branch_taken_0x44c8c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C8C0u;
        // 0x44c8c4: 0xaf8042d0  sw          $zero, 0x42D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c8c0) {
            ctx->pc = 0x44C8D0u;
            goto label_44c8d0;
        }
    }
    ctx->pc = 0x44C8C8u;
    // 0x44c8c8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44C8C8u;
    SET_GPR_U32(ctx, 31, 0x44C8D0u);
    ctx->pc = 0x44C8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C8C8u;
    // 0x44c8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44C8C8u, 0x44C8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C8D0u;
label_44c8d0:
    // 0x44c8d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44c8d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44c8d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44c8d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44c8d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44c8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x44C8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C8DCu;
        // 0x44c8e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C8E4u;
    // 0x44c8e4: 0x0  nop
    ctx->pc = 0x44c8e4u;
    // NOP
}
