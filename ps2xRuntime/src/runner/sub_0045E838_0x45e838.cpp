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

// Function: sub_0045E838
// Address: 0x45e838 - 0x45e8b8
void sub_0045E838_0x45e838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045E838_0x45e838");
#endif

    switch (ctx->pc) {
        case 0x45e838u: goto label_45e838;
        case 0x45e83cu: goto label_45e83c;
        case 0x45e840u: goto label_45e840;
        case 0x45e844u: goto label_45e844;
        case 0x45e848u: goto label_45e848;
        case 0x45e84cu: goto label_45e84c;
        case 0x45e850u: goto label_45e850;
        case 0x45e854u: goto label_45e854;
        case 0x45e858u: goto label_45e858;
        case 0x45e85cu: goto label_45e85c;
        case 0x45e860u: goto label_45e860;
        case 0x45e864u: goto label_45e864;
        case 0x45e868u: goto label_45e868;
        case 0x45e86cu: goto label_45e86c;
        case 0x45e870u: goto label_45e870;
        case 0x45e874u: goto label_45e874;
        case 0x45e878u: goto label_45e878;
        case 0x45e87cu: goto label_45e87c;
        case 0x45e880u: goto label_45e880;
        case 0x45e884u: goto label_45e884;
        case 0x45e888u: goto label_45e888;
        case 0x45e88cu: goto label_45e88c;
        case 0x45e890u: goto label_45e890;
        case 0x45e894u: goto label_45e894;
        case 0x45e898u: goto label_45e898;
        case 0x45e89cu: goto label_45e89c;
        case 0x45e8a0u: goto label_45e8a0;
        case 0x45e8a4u: goto label_45e8a4;
        case 0x45e8a8u: goto label_45e8a8;
        case 0x45e8acu: goto label_45e8ac;
        case 0x45e8b0u: goto label_45e8b0;
        case 0x45e8b4u: goto label_45e8b4;
        default: break;
    }

    ctx->pc = 0x45e838u;

label_45e838:
    // 0x45e838: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45e838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45e83c:
    // 0x45e83c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45e83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45e840:
    // 0x45e840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45e840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45e844:
    // 0x45e844: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45e844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45e848:
    // 0x45e848: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45e848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45e84c:
    // 0x45e84c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45e84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45e850:
    // 0x45e850: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x45e850u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_45e854:
    // 0x45e854: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x45e854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_45e858:
    // 0x45e858: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x45e858u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_45e85c:
    // 0x45e85c: 0xc117188  jal         func_45C620
label_45e860:
    if (ctx->pc == 0x45E860u) {
        ctx->pc = 0x45E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E85Cu;
        // 0x45e860: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E864u;
        goto label_45e864;
    }
    ctx->pc = 0x45E85Cu;
    SET_GPR_U32(ctx, 31, 0x45E864u);
    ctx->pc = 0x45E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E85Cu;
    // 0x45e860: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45E85Cu, 0x45E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E864u;
label_45e864:
    // 0x45e864: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45e864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45e868:
    // 0x45e868: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45e868u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e86c:
    // 0x45e86c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45e86cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e870:
    // 0x45e870: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45e870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e874:
    // 0x45e874: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45e874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45e878:
    // 0x45e878: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e87c:
    // 0x45e87c: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x45e87cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45e880:
    // 0x45e880: 0x120f809  jalr        $t1
label_45e884:
    if (ctx->pc == 0x45E884u) {
        ctx->pc = 0x45E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E880u;
        // 0x45e884: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E888u;
        goto label_45e888;
    }
    ctx->pc = 0x45E880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x45E888u);
        ctx->pc = 0x45E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E880u;
        // 0x45e884: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E880u, 0x45E888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E888u;
label_45e888:
    // 0x45e888: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45e888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e88c:
    // 0x45e88c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45e88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e890:
    // 0x45e890: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x45e890u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_45e894:
    // 0x45e894: 0xc1eb53a  jal         func_7AD4E8
label_45e898:
    if (ctx->pc == 0x45E898u) {
        ctx->pc = 0x45E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E894u;
        // 0x45e898: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E89Cu;
        goto label_45e89c;
    }
    ctx->pc = 0x45E894u;
    SET_GPR_U32(ctx, 31, 0x45E89Cu);
    ctx->pc = 0x45E898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E894u;
    // 0x45e898: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x45E894u, 0x45E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E89Cu;
label_45e89c:
    // 0x45e89c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x45e89cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45e8a0:
    // 0x45e8a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45e8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45e8a4:
    // 0x45e8a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45e8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45e8a8:
    // 0x45e8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45e8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45e8ac:
    // 0x45e8ac: 0x3e00008  jr          $ra
label_45e8b0:
    if (ctx->pc == 0x45E8B0u) {
        ctx->pc = 0x45E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E8ACu;
        // 0x45e8b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E8B4u;
        goto label_45e8b4;
    }
    ctx->pc = 0x45E8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E8ACu;
        // 0x45e8b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45E8B4u;
label_45e8b4:
    // 0x45e8b4: 0x0  nop
    ctx->pc = 0x45e8b4u;
    // NOP
}
