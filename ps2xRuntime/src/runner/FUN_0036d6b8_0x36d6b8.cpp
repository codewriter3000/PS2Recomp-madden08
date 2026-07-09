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

// Function: FUN_0036d6b8
// Address: 0x36d6b8 - 0x36d918
void FUN_0036d6b8_0x36d6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036d6b8_0x36d6b8");
#endif

    switch (ctx->pc) {
        case 0x36d6b8u: goto label_36d6b8;
        case 0x36d6bcu: goto label_36d6bc;
        case 0x36d6c0u: goto label_36d6c0;
        case 0x36d6c4u: goto label_36d6c4;
        case 0x36d6c8u: goto label_36d6c8;
        case 0x36d6ccu: goto label_36d6cc;
        case 0x36d6d0u: goto label_36d6d0;
        case 0x36d6d4u: goto label_36d6d4;
        case 0x36d6d8u: goto label_36d6d8;
        case 0x36d6dcu: goto label_36d6dc;
        case 0x36d6e0u: goto label_36d6e0;
        case 0x36d6e4u: goto label_36d6e4;
        case 0x36d6e8u: goto label_36d6e8;
        case 0x36d6ecu: goto label_36d6ec;
        case 0x36d6f0u: goto label_36d6f0;
        case 0x36d6f4u: goto label_36d6f4;
        case 0x36d6f8u: goto label_36d6f8;
        case 0x36d6fcu: goto label_36d6fc;
        case 0x36d700u: goto label_36d700;
        case 0x36d704u: goto label_36d704;
        case 0x36d708u: goto label_36d708;
        case 0x36d70cu: goto label_36d70c;
        case 0x36d710u: goto label_36d710;
        case 0x36d714u: goto label_36d714;
        case 0x36d718u: goto label_36d718;
        case 0x36d71cu: goto label_36d71c;
        case 0x36d720u: goto label_36d720;
        case 0x36d724u: goto label_36d724;
        case 0x36d728u: goto label_36d728;
        case 0x36d72cu: goto label_36d72c;
        case 0x36d730u: goto label_36d730;
        case 0x36d734u: goto label_36d734;
        case 0x36d738u: goto label_36d738;
        case 0x36d73cu: goto label_36d73c;
        case 0x36d740u: goto label_36d740;
        case 0x36d744u: goto label_36d744;
        case 0x36d748u: goto label_36d748;
        case 0x36d74cu: goto label_36d74c;
        case 0x36d750u: goto label_36d750;
        case 0x36d754u: goto label_36d754;
        case 0x36d758u: goto label_36d758;
        case 0x36d75cu: goto label_36d75c;
        case 0x36d760u: goto label_36d760;
        case 0x36d764u: goto label_36d764;
        case 0x36d768u: goto label_36d768;
        case 0x36d76cu: goto label_36d76c;
        case 0x36d770u: goto label_36d770;
        case 0x36d774u: goto label_36d774;
        case 0x36d778u: goto label_36d778;
        case 0x36d77cu: goto label_36d77c;
        case 0x36d780u: goto label_36d780;
        case 0x36d784u: goto label_36d784;
        case 0x36d788u: goto label_36d788;
        case 0x36d78cu: goto label_36d78c;
        case 0x36d790u: goto label_36d790;
        case 0x36d794u: goto label_36d794;
        case 0x36d798u: goto label_36d798;
        case 0x36d79cu: goto label_36d79c;
        case 0x36d7a0u: goto label_36d7a0;
        case 0x36d7a4u: goto label_36d7a4;
        case 0x36d7a8u: goto label_36d7a8;
        case 0x36d7acu: goto label_36d7ac;
        case 0x36d7b0u: goto label_36d7b0;
        case 0x36d7b4u: goto label_36d7b4;
        case 0x36d7b8u: goto label_36d7b8;
        case 0x36d7bcu: goto label_36d7bc;
        case 0x36d7c0u: goto label_36d7c0;
        case 0x36d7c4u: goto label_36d7c4;
        case 0x36d7c8u: goto label_36d7c8;
        case 0x36d7ccu: goto label_36d7cc;
        case 0x36d7d0u: goto label_36d7d0;
        case 0x36d7d4u: goto label_36d7d4;
        case 0x36d7d8u: goto label_36d7d8;
        case 0x36d7dcu: goto label_36d7dc;
        case 0x36d7e0u: goto label_36d7e0;
        case 0x36d7e4u: goto label_36d7e4;
        case 0x36d7e8u: goto label_36d7e8;
        case 0x36d7ecu: goto label_36d7ec;
        case 0x36d7f0u: goto label_36d7f0;
        case 0x36d7f4u: goto label_36d7f4;
        case 0x36d7f8u: goto label_36d7f8;
        case 0x36d7fcu: goto label_36d7fc;
        case 0x36d800u: goto label_36d800;
        case 0x36d804u: goto label_36d804;
        case 0x36d808u: goto label_36d808;
        case 0x36d80cu: goto label_36d80c;
        case 0x36d810u: goto label_36d810;
        case 0x36d814u: goto label_36d814;
        case 0x36d818u: goto label_36d818;
        case 0x36d81cu: goto label_36d81c;
        case 0x36d820u: goto label_36d820;
        case 0x36d824u: goto label_36d824;
        case 0x36d828u: goto label_36d828;
        case 0x36d82cu: goto label_36d82c;
        case 0x36d830u: goto label_36d830;
        case 0x36d834u: goto label_36d834;
        case 0x36d838u: goto label_36d838;
        case 0x36d83cu: goto label_36d83c;
        case 0x36d840u: goto label_36d840;
        case 0x36d844u: goto label_36d844;
        case 0x36d848u: goto label_36d848;
        case 0x36d84cu: goto label_36d84c;
        case 0x36d850u: goto label_36d850;
        case 0x36d854u: goto label_36d854;
        case 0x36d858u: goto label_36d858;
        case 0x36d85cu: goto label_36d85c;
        case 0x36d860u: goto label_36d860;
        case 0x36d864u: goto label_36d864;
        case 0x36d868u: goto label_36d868;
        case 0x36d86cu: goto label_36d86c;
        case 0x36d870u: goto label_36d870;
        case 0x36d874u: goto label_36d874;
        case 0x36d878u: goto label_36d878;
        case 0x36d87cu: goto label_36d87c;
        case 0x36d880u: goto label_36d880;
        case 0x36d884u: goto label_36d884;
        case 0x36d888u: goto label_36d888;
        case 0x36d88cu: goto label_36d88c;
        case 0x36d890u: goto label_36d890;
        case 0x36d894u: goto label_36d894;
        case 0x36d898u: goto label_36d898;
        case 0x36d89cu: goto label_36d89c;
        case 0x36d8a0u: goto label_36d8a0;
        case 0x36d8a4u: goto label_36d8a4;
        case 0x36d8a8u: goto label_36d8a8;
        case 0x36d8acu: goto label_36d8ac;
        case 0x36d8b0u: goto label_36d8b0;
        case 0x36d8b4u: goto label_36d8b4;
        case 0x36d8b8u: goto label_36d8b8;
        case 0x36d8bcu: goto label_36d8bc;
        case 0x36d8c0u: goto label_36d8c0;
        case 0x36d8c4u: goto label_36d8c4;
        case 0x36d8c8u: goto label_36d8c8;
        case 0x36d8ccu: goto label_36d8cc;
        case 0x36d8d0u: goto label_36d8d0;
        case 0x36d8d4u: goto label_36d8d4;
        case 0x36d8d8u: goto label_36d8d8;
        case 0x36d8dcu: goto label_36d8dc;
        case 0x36d8e0u: goto label_36d8e0;
        case 0x36d8e4u: goto label_36d8e4;
        case 0x36d8e8u: goto label_36d8e8;
        case 0x36d8ecu: goto label_36d8ec;
        case 0x36d8f0u: goto label_36d8f0;
        case 0x36d8f4u: goto label_36d8f4;
        case 0x36d8f8u: goto label_36d8f8;
        case 0x36d8fcu: goto label_36d8fc;
        case 0x36d900u: goto label_36d900;
        case 0x36d904u: goto label_36d904;
        case 0x36d908u: goto label_36d908;
        case 0x36d90cu: goto label_36d90c;
        case 0x36d910u: goto label_36d910;
        case 0x36d914u: goto label_36d914;
        default: break;
    }

    ctx->pc = 0x36d6b8u;

label_36d6b8:
    // 0x36d6b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x36d6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_36d6bc:
    // 0x36d6bc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x36d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36d6c0:
    // 0x36d6c0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x36d6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_36d6c4:
    // 0x36d6c4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x36d6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_36d6c8:
    // 0x36d6c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36d6c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d6cc:
    // 0x36d6cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x36d6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_36d6d0:
    // 0x36d6d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x36d6d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36d6d4:
    // 0x36d6d4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x36d6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_36d6d8:
    // 0x36d6d8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x36d6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_36d6dc:
    // 0x36d6dc: 0x14c2007d  bne         $a2, $v0, . + 4 + (0x7D << 2)
label_36d6e0:
    if (ctx->pc == 0x36D6E0u) {
        ctx->pc = 0x36D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6DCu;
        // 0x36d6e0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D6E4u;
        goto label_36d6e4;
    }
    ctx->pc = 0x36D6DCu;
    {
        const bool branch_taken_0x36d6dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x36D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6DCu;
        // 0x36d6e0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d6dc) {
            ctx->pc = 0x36D8D4u;
            goto label_36d8d4;
        }
    }
    ctx->pc = 0x36D6E4u;
label_36d6e4:
    // 0x36d6e4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d6e8:
    // 0x36d6e8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x36d6e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36d6ec:
    // 0x36d6ec: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x36d6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_36d6f0:
    // 0x36d6f0: 0x40f809  jalr        $v0
label_36d6f4:
    if (ctx->pc == 0x36D6F4u) {
        ctx->pc = 0x36D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6F0u;
        // 0x36d6f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D6F8u;
        goto label_36d6f8;
    }
    ctx->pc = 0x36D6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D6F8u);
        ctx->pc = 0x36D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D6F0u;
        // 0x36d6f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D6F0u, 0x36D6F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D6F8u;
label_36d6f8:
    // 0x36d6f8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x36d6f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d6fc:
    // 0x36d6fc: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x36d6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
label_36d700:
    // 0x36d700: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x36d700u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
label_36d704:
    // 0x36d704: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x36d704u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
label_36d708:
    // 0x36d708: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x36d708u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
label_36d70c:
    // 0x36d70c: 0x12800064  beqz        $s4, . + 4 + (0x64 << 2)
label_36d710:
    if (ctx->pc == 0x36D710u) {
        ctx->pc = 0x36D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D70Cu;
        // 0x36d710: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D714u;
        goto label_36d714;
    }
    ctx->pc = 0x36D70Cu;
    {
        const bool branch_taken_0x36d70c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D70Cu;
        // 0x36d710: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d70c) {
            ctx->pc = 0x36D8A0u;
            goto label_36d8a0;
        }
    }
    ctx->pc = 0x36D714u;
label_36d714:
    // 0x36d714: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d718:
    // 0x36d718: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36d718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d71c:
    // 0x36d71c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x36d71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36d720:
    // 0x36d720: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36d720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36d724:
    // 0x36d724: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36d724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36d728:
    // 0x36d728: 0x40f809  jalr        $v0
label_36d72c:
    if (ctx->pc == 0x36D72Cu) {
        ctx->pc = 0x36D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D728u;
        // 0x36d72c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D730u;
        goto label_36d730;
    }
    ctx->pc = 0x36D728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D730u);
        ctx->pc = 0x36D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D728u;
        // 0x36d72c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D728u, 0x36D730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D730u;
label_36d730:
    // 0x36d730: 0xc117194  jal         func_45C650
label_36d734:
    if (ctx->pc == 0x36D734u) {
        ctx->pc = 0x36D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D730u;
        // 0x36d734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D738u;
        goto label_36d738;
    }
    ctx->pc = 0x36D730u;
    SET_GPR_U32(ctx, 31, 0x36D738u);
    ctx->pc = 0x36D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D730u;
    // 0x36d734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x36D730u, 0x36D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D738u;
label_36d738:
    // 0x36d738: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36d738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d73c:
    // 0x36d73c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36d73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d740:
    // 0x36d740: 0xc117ac4  jal         func_45EB10
label_36d744:
    if (ctx->pc == 0x36D744u) {
        ctx->pc = 0x36D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D740u;
        // 0x36d744: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D748u;
        goto label_36d748;
    }
    ctx->pc = 0x36D740u;
    SET_GPR_U32(ctx, 31, 0x36D748u);
    ctx->pc = 0x36D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D740u;
    // 0x36d744: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x36D740u, 0x36D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D748u;
label_36d748:
    // 0x36d748: 0x234182b  sltu        $v1, $s1, $s4
    ctx->pc = 0x36d748u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36d74c:
    // 0x36d74c: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
label_36d750:
    if (ctx->pc == 0x36D750u) {
        ctx->pc = 0x36D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D74Cu;
        // 0x36d750: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D754u;
        goto label_36d754;
    }
    ctx->pc = 0x36D74Cu;
    {
        const bool branch_taken_0x36d74c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D74Cu;
        // 0x36d750: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d74c) {
            ctx->pc = 0x36D7CCu;
            goto label_36d7cc;
        }
    }
    ctx->pc = 0x36D754u;
label_36d754:
    // 0x36d754: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d758:
    // 0x36d758: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36d758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36d75c:
    // 0x36d75c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36d75cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36d760:
    // 0x36d760: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36d760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36d764:
    // 0x36d764: 0x40f809  jalr        $v0
label_36d768:
    if (ctx->pc == 0x36D768u) {
        ctx->pc = 0x36D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D764u;
        // 0x36d768: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D76Cu;
        goto label_36d76c;
    }
    ctx->pc = 0x36D764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D76Cu);
        ctx->pc = 0x36D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D764u;
        // 0x36d768: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D764u, 0x36D76Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D76Cu;
label_36d76c:
    // 0x36d76c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36d76cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d770:
    // 0x36d770: 0xc117b32  jal         func_45ECC8
label_36d774:
    if (ctx->pc == 0x36D774u) {
        ctx->pc = 0x36D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D770u;
        // 0x36d774: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D778u;
        goto label_36d778;
    }
    ctx->pc = 0x36D770u;
    SET_GPR_U32(ctx, 31, 0x36D778u);
    ctx->pc = 0x36D774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D770u;
    // 0x36d774: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECC8u, 0x36D770u, 0x36D778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D778u;
label_36d778:
    // 0x36d778: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_36d77c:
    if (ctx->pc == 0x36D77Cu) {
        ctx->pc = 0x36D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D778u;
        // 0x36d77c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D780u;
        goto label_36d780;
    }
    ctx->pc = 0x36D778u;
    {
        const bool branch_taken_0x36d778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36d778) {
            ctx->pc = 0x36D77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D778u;
            // 0x36d77c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D7C0u;
            goto label_36d7c0;
        }
    }
    ctx->pc = 0x36D780u;
label_36d780:
    // 0x36d780: 0x291001b  divu        $zero, $s4, $s1
    ctx->pc = 0x36d780u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,20); } }
label_36d784:
    // 0x36d784: 0xae51001c  sw          $s1, 0x1C($s2)
    ctx->pc = 0x36d784u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 17));
label_36d788:
    // 0x36d788: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
label_36d78c:
    if (ctx->pc == 0x36D78Cu) {
        ctx->pc = 0x36D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D788u;
        // 0x36d78c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D790u;
        goto label_36d790;
    }
    ctx->pc = 0x36D788u;
    {
        const bool branch_taken_0x36d788 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d788) {
            ctx->pc = 0x36D78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D788u;
            // 0x36d78c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D790u;
            goto label_36d790;
        }
    }
    ctx->pc = 0x36D790u;
label_36d790:
    // 0x36d790: 0x26050620  addiu       $a1, $s0, 0x620
    ctx->pc = 0x36d790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1568));
label_36d794:
    // 0x36d794: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d798:
    // 0x36d798: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x36d798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36d79c:
    // 0x36d79c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36d79cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36d7a0:
    // 0x36d7a0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36d7a4:
    // 0x36d7a4: 0x8012  mflo        $s0
    ctx->pc = 0x36d7a4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_36d7a8:
    // 0x36d7a8: 0x40f809  jalr        $v0
label_36d7ac:
    if (ctx->pc == 0x36D7ACu) {
        ctx->pc = 0x36D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7A8u;
        // 0x36d7ac: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D7B0u;
        goto label_36d7b0;
    }
    ctx->pc = 0x36D7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D7B0u);
        ctx->pc = 0x36D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7A8u;
        // 0x36d7ac: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D7A8u, 0x36D7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D7B0u;
label_36d7b0:
    // 0x36d7b0: 0x5c400045  bgtzl       $v0, . + 4 + (0x45 << 2)
label_36d7b4:
    if (ctx->pc == 0x36D7B4u) {
        ctx->pc = 0x36D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7B0u;
        // 0x36d7b4: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D7B8u;
        goto label_36d7b8;
    }
    ctx->pc = 0x36D7B0u;
    {
        const bool branch_taken_0x36d7b0 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x36d7b0) {
            ctx->pc = 0x36D7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D7B0u;
            // 0x36d7b4: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D8C8u;
            goto label_36d8c8;
        }
    }
    ctx->pc = 0x36D7B8u;
label_36d7b8:
    // 0x36d7b8: 0x10000004  b           . + 4 + (0x4 << 2)
label_36d7bc:
    if (ctx->pc == 0x36D7BCu) {
        ctx->pc = 0x36D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7B8u;
        // 0x36d7bc: 0xae500018  sw          $s0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D7C0u;
        goto label_36d7c0;
    }
    ctx->pc = 0x36D7B8u;
    {
        const bool branch_taken_0x36d7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7B8u;
        // 0x36d7bc: 0xae500018  sw          $s0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d7b8) {
            ctx->pc = 0x36D7CCu;
            goto label_36d7cc;
        }
    }
    ctx->pc = 0x36D7C0u;
label_36d7c0:
    // 0x36d7c0: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x36d7c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36d7c4:
    // 0x36d7c4: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
label_36d7c8:
    if (ctx->pc == 0x36D7C8u) {
        ctx->pc = 0x36D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7C4u;
        // 0x36d7c8: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D7CCu;
        goto label_36d7cc;
    }
    ctx->pc = 0x36D7C4u;
    {
        const bool branch_taken_0x36d7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36d7c4) {
            ctx->pc = 0x36D7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D7C4u;
            // 0x36d7c8: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36d758;
        }
    }
    ctx->pc = 0x36D7CCu;
label_36d7cc:
    // 0x36d7cc: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x36d7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_36d7d0:
    // 0x36d7d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36d7d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d7d4:
    // 0x36d7d4: 0x24100021  addiu       $s0, $zero, 0x21
    ctx->pc = 0x36d7d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_36d7d8:
    // 0x36d7d8: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x36d7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_36d7dc:
    // 0x36d7dc: 0x0  nop
    ctx->pc = 0x36d7dcu;
    // NOP
label_36d7e0:
    // 0x36d7e0: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x36d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_36d7e4:
    // 0x36d7e4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x36d7e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_36d7e8:
    // 0x36d7e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_36d7ec:
    if (ctx->pc == 0x36D7ECu) {
        ctx->pc = 0x36D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7E8u;
        // 0x36d7ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D7F0u;
        goto label_36d7f0;
    }
    ctx->pc = 0x36D7E8u;
    {
        const bool branch_taken_0x36d7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7E8u;
        // 0x36d7ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d7e8) {
            ctx->pc = 0x36D818u;
            goto label_36d818;
        }
    }
    ctx->pc = 0x36D7F0u;
label_36d7f0:
    // 0x36d7f0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d7f4:
    // 0x36d7f4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36d7f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36d7f8:
    // 0x36d7f8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36d7fc:
    // 0x36d7fc: 0x40f809  jalr        $v0
label_36d800:
    if (ctx->pc == 0x36D800u) {
        ctx->pc = 0x36D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7FCu;
        // 0x36d800: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D804u;
        goto label_36d804;
    }
    ctx->pc = 0x36D7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D804u);
        ctx->pc = 0x36D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D7FCu;
        // 0x36d800: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D7FCu, 0x36D804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D804u;
label_36d804:
    // 0x36d804: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x36d804u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_36d808:
    // 0x36d808: 0x5470fff5  bnel        $v1, $s0, . + 4 + (-0xB << 2)
label_36d80c:
    if (ctx->pc == 0x36D80Cu) {
        ctx->pc = 0x36D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D808u;
        // 0x36d80c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D810u;
        goto label_36d810;
    }
    ctx->pc = 0x36D808u;
    {
        const bool branch_taken_0x36d808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x36d808) {
            ctx->pc = 0x36D80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D808u;
            // 0x36d80c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36d7e0;
        }
    }
    ctx->pc = 0x36D810u;
label_36d810:
    // 0x36d810: 0xae510020  sw          $s1, 0x20($s2)
    ctx->pc = 0x36d810u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 17));
label_36d814:
    // 0x36d814: 0xae510030  sw          $s1, 0x30($s2)
    ctx->pc = 0x36d814u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 17));
label_36d818:
    // 0x36d818: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x36d818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_36d81c:
    // 0x36d81c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_36d820:
    if (ctx->pc == 0x36D820u) {
        ctx->pc = 0x36D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D81Cu;
        // 0x36d820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D824u;
        goto label_36d824;
    }
    ctx->pc = 0x36D81Cu;
    {
        const bool branch_taken_0x36d81c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D81Cu;
        // 0x36d820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d81c) {
            ctx->pc = 0x36D840u;
            goto label_36d840;
        }
    }
    ctx->pc = 0x36D824u;
label_36d824:
    // 0x36d824: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x36d824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_36d828:
    // 0x36d828: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_36d82c:
    if (ctx->pc == 0x36D82Cu) {
        ctx->pc = 0x36D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D828u;
        // 0x36d82c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D830u;
        goto label_36d830;
    }
    ctx->pc = 0x36D828u;
    {
        const bool branch_taken_0x36d828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d828) {
            ctx->pc = 0x36D82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D828u;
            // 0x36d82c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D830u;
            goto label_36d830;
        }
    }
    ctx->pc = 0x36D830u;
label_36d830:
    // 0x36d830: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x36d830u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_36d834:
    // 0x36d834: 0x1012  mflo        $v0
    ctx->pc = 0x36d834u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_36d838:
    // 0x36d838: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x36d838u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_36d83c:
    // 0x36d83c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36d83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36d840:
    // 0x36d840: 0xc0db646  jal         func_36D918
label_36d844:
    if (ctx->pc == 0x36D844u) {
        ctx->pc = 0x36D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D840u;
        // 0x36d844: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D848u;
        goto label_36d848;
    }
    ctx->pc = 0x36D840u;
    SET_GPR_U32(ctx, 31, 0x36D848u);
    ctx->pc = 0x36D844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D840u;
    // 0x36d844: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D918u, 0x36D840u, 0x36D848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D848u;
label_36d848:
    // 0x36d848: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x36d848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36d84c:
    // 0x36d84c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_36d850:
    if (ctx->pc == 0x36D850u) {
        ctx->pc = 0x36D850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D84Cu;
        // 0x36d850: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D854u;
        goto label_36d854;
    }
    ctx->pc = 0x36D84Cu;
    {
        const bool branch_taken_0x36d84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d84c) {
            ctx->pc = 0x36D850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D84Cu;
            // 0x36d850: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D898u;
            goto label_36d898;
        }
    }
    ctx->pc = 0x36D854u;
label_36d854:
    // 0x36d854: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36d854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36d858:
    // 0x36d858: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36d858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36d85c:
    // 0x36d85c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36d85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36d860:
    // 0x36d860: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36d860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_36d864:
    // 0x36d864: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x36d864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_36d868:
    // 0x36d868: 0x40f809  jalr        $v0
label_36d86c:
    if (ctx->pc == 0x36D86Cu) {
        ctx->pc = 0x36D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D868u;
        // 0x36d86c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D870u;
        goto label_36d870;
    }
    ctx->pc = 0x36D868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D870u);
        ctx->pc = 0x36D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D868u;
        // 0x36d86c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D868u, 0x36D870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D870u;
label_36d870:
    // 0x36d870: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x36d870u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d874:
    // 0x36d874: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x36d874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_36d878:
    // 0x36d878: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x36d878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_36d87c:
    // 0x36d87c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_36d880:
    if (ctx->pc == 0x36D880u) {
        ctx->pc = 0x36D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D87Cu;
        // 0x36d880: 0xae430024  sw          $v1, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D884u;
        goto label_36d884;
    }
    ctx->pc = 0x36D87Cu;
    {
        const bool branch_taken_0x36d87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36d87c) {
            ctx->pc = 0x36D880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D87Cu;
            // 0x36d880: 0xae430024  sw          $v1, 0x24($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D884u;
            goto label_36d884;
        }
    }
    ctx->pc = 0x36D884u;
label_36d884:
    // 0x36d884: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x36d884u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_36d888:
    // 0x36d888: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x36d888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36d88c:
    // 0x36d88c: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
label_36d890:
    if (ctx->pc == 0x36D890u) {
        ctx->pc = 0x36D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D88Cu;
        // 0x36d890: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D894u;
        goto label_36d894;
    }
    ctx->pc = 0x36D88Cu;
    {
        const bool branch_taken_0x36d88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36d88c) {
            ctx->pc = 0x36D890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D88Cu;
            // 0x36d890: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36d858;
        }
    }
    ctx->pc = 0x36D894u;
label_36d894:
    // 0x36d894: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36d894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d898:
    // 0x36d898: 0xc117b14  jal         func_45EC50
label_36d89c:
    if (ctx->pc == 0x36D89Cu) {
        ctx->pc = 0x36D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D898u;
        // 0x36d89c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D8A0u;
        goto label_36d8a0;
    }
    ctx->pc = 0x36D898u;
    SET_GPR_U32(ctx, 31, 0x36D8A0u);
    ctx->pc = 0x36D89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D898u;
    // 0x36d89c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36D898u, 0x36D8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D8A0u;
label_36d8a0:
    // 0x36d8a0: 0x8e470014  lw          $a3, 0x14($s2)
    ctx->pc = 0x36d8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_36d8a4:
    // 0x36d8a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36d8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36d8a8:
    // 0x36d8a8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x36d8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36d8ac:
    // 0x36d8ac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36d8b0:
    // 0x36d8b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36d8b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36d8b4:
    // 0x36d8b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36d8b8:
    // 0x36d8b8: 0x60f809  jalr        $v1
label_36d8bc:
    if (ctx->pc == 0x36D8BCu) {
        ctx->pc = 0x36D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8B8u;
        // 0x36d8bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D8C0u;
        goto label_36d8c0;
    }
    ctx->pc = 0x36D8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D8C0u);
        ctx->pc = 0x36D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8B8u;
        // 0x36d8bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D8B8u, 0x36D8C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D8C0u;
label_36d8c0:
    // 0x36d8c0: 0x1000000c  b           . + 4 + (0xC << 2)
label_36d8c4:
    if (ctx->pc == 0x36D8C4u) {
        ctx->pc = 0x36D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8C0u;
        // 0x36d8c4: 0xae400014  sw          $zero, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D8C8u;
        goto label_36d8c8;
    }
    ctx->pc = 0x36D8C0u;
    {
        const bool branch_taken_0x36d8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8C0u;
        // 0x36d8c4: 0xae400014  sw          $zero, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d8c0) {
            ctx->pc = 0x36D8F4u;
            goto label_36d8f4;
        }
    }
    ctx->pc = 0x36D8C8u;
label_36d8c8:
    // 0x36d8c8: 0x0  nop
    ctx->pc = 0x36d8c8u;
    // NOP
label_36d8cc:
    // 0x36d8cc: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_36d8d0:
    if (ctx->pc == 0x36D8D0u) {
        ctx->pc = 0x36D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8CCu;
        // 0x36d8d0: 0xae42002c  sw          $v0, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D8D4u;
        goto label_36d8d4;
    }
    ctx->pc = 0x36D8CCu;
    {
        const bool branch_taken_0x36d8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8CCu;
        // 0x36d8d0: 0xae42002c  sw          $v0, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d8cc) {
            ctx->pc = 0x36D7CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36d7cc;
        }
    }
    ctx->pc = 0x36D8D4u;
label_36d8d4:
    // 0x36d8d4: 0x8e470014  lw          $a3, 0x14($s2)
    ctx->pc = 0x36d8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_36d8d8:
    // 0x36d8d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36d8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d8dc:
    // 0x36d8dc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36d8e0:
    // 0x36d8e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36d8e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36d8e4:
    // 0x36d8e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36d8e8:
    // 0x36d8e8: 0x60f809  jalr        $v1
label_36d8ec:
    if (ctx->pc == 0x36D8ECu) {
        ctx->pc = 0x36D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8E8u;
        // 0x36d8ec: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D8F0u;
        goto label_36d8f0;
    }
    ctx->pc = 0x36D8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D8F0u);
        ctx->pc = 0x36D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D8E8u;
        // 0x36d8ec: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D8E8u, 0x36D8F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D8F0u;
label_36d8f0:
    // 0x36d8f0: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x36d8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_36d8f4:
    // 0x36d8f4: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x36d8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_36d8f8:
    // 0x36d8f8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x36d8f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36d8fc:
    // 0x36d8fc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x36d8fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36d900:
    // 0x36d900: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x36d900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36d904:
    // 0x36d904: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x36d904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36d908:
    // 0x36d908: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x36d908u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36d90c:
    // 0x36d90c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36d90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36d910:
    // 0x36d910: 0x3e00008  jr          $ra
label_36d914:
    if (ctx->pc == 0x36D914u) {
        ctx->pc = 0x36D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D910u;
        // 0x36d914: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D918u;
        goto label_fallthrough_0x36d910;
    }
    ctx->pc = 0x36D910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D910u;
        // 0x36d914: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36d910:
    ctx->pc = 0x36D918u;
}
