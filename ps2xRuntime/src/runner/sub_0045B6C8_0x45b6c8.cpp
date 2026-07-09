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

// Function: sub_0045B6C8
// Address: 0x45b6c8 - 0x45b8c8
void sub_0045B6C8_0x45b6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045B6C8_0x45b6c8");
#endif

    switch (ctx->pc) {
        case 0x45b6c8u: goto label_45b6c8;
        case 0x45b6ccu: goto label_45b6cc;
        case 0x45b6d0u: goto label_45b6d0;
        case 0x45b6d4u: goto label_45b6d4;
        case 0x45b6d8u: goto label_45b6d8;
        case 0x45b6dcu: goto label_45b6dc;
        case 0x45b6e0u: goto label_45b6e0;
        case 0x45b6e4u: goto label_45b6e4;
        case 0x45b6e8u: goto label_45b6e8;
        case 0x45b6ecu: goto label_45b6ec;
        case 0x45b6f0u: goto label_45b6f0;
        case 0x45b6f4u: goto label_45b6f4;
        case 0x45b6f8u: goto label_45b6f8;
        case 0x45b6fcu: goto label_45b6fc;
        case 0x45b700u: goto label_45b700;
        case 0x45b704u: goto label_45b704;
        case 0x45b708u: goto label_45b708;
        case 0x45b70cu: goto label_45b70c;
        case 0x45b710u: goto label_45b710;
        case 0x45b714u: goto label_45b714;
        case 0x45b718u: goto label_45b718;
        case 0x45b71cu: goto label_45b71c;
        case 0x45b720u: goto label_45b720;
        case 0x45b724u: goto label_45b724;
        case 0x45b728u: goto label_45b728;
        case 0x45b72cu: goto label_45b72c;
        case 0x45b730u: goto label_45b730;
        case 0x45b734u: goto label_45b734;
        case 0x45b738u: goto label_45b738;
        case 0x45b73cu: goto label_45b73c;
        case 0x45b740u: goto label_45b740;
        case 0x45b744u: goto label_45b744;
        case 0x45b748u: goto label_45b748;
        case 0x45b74cu: goto label_45b74c;
        case 0x45b750u: goto label_45b750;
        case 0x45b754u: goto label_45b754;
        case 0x45b758u: goto label_45b758;
        case 0x45b75cu: goto label_45b75c;
        case 0x45b760u: goto label_45b760;
        case 0x45b764u: goto label_45b764;
        case 0x45b768u: goto label_45b768;
        case 0x45b76cu: goto label_45b76c;
        case 0x45b770u: goto label_45b770;
        case 0x45b774u: goto label_45b774;
        case 0x45b778u: goto label_45b778;
        case 0x45b77cu: goto label_45b77c;
        case 0x45b780u: goto label_45b780;
        case 0x45b784u: goto label_45b784;
        case 0x45b788u: goto label_45b788;
        case 0x45b78cu: goto label_45b78c;
        case 0x45b790u: goto label_45b790;
        case 0x45b794u: goto label_45b794;
        case 0x45b798u: goto label_45b798;
        case 0x45b79cu: goto label_45b79c;
        case 0x45b7a0u: goto label_45b7a0;
        case 0x45b7a4u: goto label_45b7a4;
        case 0x45b7a8u: goto label_45b7a8;
        case 0x45b7acu: goto label_45b7ac;
        case 0x45b7b0u: goto label_45b7b0;
        case 0x45b7b4u: goto label_45b7b4;
        case 0x45b7b8u: goto label_45b7b8;
        case 0x45b7bcu: goto label_45b7bc;
        case 0x45b7c0u: goto label_45b7c0;
        case 0x45b7c4u: goto label_45b7c4;
        case 0x45b7c8u: goto label_45b7c8;
        case 0x45b7ccu: goto label_45b7cc;
        case 0x45b7d0u: goto label_45b7d0;
        case 0x45b7d4u: goto label_45b7d4;
        case 0x45b7d8u: goto label_45b7d8;
        case 0x45b7dcu: goto label_45b7dc;
        case 0x45b7e0u: goto label_45b7e0;
        case 0x45b7e4u: goto label_45b7e4;
        case 0x45b7e8u: goto label_45b7e8;
        case 0x45b7ecu: goto label_45b7ec;
        case 0x45b7f0u: goto label_45b7f0;
        case 0x45b7f4u: goto label_45b7f4;
        case 0x45b7f8u: goto label_45b7f8;
        case 0x45b7fcu: goto label_45b7fc;
        case 0x45b800u: goto label_45b800;
        case 0x45b804u: goto label_45b804;
        case 0x45b808u: goto label_45b808;
        case 0x45b80cu: goto label_45b80c;
        case 0x45b810u: goto label_45b810;
        case 0x45b814u: goto label_45b814;
        case 0x45b818u: goto label_45b818;
        case 0x45b81cu: goto label_45b81c;
        case 0x45b820u: goto label_45b820;
        case 0x45b824u: goto label_45b824;
        case 0x45b828u: goto label_45b828;
        case 0x45b82cu: goto label_45b82c;
        case 0x45b830u: goto label_45b830;
        case 0x45b834u: goto label_45b834;
        case 0x45b838u: goto label_45b838;
        case 0x45b83cu: goto label_45b83c;
        case 0x45b840u: goto label_45b840;
        case 0x45b844u: goto label_45b844;
        case 0x45b848u: goto label_45b848;
        case 0x45b84cu: goto label_45b84c;
        case 0x45b850u: goto label_45b850;
        case 0x45b854u: goto label_45b854;
        case 0x45b858u: goto label_45b858;
        case 0x45b85cu: goto label_45b85c;
        case 0x45b860u: goto label_45b860;
        case 0x45b864u: goto label_45b864;
        case 0x45b868u: goto label_45b868;
        case 0x45b86cu: goto label_45b86c;
        case 0x45b870u: goto label_45b870;
        case 0x45b874u: goto label_45b874;
        case 0x45b878u: goto label_45b878;
        case 0x45b87cu: goto label_45b87c;
        case 0x45b880u: goto label_45b880;
        case 0x45b884u: goto label_45b884;
        case 0x45b888u: goto label_45b888;
        case 0x45b88cu: goto label_45b88c;
        case 0x45b890u: goto label_45b890;
        case 0x45b894u: goto label_45b894;
        case 0x45b898u: goto label_45b898;
        case 0x45b89cu: goto label_45b89c;
        case 0x45b8a0u: goto label_45b8a0;
        case 0x45b8a4u: goto label_45b8a4;
        case 0x45b8a8u: goto label_45b8a8;
        case 0x45b8acu: goto label_45b8ac;
        case 0x45b8b0u: goto label_45b8b0;
        case 0x45b8b4u: goto label_45b8b4;
        case 0x45b8b8u: goto label_45b8b8;
        case 0x45b8bcu: goto label_45b8bc;
        case 0x45b8c0u: goto label_45b8c0;
        case 0x45b8c4u: goto label_45b8c4;
        default: break;
    }

    ctx->pc = 0x45b6c8u;

label_45b6c8:
    // 0x45b6c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45b6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45b6cc:
    // 0x45b6cc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45b6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45b6d0:
    // 0x45b6d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x45b6d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45b6d4:
    // 0x45b6d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45b6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45b6d8:
    // 0x45b6d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45b6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45b6dc:
    // 0x45b6dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45b6dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45b6e0:
    // 0x45b6e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b6e4:
    // 0x45b6e4: 0xc116ea0  jal         func_45BA80
label_45b6e8:
    if (ctx->pc == 0x45B6E8u) {
        ctx->pc = 0x45B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B6E4u;
        // 0x45b6e8: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B6ECu;
        goto label_45b6ec;
    }
    ctx->pc = 0x45B6E4u;
    SET_GPR_U32(ctx, 31, 0x45B6ECu);
    ctx->pc = 0x45B6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B6E4u;
    // 0x45b6e8: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA80u, 0x45B6E4u, 0x45B6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B6ECu;
label_45b6ec:
    // 0x45b6ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45b6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45b6f0:
    // 0x45b6f0: 0xae500024  sw          $s0, 0x24($s2)
    ctx->pc = 0x45b6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 16));
label_45b6f4:
    // 0x45b6f4: 0x24635898  addiu       $v1, $v1, 0x5898
    ctx->pc = 0x45b6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22680));
label_45b6f8:
    // 0x45b6f8: 0xae510028  sw          $s1, 0x28($s2)
    ctx->pc = 0x45b6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 17));
label_45b6fc:
    // 0x45b6fc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_45b700:
    if (ctx->pc == 0x45B700u) {
        ctx->pc = 0x45B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B6FCu;
        // 0x45b700: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B704u;
        goto label_45b704;
    }
    ctx->pc = 0x45B6FCu;
    {
        const bool branch_taken_0x45b6fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B6FCu;
        // 0x45b700: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b6fc) {
            ctx->pc = 0x45B70Cu;
            goto label_45b70c;
        }
    }
    ctx->pc = 0x45B704u;
label_45b704:
    // 0x45b704: 0xc115d28  jal         func_4574A0
label_45b708:
    if (ctx->pc == 0x45B708u) {
        ctx->pc = 0x45B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B704u;
        // 0x45b708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B70Cu;
        goto label_45b70c;
    }
    ctx->pc = 0x45B704u;
    SET_GPR_U32(ctx, 31, 0x45B70Cu);
    ctx->pc = 0x45B708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B704u;
    // 0x45b708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x45B704u, 0x45B70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B70Cu;
label_45b70c:
    // 0x45b70c: 0xc117188  jal         func_45C620
label_45b710:
    if (ctx->pc == 0x45B710u) {
        ctx->pc = 0x45B714u;
        goto label_45b714;
    }
    ctx->pc = 0x45B70Cu;
    SET_GPR_U32(ctx, 31, 0x45B714u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45B70Cu, 0x45B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B714u;
label_45b714:
    // 0x45b714: 0x2644002c  addiu       $a0, $s2, 0x2C
    ctx->pc = 0x45b714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
label_45b718:
    // 0x45b718: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45b718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b71c:
    // 0x45b71c: 0xc117aa0  jal         func_45EA80
label_45b720:
    if (ctx->pc == 0x45B720u) {
        ctx->pc = 0x45B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B71Cu;
        // 0x45b720: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B724u;
        goto label_45b724;
    }
    ctx->pc = 0x45B71Cu;
    SET_GPR_U32(ctx, 31, 0x45B724u);
    ctx->pc = 0x45B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B71Cu;
    // 0x45b720: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x45B71Cu, 0x45B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B724u;
label_45b724:
    // 0x45b724: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x45b724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45b728:
    // 0x45b728: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45b728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45b72c:
    // 0x45b72c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45b72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b730:
    // 0x45b730: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45b730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b734:
    // 0x45b734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b738:
    // 0x45b738: 0x3e00008  jr          $ra
label_45b73c:
    if (ctx->pc == 0x45B73Cu) {
        ctx->pc = 0x45B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B738u;
        // 0x45b73c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B740u;
        goto label_45b740;
    }
    ctx->pc = 0x45B738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B738u;
        // 0x45b73c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B740u;
label_45b740:
    // 0x45b740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45b740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45b744:
    // 0x45b744: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45b744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45b748:
    // 0x45b748: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45b748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45b74c:
    // 0x45b74c: 0x24425898  addiu       $v0, $v0, 0x5898
    ctx->pc = 0x45b74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22680));
label_45b750:
    // 0x45b750: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45b750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45b754:
    // 0x45b754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45b754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45b758:
    // 0x45b758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b75c:
    // 0x45b75c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45b75cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45b760:
    // 0x45b760: 0xc116d98  jal         func_45B660
label_45b764:
    if (ctx->pc == 0x45B764u) {
        ctx->pc = 0x45B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B760u;
        // 0x45b764: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B768u;
        goto label_45b768;
    }
    ctx->pc = 0x45B760u;
    SET_GPR_U32(ctx, 31, 0x45B768u);
    ctx->pc = 0x45B764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B760u;
    // 0x45b764: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B660u, 0x45B760u, 0x45B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B768u;
label_45b768:
    // 0x45b768: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x45b768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_45b76c:
    // 0x45b76c: 0xc117b14  jal         func_45EC50
label_45b770:
    if (ctx->pc == 0x45B770u) {
        ctx->pc = 0x45B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B76Cu;
        // 0x45b770: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B774u;
        goto label_45b774;
    }
    ctx->pc = 0x45B76Cu;
    SET_GPR_U32(ctx, 31, 0x45B774u);
    ctx->pc = 0x45B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B76Cu;
    // 0x45b770: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x45B76Cu, 0x45B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B774u;
label_45b774:
    // 0x45b774: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x45b774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_45b778:
    // 0x45b778: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45b77c:
    if (ctx->pc == 0x45B77Cu) {
        ctx->pc = 0x45B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B778u;
        // 0x45b77c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B780u;
        goto label_45b780;
    }
    ctx->pc = 0x45B778u;
    {
        const bool branch_taken_0x45b778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45b778) {
            ctx->pc = 0x45B77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B778u;
            // 0x45b77c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B78Cu;
            goto label_45b78c;
        }
    }
    ctx->pc = 0x45B780u;
label_45b780:
    // 0x45b780: 0xc115d3c  jal         func_4574F0
label_45b784:
    if (ctx->pc == 0x45B784u) {
        ctx->pc = 0x45B788u;
        goto label_45b788;
    }
    ctx->pc = 0x45B780u;
    SET_GPR_U32(ctx, 31, 0x45B788u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45B780u, 0x45B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B788u;
label_45b788:
    // 0x45b788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45b788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b78c:
    // 0x45b78c: 0xc116eb4  jal         func_45BAD0
label_45b790:
    if (ctx->pc == 0x45B790u) {
        ctx->pc = 0x45B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B78Cu;
        // 0x45b790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B794u;
        goto label_45b794;
    }
    ctx->pc = 0x45B78Cu;
    SET_GPR_U32(ctx, 31, 0x45B794u);
    ctx->pc = 0x45B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B78Cu;
    // 0x45b790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BAD0u, 0x45B78Cu, 0x45B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B794u;
label_45b794:
    // 0x45b794: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45b794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_45b798:
    // 0x45b798: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45b79c:
    if (ctx->pc == 0x45B79Cu) {
        ctx->pc = 0x45B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B798u;
        // 0x45b79c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B7A0u;
        goto label_45b7a0;
    }
    ctx->pc = 0x45B798u;
    {
        const bool branch_taken_0x45b798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45b798) {
            ctx->pc = 0x45B79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B798u;
            // 0x45b79c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B7ACu;
            goto label_45b7ac;
        }
    }
    ctx->pc = 0x45B7A0u;
label_45b7a0:
    // 0x45b7a0: 0xc115cfa  jal         func_4573E8
label_45b7a4:
    if (ctx->pc == 0x45B7A4u) {
        ctx->pc = 0x45B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B7A0u;
        // 0x45b7a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B7A8u;
        goto label_45b7a8;
    }
    ctx->pc = 0x45B7A0u;
    SET_GPR_U32(ctx, 31, 0x45B7A8u);
    ctx->pc = 0x45B7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B7A0u;
    // 0x45b7a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45B7A0u, 0x45B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B7A8u;
label_45b7a8:
    // 0x45b7a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45b7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b7ac:
    // 0x45b7ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45b7acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b7b0:
    // 0x45b7b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b7b4:
    // 0x45b7b4: 0x3e00008  jr          $ra
label_45b7b8:
    if (ctx->pc == 0x45B7B8u) {
        ctx->pc = 0x45B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B7B4u;
        // 0x45b7b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B7BCu;
        goto label_45b7bc;
    }
    ctx->pc = 0x45B7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B7B4u;
        // 0x45b7b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B7BCu;
label_45b7bc:
    // 0x45b7bc: 0x0  nop
    ctx->pc = 0x45b7bcu;
    // NOP
label_45b7c0:
    // 0x45b7c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45b7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45b7c4:
    // 0x45b7c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45b7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45b7c8:
    // 0x45b7c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45b7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45b7cc:
    // 0x45b7cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b7d0:
    // 0x45b7d0: 0xc116e86  jal         func_45BA18
label_45b7d4:
    if (ctx->pc == 0x45B7D4u) {
        ctx->pc = 0x45B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B7D0u;
        // 0x45b7d4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B7D8u;
        goto label_45b7d8;
    }
    ctx->pc = 0x45B7D0u;
    SET_GPR_U32(ctx, 31, 0x45B7D8u);
    ctx->pc = 0x45B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B7D0u;
    // 0x45b7d4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x45B7D0u, 0x45B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B7D8u;
label_45b7d8:
    // 0x45b7d8: 0x8c4300a8  lw          $v1, 0xA8($v0)
    ctx->pc = 0x45b7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
label_45b7dc:
    // 0x45b7dc: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
label_45b7e0:
    if (ctx->pc == 0x45B7E0u) {
        ctx->pc = 0x45B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B7DCu;
        // 0x45b7e0: 0x3c04696e  lui         $a0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B7E4u;
        goto label_45b7e4;
    }
    ctx->pc = 0x45B7DCu;
    {
        const bool branch_taken_0x45b7dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B7DCu;
        // 0x45b7e0: 0x3c04696e  lui         $a0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b7dc) {
            ctx->pc = 0x45B840u;
            goto label_45b840;
        }
    }
    ctx->pc = 0x45B7E4u;
label_45b7e4:
    // 0x45b7e4: 0xc0f47c0  jal         func_3D1F00
label_45b7e8:
    if (ctx->pc == 0x45B7E8u) {
        ctx->pc = 0x45B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B7E4u;
        // 0x45b7e8: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B7ECu;
        goto label_45b7ec;
    }
    ctx->pc = 0x45B7E4u;
    SET_GPR_U32(ctx, 31, 0x45B7ECu);
    ctx->pc = 0x45B7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B7E4u;
    // 0x45b7e8: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x45B7E4u, 0x45B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B7ECu;
label_45b7ec:
    // 0x45b7ec: 0xc116e86  jal         func_45BA18
label_45b7f0:
    if (ctx->pc == 0x45B7F0u) {
        ctx->pc = 0x45B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B7ECu;
        // 0x45b7f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B7F4u;
        goto label_45b7f4;
    }
    ctx->pc = 0x45B7ECu;
    SET_GPR_U32(ctx, 31, 0x45B7F4u);
    ctx->pc = 0x45B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B7ECu;
    // 0x45b7f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x45B7ECu, 0x45B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B7F4u;
label_45b7f4:
    // 0x45b7f4: 0x8c4400a4  lw          $a0, 0xA4($v0)
    ctx->pc = 0x45b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_45b7f8:
    // 0x45b7f8: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x45b7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
label_45b7fc:
    // 0x45b7fc: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x45b7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
label_45b800:
    // 0x45b800: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x45b800u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
label_45b804:
    // 0x45b804: 0x24a53560  addiu       $a1, $a1, 0x3560
    ctx->pc = 0x45b804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13664));
label_45b808:
    // 0x45b808: 0x24c638b0  addiu       $a2, $a2, 0x38B0
    ctx->pc = 0x45b808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14512));
label_45b80c:
    // 0x45b80c: 0xc0f4ffa  jal         func_3D3FE8
label_45b810:
    if (ctx->pc == 0x45B810u) {
        ctx->pc = 0x45B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B80Cu;
        // 0x45b810: 0x24e73718  addiu       $a3, $a3, 0x3718 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B814u;
        goto label_45b814;
    }
    ctx->pc = 0x45B80Cu;
    SET_GPR_U32(ctx, 31, 0x45B814u);
    ctx->pc = 0x45B810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B80Cu;
    // 0x45b810: 0x24e73718  addiu       $a3, $a3, 0x3718 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3FE8u, 0x45B80Cu, 0x45B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B814u;
label_45b814:
    // 0x45b814: 0xc0f47ce  jal         func_3D1F38
label_45b818:
    if (ctx->pc == 0x45B818u) {
        ctx->pc = 0x45B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B814u;
        // 0x45b818: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B81Cu;
        goto label_45b81c;
    }
    ctx->pc = 0x45B814u;
    SET_GPR_U32(ctx, 31, 0x45B81Cu);
    ctx->pc = 0x45B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B814u;
    // 0x45b818: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x45B814u, 0x45B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B81Cu;
label_45b81c:
    // 0x45b81c: 0xc116e5a  jal         func_45B968
label_45b820:
    if (ctx->pc == 0x45B820u) {
        ctx->pc = 0x45B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B81Cu;
        // 0x45b820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B824u;
        goto label_45b824;
    }
    ctx->pc = 0x45B81Cu;
    SET_GPR_U32(ctx, 31, 0x45B824u);
    ctx->pc = 0x45B820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B81Cu;
    // 0x45b820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B968u, 0x45B81Cu, 0x45B824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B824u;
label_45b824:
    // 0x45b824: 0x3c056469  lui         $a1, 0x6469
    ctx->pc = 0x45b824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25705 << 16));
label_45b828:
    // 0x45b828: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x45b828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_45b82c:
    // 0x45b82c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45b82cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b830:
    // 0x45b830: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x45b830u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b834:
    // 0x45b834: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x45b834u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_45b838:
    // 0x45b838: 0xc0f8be2  jal         func_3E2F88
label_45b83c:
    if (ctx->pc == 0x45B83Cu) {
        ctx->pc = 0x45B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B838u;
        // 0x45b83c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B840u;
        goto label_45b840;
    }
    ctx->pc = 0x45B838u;
    SET_GPR_U32(ctx, 31, 0x45B840u);
    ctx->pc = 0x45B83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B838u;
    // 0x45b83c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x45B838u, 0x45B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B840u;
label_45b840:
    // 0x45b840: 0xc116e86  jal         func_45BA18
label_45b844:
    if (ctx->pc == 0x45B844u) {
        ctx->pc = 0x45B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B840u;
        // 0x45b844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B848u;
        goto label_45b848;
    }
    ctx->pc = 0x45B840u;
    SET_GPR_U32(ctx, 31, 0x45B848u);
    ctx->pc = 0x45B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B840u;
    // 0x45b844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x45B840u, 0x45B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B848u;
label_45b848:
    // 0x45b848: 0x8c4200a8  lw          $v0, 0xA8($v0)
    ctx->pc = 0x45b848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
label_45b84c:
    // 0x45b84c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45b84cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b850:
    // 0x45b850: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45b850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b854:
    // 0x45b854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b858:
    // 0x45b858: 0x3e00008  jr          $ra
label_45b85c:
    if (ctx->pc == 0x45B85Cu) {
        ctx->pc = 0x45B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B858u;
        // 0x45b85c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B860u;
        goto label_45b860;
    }
    ctx->pc = 0x45B858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B858u;
        // 0x45b85c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B860u;
label_45b860:
    // 0x45b860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45b860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45b864:
    // 0x45b864: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45b864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45b868:
    // 0x45b868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45b868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45b86c:
    // 0x45b86c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45b86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45b870:
    // 0x45b870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b874:
    // 0x45b874: 0xc115ad6  jal         func_456B58
label_45b878:
    if (ctx->pc == 0x45B878u) {
        ctx->pc = 0x45B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B874u;
        // 0x45b878: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B87Cu;
        goto label_45b87c;
    }
    ctx->pc = 0x45B874u;
    SET_GPR_U32(ctx, 31, 0x45B87Cu);
    ctx->pc = 0x45B878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B874u;
    // 0x45b878: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45B874u, 0x45B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B87Cu;
label_45b87c:
    // 0x45b87c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45b87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45b880:
    // 0x45b880: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x45b880u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_45b884:
    // 0x45b884: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x45b884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_45b888:
    // 0x45b888: 0xa0f809  jalr        $a1
label_45b88c:
    if (ctx->pc == 0x45B88Cu) {
        ctx->pc = 0x45B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B888u;
        // 0x45b88c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B890u;
        goto label_45b890;
    }
    ctx->pc = 0x45B888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45B890u);
        ctx->pc = 0x45B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B888u;
        // 0x45b88c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B888u, 0x45B890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B890u;
label_45b890:
    // 0x45b890: 0x8c480094  lw          $t0, 0x94($v0)
    ctx->pc = 0x45b890u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_45b894:
    // 0x45b894: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45b894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b898:
    // 0x45b898: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x45b898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_45b89c:
    // 0x45b89c: 0x24074028  addiu       $a3, $zero, 0x4028
    ctx->pc = 0x45b89cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16424));
label_45b8a0:
    // 0x45b8a0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45b8a4:
    // 0x45b8a4: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x45b8a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_45b8a8:
    // 0x45b8a8: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x45b8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_45b8ac:
    // 0x45b8ac: 0x60f809  jalr        $v1
label_45b8b0:
    if (ctx->pc == 0x45B8B0u) {
        ctx->pc = 0x45B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B8ACu;
        // 0x45b8b0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B8B4u;
        goto label_45b8b4;
    }
    ctx->pc = 0x45B8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45B8B4u);
        ctx->pc = 0x45B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B8ACu;
        // 0x45b8b0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B8ACu, 0x45B8B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B8B4u;
label_45b8b4:
    // 0x45b8b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45b8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b8b8:
    // 0x45b8b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45b8b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b8bc:
    // 0x45b8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b8c0:
    // 0x45b8c0: 0x3e00008  jr          $ra
label_45b8c4:
    if (ctx->pc == 0x45B8C4u) {
        ctx->pc = 0x45B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B8C0u;
        // 0x45b8c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B8C8u;
        goto label_fallthrough_0x45b8c0;
    }
    ctx->pc = 0x45B8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B8C0u;
        // 0x45b8c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45b8c0:
    ctx->pc = 0x45B8C8u;
}
