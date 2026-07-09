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

// Function: sub_002377B8
// Address: 0x2377b8 - 0x237860
void sub_002377B8_0x2377b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002377B8_0x2377b8");
#endif

    switch (ctx->pc) {
        case 0x237808u: goto label_237808;
        case 0x237818u: goto label_237818;
        case 0x23782cu: goto label_23782c;
        case 0x23783cu: goto label_23783c;
        default: break;
    }

    ctx->pc = 0x2377b8u;

    // 0x2377b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2377b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2377bc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2377bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2377c0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2377c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2377c4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2377c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2377c8: 0x48e00  sll         $s1, $a0, 24
    ctx->pc = 0x2377c8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2377cc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2377ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2377d0: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x2377d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2377d4: 0x90439a80  lbu         $v1, -0x6580($v0)
    ctx->pc = 0x2377d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294941312)));
    // 0x2377d8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2377d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2377dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2377dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2377e0: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x2377e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x2377e4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2377e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2377e8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2377e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2377ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2377ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2377f0: 0x118e03  sra         $s1, $s1, 24
    ctx->pc = 0x2377f0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    // 0x2377f4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x2377f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2377f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2377f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2377fc: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x2377fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x237800: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x237800u;
    SET_GPR_U32(ctx, 31, 0x237808u);
    ctx->pc = 0x237804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237800u;
    // 0x237804: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x237800u, 0x237808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237808u;
label_237808:
    // 0x237808: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x237808u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x23780c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23780cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237810: 0xc08ddc2  jal         func_237708
    ctx->pc = 0x237810u;
    SET_GPR_U32(ctx, 31, 0x237818u);
    ctx->pc = 0x237814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237810u;
    // 0x237814: 0x26109620  addiu       $s0, $s0, -0x69E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237708u, 0x237810u, 0x237818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237818u;
label_237818:
    // 0x237818: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x237818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23781c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23781cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237820: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x237820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237824: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x237824u;
    SET_GPR_U32(ctx, 31, 0x23782Cu);
    ctx->pc = 0x237828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237824u;
    // 0x237828: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x237824u, 0x23782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23782Cu;
label_23782c:
    // 0x23782c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23782cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237830: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x237830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237834: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x237834u;
    SET_GPR_U32(ctx, 31, 0x23783Cu);
    ctx->pc = 0x237838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237834u;
    // 0x237838: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x237834u, 0x23783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23783Cu;
label_23783c:
    // 0x23783c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x23783cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x237840: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x237840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x237844: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x237844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x237848: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x237848u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23784c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x23784cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237850: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x237850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237854: 0x3e00008  jr          $ra
    ctx->pc = 0x237854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237854u;
        // 0x237858: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23785Cu;
    // 0x23785c: 0x0  nop
    ctx->pc = 0x23785cu;
    // NOP
}
