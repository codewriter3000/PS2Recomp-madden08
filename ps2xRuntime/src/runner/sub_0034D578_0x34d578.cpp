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

// Function: sub_0034D578
// Address: 0x34d578 - 0x34d920
void sub_0034D578_0x34d578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034D578_0x34d578");
#endif

    switch (ctx->pc) {
        case 0x34d578u: goto label_34d578;
        case 0x34d57cu: goto label_34d57c;
        case 0x34d580u: goto label_34d580;
        case 0x34d584u: goto label_34d584;
        case 0x34d588u: goto label_34d588;
        case 0x34d58cu: goto label_34d58c;
        case 0x34d590u: goto label_34d590;
        case 0x34d594u: goto label_34d594;
        case 0x34d598u: goto label_34d598;
        case 0x34d59cu: goto label_34d59c;
        case 0x34d5a0u: goto label_34d5a0;
        case 0x34d5a4u: goto label_34d5a4;
        case 0x34d5a8u: goto label_34d5a8;
        case 0x34d5acu: goto label_34d5ac;
        case 0x34d5b0u: goto label_34d5b0;
        case 0x34d5b4u: goto label_34d5b4;
        case 0x34d5b8u: goto label_34d5b8;
        case 0x34d5bcu: goto label_34d5bc;
        case 0x34d5c0u: goto label_34d5c0;
        case 0x34d5c4u: goto label_34d5c4;
        case 0x34d5c8u: goto label_34d5c8;
        case 0x34d5ccu: goto label_34d5cc;
        case 0x34d5d0u: goto label_34d5d0;
        case 0x34d5d4u: goto label_34d5d4;
        case 0x34d5d8u: goto label_34d5d8;
        case 0x34d5dcu: goto label_34d5dc;
        case 0x34d5e0u: goto label_34d5e0;
        case 0x34d5e4u: goto label_34d5e4;
        case 0x34d5e8u: goto label_34d5e8;
        case 0x34d5ecu: goto label_34d5ec;
        case 0x34d5f0u: goto label_34d5f0;
        case 0x34d5f4u: goto label_34d5f4;
        case 0x34d5f8u: goto label_34d5f8;
        case 0x34d5fcu: goto label_34d5fc;
        case 0x34d600u: goto label_34d600;
        case 0x34d604u: goto label_34d604;
        case 0x34d608u: goto label_34d608;
        case 0x34d60cu: goto label_34d60c;
        case 0x34d610u: goto label_34d610;
        case 0x34d614u: goto label_34d614;
        case 0x34d618u: goto label_34d618;
        case 0x34d61cu: goto label_34d61c;
        case 0x34d620u: goto label_34d620;
        case 0x34d624u: goto label_34d624;
        case 0x34d628u: goto label_34d628;
        case 0x34d62cu: goto label_34d62c;
        case 0x34d630u: goto label_34d630;
        case 0x34d634u: goto label_34d634;
        case 0x34d638u: goto label_34d638;
        case 0x34d63cu: goto label_34d63c;
        case 0x34d640u: goto label_34d640;
        case 0x34d644u: goto label_34d644;
        case 0x34d648u: goto label_34d648;
        case 0x34d64cu: goto label_34d64c;
        case 0x34d650u: goto label_34d650;
        case 0x34d654u: goto label_34d654;
        case 0x34d658u: goto label_34d658;
        case 0x34d65cu: goto label_34d65c;
        case 0x34d660u: goto label_34d660;
        case 0x34d664u: goto label_34d664;
        case 0x34d668u: goto label_34d668;
        case 0x34d66cu: goto label_34d66c;
        case 0x34d670u: goto label_34d670;
        case 0x34d674u: goto label_34d674;
        case 0x34d678u: goto label_34d678;
        case 0x34d67cu: goto label_34d67c;
        case 0x34d680u: goto label_34d680;
        case 0x34d684u: goto label_34d684;
        case 0x34d688u: goto label_34d688;
        case 0x34d68cu: goto label_34d68c;
        case 0x34d690u: goto label_34d690;
        case 0x34d694u: goto label_34d694;
        case 0x34d698u: goto label_34d698;
        case 0x34d69cu: goto label_34d69c;
        case 0x34d6a0u: goto label_34d6a0;
        case 0x34d6a4u: goto label_34d6a4;
        case 0x34d6a8u: goto label_34d6a8;
        case 0x34d6acu: goto label_34d6ac;
        case 0x34d6b0u: goto label_34d6b0;
        case 0x34d6b4u: goto label_34d6b4;
        case 0x34d6b8u: goto label_34d6b8;
        case 0x34d6bcu: goto label_34d6bc;
        case 0x34d6c0u: goto label_34d6c0;
        case 0x34d6c4u: goto label_34d6c4;
        case 0x34d6c8u: goto label_34d6c8;
        case 0x34d6ccu: goto label_34d6cc;
        case 0x34d6d0u: goto label_34d6d0;
        case 0x34d6d4u: goto label_34d6d4;
        case 0x34d6d8u: goto label_34d6d8;
        case 0x34d6dcu: goto label_34d6dc;
        case 0x34d6e0u: goto label_34d6e0;
        case 0x34d6e4u: goto label_34d6e4;
        case 0x34d6e8u: goto label_34d6e8;
        case 0x34d6ecu: goto label_34d6ec;
        case 0x34d6f0u: goto label_34d6f0;
        case 0x34d6f4u: goto label_34d6f4;
        case 0x34d6f8u: goto label_34d6f8;
        case 0x34d6fcu: goto label_34d6fc;
        case 0x34d700u: goto label_34d700;
        case 0x34d704u: goto label_34d704;
        case 0x34d708u: goto label_34d708;
        case 0x34d70cu: goto label_34d70c;
        case 0x34d710u: goto label_34d710;
        case 0x34d714u: goto label_34d714;
        case 0x34d718u: goto label_34d718;
        case 0x34d71cu: goto label_34d71c;
        case 0x34d720u: goto label_34d720;
        case 0x34d724u: goto label_34d724;
        case 0x34d728u: goto label_34d728;
        case 0x34d72cu: goto label_34d72c;
        case 0x34d730u: goto label_34d730;
        case 0x34d734u: goto label_34d734;
        case 0x34d738u: goto label_34d738;
        case 0x34d73cu: goto label_34d73c;
        case 0x34d740u: goto label_34d740;
        case 0x34d744u: goto label_34d744;
        case 0x34d748u: goto label_34d748;
        case 0x34d74cu: goto label_34d74c;
        case 0x34d750u: goto label_34d750;
        case 0x34d754u: goto label_34d754;
        case 0x34d758u: goto label_34d758;
        case 0x34d75cu: goto label_34d75c;
        case 0x34d760u: goto label_34d760;
        case 0x34d764u: goto label_34d764;
        case 0x34d768u: goto label_34d768;
        case 0x34d76cu: goto label_34d76c;
        case 0x34d770u: goto label_34d770;
        case 0x34d774u: goto label_34d774;
        case 0x34d778u: goto label_34d778;
        case 0x34d77cu: goto label_34d77c;
        case 0x34d780u: goto label_34d780;
        case 0x34d784u: goto label_34d784;
        case 0x34d788u: goto label_34d788;
        case 0x34d78cu: goto label_34d78c;
        case 0x34d790u: goto label_34d790;
        case 0x34d794u: goto label_34d794;
        case 0x34d798u: goto label_34d798;
        case 0x34d79cu: goto label_34d79c;
        case 0x34d7a0u: goto label_34d7a0;
        case 0x34d7a4u: goto label_34d7a4;
        case 0x34d7a8u: goto label_34d7a8;
        case 0x34d7acu: goto label_34d7ac;
        case 0x34d7b0u: goto label_34d7b0;
        case 0x34d7b4u: goto label_34d7b4;
        case 0x34d7b8u: goto label_34d7b8;
        case 0x34d7bcu: goto label_34d7bc;
        case 0x34d7c0u: goto label_34d7c0;
        case 0x34d7c4u: goto label_34d7c4;
        case 0x34d7c8u: goto label_34d7c8;
        case 0x34d7ccu: goto label_34d7cc;
        case 0x34d7d0u: goto label_34d7d0;
        case 0x34d7d4u: goto label_34d7d4;
        case 0x34d7d8u: goto label_34d7d8;
        case 0x34d7dcu: goto label_34d7dc;
        case 0x34d7e0u: goto label_34d7e0;
        case 0x34d7e4u: goto label_34d7e4;
        case 0x34d7e8u: goto label_34d7e8;
        case 0x34d7ecu: goto label_34d7ec;
        case 0x34d7f0u: goto label_34d7f0;
        case 0x34d7f4u: goto label_34d7f4;
        case 0x34d7f8u: goto label_34d7f8;
        case 0x34d7fcu: goto label_34d7fc;
        case 0x34d800u: goto label_34d800;
        case 0x34d804u: goto label_34d804;
        case 0x34d808u: goto label_34d808;
        case 0x34d80cu: goto label_34d80c;
        case 0x34d810u: goto label_34d810;
        case 0x34d814u: goto label_34d814;
        case 0x34d818u: goto label_34d818;
        case 0x34d81cu: goto label_34d81c;
        case 0x34d820u: goto label_34d820;
        case 0x34d824u: goto label_34d824;
        case 0x34d828u: goto label_34d828;
        case 0x34d82cu: goto label_34d82c;
        case 0x34d830u: goto label_34d830;
        case 0x34d834u: goto label_34d834;
        case 0x34d838u: goto label_34d838;
        case 0x34d83cu: goto label_34d83c;
        case 0x34d840u: goto label_34d840;
        case 0x34d844u: goto label_34d844;
        case 0x34d848u: goto label_34d848;
        case 0x34d84cu: goto label_34d84c;
        case 0x34d850u: goto label_34d850;
        case 0x34d854u: goto label_34d854;
        case 0x34d858u: goto label_34d858;
        case 0x34d85cu: goto label_34d85c;
        case 0x34d860u: goto label_34d860;
        case 0x34d864u: goto label_34d864;
        case 0x34d868u: goto label_34d868;
        case 0x34d86cu: goto label_34d86c;
        case 0x34d870u: goto label_34d870;
        case 0x34d874u: goto label_34d874;
        case 0x34d878u: goto label_34d878;
        case 0x34d87cu: goto label_34d87c;
        case 0x34d880u: goto label_34d880;
        case 0x34d884u: goto label_34d884;
        case 0x34d888u: goto label_34d888;
        case 0x34d88cu: goto label_34d88c;
        case 0x34d890u: goto label_34d890;
        case 0x34d894u: goto label_34d894;
        case 0x34d898u: goto label_34d898;
        case 0x34d89cu: goto label_34d89c;
        case 0x34d8a0u: goto label_34d8a0;
        case 0x34d8a4u: goto label_34d8a4;
        case 0x34d8a8u: goto label_34d8a8;
        case 0x34d8acu: goto label_34d8ac;
        case 0x34d8b0u: goto label_34d8b0;
        case 0x34d8b4u: goto label_34d8b4;
        case 0x34d8b8u: goto label_34d8b8;
        case 0x34d8bcu: goto label_34d8bc;
        case 0x34d8c0u: goto label_34d8c0;
        case 0x34d8c4u: goto label_34d8c4;
        case 0x34d8c8u: goto label_34d8c8;
        case 0x34d8ccu: goto label_34d8cc;
        case 0x34d8d0u: goto label_34d8d0;
        case 0x34d8d4u: goto label_34d8d4;
        case 0x34d8d8u: goto label_34d8d8;
        case 0x34d8dcu: goto label_34d8dc;
        case 0x34d8e0u: goto label_34d8e0;
        case 0x34d8e4u: goto label_34d8e4;
        case 0x34d8e8u: goto label_34d8e8;
        case 0x34d8ecu: goto label_34d8ec;
        case 0x34d8f0u: goto label_34d8f0;
        case 0x34d8f4u: goto label_34d8f4;
        case 0x34d8f8u: goto label_34d8f8;
        case 0x34d8fcu: goto label_34d8fc;
        case 0x34d900u: goto label_34d900;
        case 0x34d904u: goto label_34d904;
        case 0x34d908u: goto label_34d908;
        case 0x34d90cu: goto label_34d90c;
        case 0x34d910u: goto label_34d910;
        case 0x34d914u: goto label_34d914;
        case 0x34d918u: goto label_34d918;
        case 0x34d91cu: goto label_34d91c;
        default: break;
    }

    ctx->pc = 0x34d578u;

label_34d578:
    // 0x34d578: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34d578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34d57c:
    // 0x34d57c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34d57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34d580:
    // 0x34d580: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34d580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34d584:
    // 0x34d584: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34d584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34d588:
    // 0x34d588: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34d588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34d58c:
    // 0x34d58c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x34d58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_34d590:
    // 0x34d590: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34d590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34d594:
    // 0x34d594: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x34d594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_34d598:
    // 0x34d598: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34d598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34d59c:
    // 0x34d59c: 0xc115ad6  jal         func_456B58
label_34d5a0:
    if (ctx->pc == 0x34D5A0u) {
        ctx->pc = 0x34D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D59Cu;
        // 0x34d5a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D5A4u;
        goto label_34d5a4;
    }
    ctx->pc = 0x34D59Cu;
    SET_GPR_U32(ctx, 31, 0x34D5A4u);
    ctx->pc = 0x34D5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D59Cu;
    // 0x34d5a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34D59Cu, 0x34D5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D5A4u;
label_34d5a4:
    // 0x34d5a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34d5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d5a8:
    // 0x34d5a8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34d5a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34d5ac:
    // 0x34d5ac: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34d5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34d5b0:
    // 0x34d5b0: 0xa0f809  jalr        $a1
label_34d5b4:
    if (ctx->pc == 0x34D5B4u) {
        ctx->pc = 0x34D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D5B0u;
        // 0x34d5b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D5B8u;
        goto label_34d5b8;
    }
    ctx->pc = 0x34D5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D5B8u);
        ctx->pc = 0x34D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D5B0u;
        // 0x34d5b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D5B0u, 0x34D5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D5B8u;
label_34d5b8:
    // 0x34d5b8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34d5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34d5bc:
    // 0x34d5bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x34d5bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d5c0:
    // 0x34d5c0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34d5c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34d5c4:
    // 0x34d5c4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34d5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34d5c8:
    // 0x34d5c8: 0x40f809  jalr        $v0
label_34d5cc:
    if (ctx->pc == 0x34D5CCu) {
        ctx->pc = 0x34D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D5C8u;
        // 0x34d5cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D5D0u;
        goto label_34d5d0;
    }
    ctx->pc = 0x34D5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D5D0u);
        ctx->pc = 0x34D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D5C8u;
        // 0x34d5cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D5C8u, 0x34D5D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D5D0u;
label_34d5d0:
    // 0x34d5d0: 0x8c540014  lw          $s4, 0x14($v0)
    ctx->pc = 0x34d5d0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34d5d4:
    // 0x34d5d4: 0x12800036  beqz        $s4, . + 4 + (0x36 << 2)
label_34d5d8:
    if (ctx->pc == 0x34D5D8u) {
        ctx->pc = 0x34D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D5D4u;
        // 0x34d5d8: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D5DCu;
        goto label_34d5dc;
    }
    ctx->pc = 0x34D5D4u;
    {
        const bool branch_taken_0x34d5d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D5D4u;
        // 0x34d5d8: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d5d4) {
            ctx->pc = 0x34D6B0u;
            goto label_34d6b0;
        }
    }
    ctx->pc = 0x34D5DCu;
label_34d5dc:
    // 0x34d5dc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34d5e0:
    // 0x34d5e0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34d5e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34d5e4:
    // 0x34d5e4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34d5e8:
    // 0x34d5e8: 0x40f809  jalr        $v0
label_34d5ec:
    if (ctx->pc == 0x34D5ECu) {
        ctx->pc = 0x34D5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D5E8u;
        // 0x34d5ec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D5F0u;
        goto label_34d5f0;
    }
    ctx->pc = 0x34D5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D5F0u);
        ctx->pc = 0x34D5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D5E8u;
        // 0x34d5ec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D5E8u, 0x34D5F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D5F0u;
label_34d5f0:
    // 0x34d5f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34d5f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34d5f4:
    // 0x34d5f4: 0xc116efa  jal         func_45BBE8
label_34d5f8:
    if (ctx->pc == 0x34D5F8u) {
        ctx->pc = 0x34D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D5F4u;
        // 0x34d5f8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D5FCu;
        goto label_34d5fc;
    }
    ctx->pc = 0x34D5F4u;
    SET_GPR_U32(ctx, 31, 0x34D5FCu);
    ctx->pc = 0x34D5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D5F4u;
    // 0x34d5f8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34D5F4u, 0x34D5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D5FCu;
label_34d5fc:
    // 0x34d5fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d600:
    // 0x34d600: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34d600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34d604:
    // 0x34d604: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34d604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34d608:
    // 0x34d608: 0xa0f809  jalr        $a1
label_34d60c:
    if (ctx->pc == 0x34D60Cu) {
        ctx->pc = 0x34D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D608u;
        // 0x34d60c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D610u;
        goto label_34d610;
    }
    ctx->pc = 0x34D608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D610u);
        ctx->pc = 0x34D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D608u;
        // 0x34d60c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D608u, 0x34D610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D610u;
label_34d610:
    // 0x34d610: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d614:
    // 0x34d614: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34d614u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34d618:
    // 0x34d618: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34d618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34d61c:
    // 0x34d61c: 0xa0f809  jalr        $a1
label_34d620:
    if (ctx->pc == 0x34D620u) {
        ctx->pc = 0x34D620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D61Cu;
        // 0x34d620: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D624u;
        goto label_34d624;
    }
    ctx->pc = 0x34D61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D624u);
        ctx->pc = 0x34D620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D61Cu;
        // 0x34d620: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D61Cu, 0x34D624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D624u;
label_34d624:
    // 0x34d624: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x34d624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34d628:
    // 0x34d628: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34d628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d62c:
    // 0x34d62c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34d62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d630:
    // 0x34d630: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x34d630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_34d634:
    // 0x34d634: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x34d634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_34d638:
    // 0x34d638: 0x40f809  jalr        $v0
label_34d63c:
    if (ctx->pc == 0x34D63Cu) {
        ctx->pc = 0x34D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D638u;
        // 0x34d63c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D640u;
        goto label_34d640;
    }
    ctx->pc = 0x34D638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D640u);
        ctx->pc = 0x34D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D638u;
        // 0x34d63c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D638u, 0x34D640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D640u;
label_34d640:
    // 0x34d640: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
label_34d644:
    if (ctx->pc == 0x34D644u) {
        ctx->pc = 0x34D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D640u;
        // 0x34d644: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D648u;
        goto label_34d648;
    }
    ctx->pc = 0x34D640u;
    {
        const bool branch_taken_0x34d640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34d640) {
            ctx->pc = 0x34D644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34D640u;
            // 0x34d644: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34D6A4u;
            goto label_34d6a4;
        }
    }
    ctx->pc = 0x34D648u;
label_34d648:
    // 0x34d648: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x34d648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_34d64c:
    // 0x34d64c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_34d650:
    if (ctx->pc == 0x34D650u) {
        ctx->pc = 0x34D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D64Cu;
        // 0x34d650: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D654u;
        goto label_34d654;
    }
    ctx->pc = 0x34D64Cu;
    {
        const bool branch_taken_0x34d64c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d64c) {
            ctx->pc = 0x34D650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34D64Cu;
            // 0x34d650: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34D66Cu;
            goto label_34d66c;
        }
    }
    ctx->pc = 0x34D654u;
label_34d654:
    // 0x34d654: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x34d654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34d658:
    // 0x34d658: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34d658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34d65c:
    // 0x34d65c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34d65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34d660:
    // 0x34d660: 0x60f809  jalr        $v1
label_34d664:
    if (ctx->pc == 0x34D664u) {
        ctx->pc = 0x34D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D660u;
        // 0x34d664: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D668u;
        goto label_34d668;
    }
    ctx->pc = 0x34D660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34D668u);
        ctx->pc = 0x34D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D660u;
        // 0x34d664: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D660u, 0x34D668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D668u;
label_34d668:
    // 0x34d668: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34d668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34d66c:
    // 0x34d66c: 0x3c057272  lui         $a1, 0x7272
    ctx->pc = 0x34d66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29298 << 16));
label_34d670:
    // 0x34d670: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x34d670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
label_34d674:
    // 0x34d674: 0x26a6fc80  addiu       $a2, $s5, -0x380
    ctx->pc = 0x34d674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294966400));
label_34d678:
    // 0x34d678: 0x84640178  lh          $a0, 0x178($v1)
    ctx->pc = 0x34d678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 376)));
label_34d67c:
    // 0x34d67c: 0x26270030  addiu       $a3, $s1, 0x30
    ctx->pc = 0x34d67cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_34d680:
    // 0x34d680: 0x8c62017c  lw          $v0, 0x17C($v1)
    ctx->pc = 0x34d680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 380)));
label_34d684:
    // 0x34d684: 0x40f809  jalr        $v0
label_34d688:
    if (ctx->pc == 0x34D688u) {
        ctx->pc = 0x34D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D684u;
        // 0x34d688: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D68Cu;
        goto label_34d68c;
    }
    ctx->pc = 0x34D684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D68Cu);
        ctx->pc = 0x34D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D684u;
        // 0x34d688: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D684u, 0x34D68Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D68Cu;
label_34d68c:
    // 0x34d68c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34d68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d690:
    // 0x34d690: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x34d690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_34d694:
    // 0x34d694: 0xc115d5a  jal         func_457568
label_34d698:
    if (ctx->pc == 0x34D698u) {
        ctx->pc = 0x34D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D694u;
        // 0x34d698: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D69Cu;
        goto label_34d69c;
    }
    ctx->pc = 0x34D694u;
    SET_GPR_U32(ctx, 31, 0x34D69Cu);
    ctx->pc = 0x34D698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D694u;
    // 0x34d698: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34D694u, 0x34D69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D69Cu;
label_34d69c:
    // 0x34d69c: 0xae300048  sw          $s0, 0x48($s1)
    ctx->pc = 0x34d69cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 16));
label_34d6a0:
    // 0x34d6a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x34d6a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_34d6a4:
    // 0x34d6a4: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x34d6a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_34d6a8:
    // 0x34d6a8: 0x5440ffcd  bnel        $v0, $zero, . + 4 + (-0x33 << 2)
label_34d6ac:
    if (ctx->pc == 0x34D6ACu) {
        ctx->pc = 0x34D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D6A8u;
        // 0x34d6ac: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D6B0u;
        goto label_34d6b0;
    }
    ctx->pc = 0x34D6A8u;
    {
        const bool branch_taken_0x34d6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34d6a8) {
            ctx->pc = 0x34D6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34D6A8u;
            // 0x34d6ac: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34D5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34d5e0;
        }
    }
    ctx->pc = 0x34D6B0u;
label_34d6b0:
    // 0x34d6b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34d6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34d6b4:
    // 0x34d6b4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34d6b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34d6b8:
    // 0x34d6b8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34d6b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34d6bc:
    // 0x34d6bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34d6bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34d6c0:
    // 0x34d6c0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x34d6c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34d6c4:
    // 0x34d6c4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x34d6c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34d6c8:
    // 0x34d6c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34d6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34d6cc:
    // 0x34d6cc: 0x3e00008  jr          $ra
label_34d6d0:
    if (ctx->pc == 0x34D6D0u) {
        ctx->pc = 0x34D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D6CCu;
        // 0x34d6d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D6D4u;
        goto label_34d6d4;
    }
    ctx->pc = 0x34D6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D6CCu;
        // 0x34d6d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34D6D4u;
label_34d6d4:
    // 0x34d6d4: 0x0  nop
    ctx->pc = 0x34d6d4u;
    // NOP
label_34d6d8:
    // 0x34d6d8: 0x27bdfb30  addiu       $sp, $sp, -0x4D0
    ctx->pc = 0x34d6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966064));
label_34d6dc:
    // 0x34d6dc: 0x7fb50470  sq          $s5, 0x470($sp)
    ctx->pc = 0x34d6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 21));
label_34d6e0:
    // 0x34d6e0: 0x7fb60460  sq          $s6, 0x460($sp)
    ctx->pc = 0x34d6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 22));
label_34d6e4:
    // 0x34d6e4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x34d6e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34d6e8:
    // 0x34d6e8: 0x7fb004c0  sq          $s0, 0x4C0($sp)
    ctx->pc = 0x34d6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1216), GPR_VEC(ctx, 16));
label_34d6ec:
    // 0x34d6ec: 0x7fb104b0  sq          $s1, 0x4B0($sp)
    ctx->pc = 0x34d6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1200), GPR_VEC(ctx, 17));
label_34d6f0:
    // 0x34d6f0: 0x7fb204a0  sq          $s2, 0x4A0($sp)
    ctx->pc = 0x34d6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1184), GPR_VEC(ctx, 18));
label_34d6f4:
    // 0x34d6f4: 0x7fb30490  sq          $s3, 0x490($sp)
    ctx->pc = 0x34d6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 19));
label_34d6f8:
    // 0x34d6f8: 0x7fb40480  sq          $s4, 0x480($sp)
    ctx->pc = 0x34d6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 20));
label_34d6fc:
    // 0x34d6fc: 0xffbf0450  sd          $ra, 0x450($sp)
    ctx->pc = 0x34d6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1104), GPR_U64(ctx, 31));
label_34d700:
    // 0x34d700: 0xc115ad6  jal         func_456B58
label_34d704:
    if (ctx->pc == 0x34D704u) {
        ctx->pc = 0x34D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D700u;
        // 0x34d704: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D708u;
        goto label_34d708;
    }
    ctx->pc = 0x34D700u;
    SET_GPR_U32(ctx, 31, 0x34D708u);
    ctx->pc = 0x34D704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D700u;
    // 0x34d704: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34D700u, 0x34D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D708u;
label_34d708:
    // 0x34d708: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34d708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d70c:
    // 0x34d70c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34d70cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34d710:
    // 0x34d710: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34d710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34d714:
    // 0x34d714: 0xa0f809  jalr        $a1
label_34d718:
    if (ctx->pc == 0x34D718u) {
        ctx->pc = 0x34D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D714u;
        // 0x34d718: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D71Cu;
        goto label_34d71c;
    }
    ctx->pc = 0x34D714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D71Cu);
        ctx->pc = 0x34D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D714u;
        // 0x34d718: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D714u, 0x34D71Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D71Cu;
label_34d71c:
    // 0x34d71c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d720:
    // 0x34d720: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34d720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34d724:
    // 0x34d724: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34d724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34d728:
    // 0x34d728: 0xa0f809  jalr        $a1
label_34d72c:
    if (ctx->pc == 0x34D72Cu) {
        ctx->pc = 0x34D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D728u;
        // 0x34d72c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D730u;
        goto label_34d730;
    }
    ctx->pc = 0x34D728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D730u);
        ctx->pc = 0x34D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D728u;
        // 0x34d72c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D728u, 0x34D730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D730u;
label_34d730:
    // 0x34d730: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
label_34d734:
    if (ctx->pc == 0x34D734u) {
        ctx->pc = 0x34D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D730u;
        // 0x34d734: 0x3c022b6b  lui         $v0, 0x2B6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11115 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D738u;
        goto label_34d738;
    }
    ctx->pc = 0x34D730u;
    {
        const bool branch_taken_0x34d730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D730u;
        // 0x34d734: 0x3c022b6b  lui         $v0, 0x2B6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11115 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d730) {
            ctx->pc = 0x34D8F8u;
            goto label_34d8f8;
        }
    }
    ctx->pc = 0x34D738u;
label_34d738:
    // 0x34d738: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x34d738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_34d73c:
    // 0x34d73c: 0x3442696b  ori         $v0, $v0, 0x696B
    ctx->pc = 0x34d73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26987);
label_34d740:
    // 0x34d740: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_34d744:
    if (ctx->pc == 0x34D744u) {
        ctx->pc = 0x34D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D740u;
        // 0x34d744: 0x8ec50010  lw          $a1, 0x10($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D748u;
        goto label_34d748;
    }
    ctx->pc = 0x34D740u;
    {
        const bool branch_taken_0x34d740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34d740) {
            ctx->pc = 0x34D744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34D740u;
            // 0x34d744: 0x8ec50010  lw          $a1, 0x10($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34D768u;
            goto label_34d768;
        }
    }
    ctx->pc = 0x34D748u;
label_34d748:
    // 0x34d748: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34d748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34d74c:
    // 0x34d74c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34d74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34d750:
    // 0x34d750: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34d750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34d754:
    // 0x34d754: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x34d754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34d758:
    // 0x34d758: 0xc0d3154  jal         func_34C550
label_34d75c:
    if (ctx->pc == 0x34D75Cu) {
        ctx->pc = 0x34D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D758u;
        // 0x34d75c: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D760u;
        goto label_34d760;
    }
    ctx->pc = 0x34D758u;
    SET_GPR_U32(ctx, 31, 0x34D760u);
    ctx->pc = 0x34D75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D758u;
    // 0x34d75c: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x34D758u, 0x34D760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D760u;
label_34d760:
    // 0x34d760: 0x10000066  b           . + 4 + (0x66 << 2)
label_34d764:
    if (ctx->pc == 0x34D764u) {
        ctx->pc = 0x34D764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D760u;
        // 0x34d764: 0x7bb004c0  lq          $s0, 0x4C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D768u;
        goto label_34d768;
    }
    ctx->pc = 0x34D760u;
    {
        const bool branch_taken_0x34d760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D760u;
        // 0x34d764: 0x7bb004c0  lq          $s0, 0x4C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d760) {
            ctx->pc = 0x34D8FCu;
            goto label_34d8fc;
        }
    }
    ctx->pc = 0x34D768u;
label_34d768:
    // 0x34d768: 0xc116050  jal         func_458140
label_34d76c:
    if (ctx->pc == 0x34D76Cu) {
        ctx->pc = 0x34D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D768u;
        // 0x34d76c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D770u;
        goto label_34d770;
    }
    ctx->pc = 0x34D768u;
    SET_GPR_U32(ctx, 31, 0x34D770u);
    ctx->pc = 0x34D76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D768u;
    // 0x34d76c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x34D768u, 0x34D770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D770u;
label_34d770:
    // 0x34d770: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34d770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34d774:
    // 0x34d774: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34d774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34d778:
    // 0x34d778: 0x24a5fca8  addiu       $a1, $a1, -0x358
    ctx->pc = 0x34d778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966440));
label_34d77c:
    // 0x34d77c: 0xc116418  jal         func_459060
label_34d780:
    if (ctx->pc == 0x34D780u) {
        ctx->pc = 0x34D780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D77Cu;
        // 0x34d780: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D784u;
        goto label_34d784;
    }
    ctx->pc = 0x34D77Cu;
    SET_GPR_U32(ctx, 31, 0x34D784u);
    ctx->pc = 0x34D780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D77Cu;
    // 0x34d780: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459060u, 0x34D77Cu, 0x34D784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D784u;
label_34d784:
    // 0x34d784: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x34d784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
label_34d788:
    // 0x34d788: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_34d78c:
    if (ctx->pc == 0x34D78Cu) {
        ctx->pc = 0x34D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D788u;
        // 0x34d78c: 0x26b40008  addiu       $s4, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D790u;
        goto label_34d790;
    }
    ctx->pc = 0x34D788u;
    {
        const bool branch_taken_0x34d788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D788u;
        // 0x34d78c: 0x26b40008  addiu       $s4, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d788) {
            ctx->pc = 0x34D7F8u;
            goto label_34d7f8;
        }
    }
    ctx->pc = 0x34D790u;
label_34d790:
    // 0x34d790: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x34d790u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_34d794:
    // 0x34d794: 0x12600055  beqz        $s3, . + 4 + (0x55 << 2)
label_34d798:
    if (ctx->pc == 0x34D798u) {
        ctx->pc = 0x34D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D794u;
        // 0x34d798: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D79Cu;
        goto label_34d79c;
    }
    ctx->pc = 0x34D794u;
    {
        const bool branch_taken_0x34d794 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D794u;
        // 0x34d798: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d794) {
            ctx->pc = 0x34D8ECu;
            goto label_34d8ec;
        }
    }
    ctx->pc = 0x34D79Cu;
label_34d79c:
    // 0x34d79c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34d79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d7a0:
    // 0x34d7a0: 0xc117016  jal         func_45C058
label_34d7a4:
    if (ctx->pc == 0x34D7A4u) {
        ctx->pc = 0x34D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D7A0u;
        // 0x34d7a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D7A8u;
        goto label_34d7a8;
    }
    ctx->pc = 0x34D7A0u;
    SET_GPR_U32(ctx, 31, 0x34D7A8u);
    ctx->pc = 0x34D7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D7A0u;
    // 0x34d7a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34D7A0u, 0x34D7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D7A8u;
label_34d7a8:
    // 0x34d7a8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x34d7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d7ac:
    // 0x34d7ac: 0x8ec40010  lw          $a0, 0x10($s6)
    ctx->pc = 0x34d7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
label_34d7b0:
    // 0x34d7b0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x34d7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_34d7b4:
    // 0x34d7b4: 0x84620028  lh          $v0, 0x28($v1)
    ctx->pc = 0x34d7b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34d7b8:
    // 0x34d7b8: 0x24720028  addiu       $s2, $v1, 0x28
    ctx->pc = 0x34d7b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
label_34d7bc:
    // 0x34d7bc: 0xc0d6da0  jal         func_35B680
label_34d7c0:
    if (ctx->pc == 0x34D7C0u) {
        ctx->pc = 0x34D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D7BCu;
        // 0x34d7c0: 0xa28821  addu        $s1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D7C4u;
        goto label_34d7c4;
    }
    ctx->pc = 0x34D7BCu;
    SET_GPR_U32(ctx, 31, 0x34D7C4u);
    ctx->pc = 0x34D7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D7BCu;
    // 0x34d7c0: 0xa28821  addu        $s1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B680u, 0x34D7BCu, 0x34D7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D7C4u;
label_34d7c4:
    // 0x34d7c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_34d7c8:
    if (ctx->pc == 0x34D7C8u) {
        ctx->pc = 0x34D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D7C4u;
        // 0x34d7c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D7CCu;
        goto label_34d7cc;
    }
    ctx->pc = 0x34D7C4u;
    {
        const bool branch_taken_0x34d7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D7C4u;
        // 0x34d7c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d7c4) {
            ctx->pc = 0x34D7D0u;
            goto label_34d7d0;
        }
    }
    ctx->pc = 0x34D7CCu;
label_34d7cc:
    // 0x34d7cc: 0x8c460044  lw          $a2, 0x44($v0)
    ctx->pc = 0x34d7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_34d7d0:
    // 0x34d7d0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x34d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34d7d4:
    // 0x34d7d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34d7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34d7d8:
    // 0x34d7d8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x34d7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34d7dc:
    // 0x34d7dc: 0x40f809  jalr        $v0
label_34d7e0:
    if (ctx->pc == 0x34D7E0u) {
        ctx->pc = 0x34D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D7DCu;
        // 0x34d7e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D7E4u;
        goto label_34d7e4;
    }
    ctx->pc = 0x34D7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D7E4u);
        ctx->pc = 0x34D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D7DCu;
        // 0x34d7e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D7DCu, 0x34D7E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D7E4u;
label_34d7e4:
    // 0x34d7e4: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x34d7e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_34d7e8:
    // 0x34d7e8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_34d7ec:
    if (ctx->pc == 0x34D7ECu) {
        ctx->pc = 0x34D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D7E8u;
        // 0x34d7ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D7F0u;
        goto label_34d7f0;
    }
    ctx->pc = 0x34D7E8u;
    {
        const bool branch_taken_0x34d7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D7E8u;
        // 0x34d7ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d7e8) {
            ctx->pc = 0x34D7A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34d7a0;
        }
    }
    ctx->pc = 0x34D7F0u;
label_34d7f0:
    // 0x34d7f0: 0x1000003f  b           . + 4 + (0x3F << 2)
label_34d7f4:
    if (ctx->pc == 0x34D7F4u) {
        ctx->pc = 0x34D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D7F0u;
        // 0x34d7f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D7F8u;
        goto label_34d7f8;
    }
    ctx->pc = 0x34D7F0u;
    {
        const bool branch_taken_0x34d7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D7F0u;
        // 0x34d7f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d7f0) {
            ctx->pc = 0x34D8F0u;
            goto label_34d8f0;
        }
    }
    ctx->pc = 0x34D7F8u;
label_34d7f8:
    // 0x34d7f8: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x34d7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_34d7fc:
    // 0x34d7fc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34d7fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34d800:
    // 0x34d800: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x34d800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34d804:
    // 0x34d804: 0x40f809  jalr        $v0
label_34d808:
    if (ctx->pc == 0x34D808u) {
        ctx->pc = 0x34D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D804u;
        // 0x34d808: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D80Cu;
        goto label_34d80c;
    }
    ctx->pc = 0x34D804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D80Cu);
        ctx->pc = 0x34D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D804u;
        // 0x34d808: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D804u, 0x34D80Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D80Cu;
label_34d80c:
    // 0x34d80c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d810:
    // 0x34d810: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34d810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34d814:
    // 0x34d814: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34d814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34d818:
    // 0x34d818: 0xa0f809  jalr        $a1
label_34d81c:
    if (ctx->pc == 0x34D81Cu) {
        ctx->pc = 0x34D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D818u;
        // 0x34d81c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D820u;
        goto label_34d820;
    }
    ctx->pc = 0x34D818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D820u);
        ctx->pc = 0x34D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D818u;
        // 0x34d81c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D818u, 0x34D820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D820u;
label_34d820:
    // 0x34d820: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d824:
    // 0x34d824: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34d824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34d828:
    // 0x34d828: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34d828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34d82c:
    // 0x34d82c: 0xa0f809  jalr        $a1
label_34d830:
    if (ctx->pc == 0x34D830u) {
        ctx->pc = 0x34D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D82Cu;
        // 0x34d830: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D834u;
        goto label_34d834;
    }
    ctx->pc = 0x34D82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D834u);
        ctx->pc = 0x34D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D82Cu;
        // 0x34d830: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D82Cu, 0x34D834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D834u;
label_34d834:
    // 0x34d834: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_34d838:
    if (ctx->pc == 0x34D838u) {
        ctx->pc = 0x34D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D834u;
        // 0x34d838: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D83Cu;
        goto label_34d83c;
    }
    ctx->pc = 0x34D834u;
    {
        const bool branch_taken_0x34d834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D834u;
        // 0x34d838: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d834) {
            ctx->pc = 0x34D8ECu;
            goto label_34d8ec;
        }
    }
    ctx->pc = 0x34D83Cu;
label_34d83c:
    // 0x34d83c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34d83cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34d840:
    // 0x34d840: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x34d840u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_34d844:
    // 0x34d844: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34d844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34d848:
    // 0x34d848: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x34d848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34d84c:
    // 0x34d84c: 0x24c6fc80  addiu       $a2, $a2, -0x380
    ctx->pc = 0x34d84cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966400));
label_34d850:
    // 0x34d850: 0x24080404  addiu       $t0, $zero, 0x404
    ctx->pc = 0x34d850u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
label_34d854:
    // 0x34d854: 0xc1160cc  jal         func_458330
label_34d858:
    if (ctx->pc == 0x34D858u) {
        ctx->pc = 0x34D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D854u;
        // 0x34d858: 0x24a5fcb0  addiu       $a1, $a1, -0x350 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D85Cu;
        goto label_34d85c;
    }
    ctx->pc = 0x34D854u;
    SET_GPR_U32(ctx, 31, 0x34D85Cu);
    ctx->pc = 0x34D858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D854u;
    // 0x34d858: 0x24a5fcb0  addiu       $a1, $a1, -0x350 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458330u, 0x34D854u, 0x34D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D85Cu;
label_34d85c:
    // 0x34d85c: 0x27b00430  addiu       $s0, $sp, 0x430
    ctx->pc = 0x34d85cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
label_34d860:
    // 0x34d860: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34d860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34d864:
    // 0x34d864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34d864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d868:
    // 0x34d868: 0xc116050  jal         func_458140
label_34d86c:
    if (ctx->pc == 0x34D86Cu) {
        ctx->pc = 0x34D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D868u;
        // 0x34d86c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D870u;
        goto label_34d870;
    }
    ctx->pc = 0x34D868u;
    SET_GPR_U32(ctx, 31, 0x34D870u);
    ctx->pc = 0x34D86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D868u;
    // 0x34d86c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x34D868u, 0x34D870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D870u;
label_34d870:
    // 0x34d870: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34d870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34d874:
    // 0x34d874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34d874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d878:
    // 0x34d878: 0x24a5fcb8  addiu       $a1, $a1, -0x348
    ctx->pc = 0x34d878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966456));
label_34d87c:
    // 0x34d87c: 0xc1160f0  jal         func_4583C0
label_34d880:
    if (ctx->pc == 0x34D880u) {
        ctx->pc = 0x34D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D87Cu;
        // 0x34d880: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D884u;
        goto label_34d884;
    }
    ctx->pc = 0x34D87Cu;
    SET_GPR_U32(ctx, 31, 0x34D884u);
    ctx->pc = 0x34D880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D87Cu;
    // 0x34d880: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4583C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4583C0u, 0x34D87Cu, 0x34D884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D884u;
label_34d884:
    // 0x34d884: 0x3c037272  lui         $v1, 0x7272
    ctx->pc = 0x34d884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29298 << 16));
label_34d888:
    // 0x34d888: 0x34637470  ori         $v1, $v1, 0x7470
    ctx->pc = 0x34d888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29808);
label_34d88c:
    // 0x34d88c: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
label_34d890:
    if (ctx->pc == 0x34D890u) {
        ctx->pc = 0x34D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D88Cu;
        // 0x34d890: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D894u;
        goto label_34d894;
    }
    ctx->pc = 0x34D88Cu;
    {
        const bool branch_taken_0x34d88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x34D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D88Cu;
        // 0x34d890: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d88c) {
            ctx->pc = 0x34D8E4u;
            goto label_34d8e4;
        }
    }
    ctx->pc = 0x34D894u;
label_34d894:
    // 0x34d894: 0x26b20008  addiu       $s2, $s5, 0x8
    ctx->pc = 0x34d894u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_34d898:
    // 0x34d898: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34d898u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34d89c:
    // 0x34d89c: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_34d8a0:
    if (ctx->pc == 0x34D8A0u) {
        ctx->pc = 0x34D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D89Cu;
        // 0x34d8a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D8A4u;
        goto label_34d8a4;
    }
    ctx->pc = 0x34D89Cu;
    {
        const bool branch_taken_0x34d89c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D89Cu;
        // 0x34d8a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d89c) {
            ctx->pc = 0x34D8E4u;
            goto label_34d8e4;
        }
    }
    ctx->pc = 0x34D8A4u;
label_34d8a4:
    // 0x34d8a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34d8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d8a8:
    // 0x34d8a8: 0xc117016  jal         func_45C058
label_34d8ac:
    if (ctx->pc == 0x34D8ACu) {
        ctx->pc = 0x34D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D8A8u;
        // 0x34d8ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D8B0u;
        goto label_34d8b0;
    }
    ctx->pc = 0x34D8A8u;
    SET_GPR_U32(ctx, 31, 0x34D8B0u);
    ctx->pc = 0x34D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D8A8u;
    // 0x34d8ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34D8A8u, 0x34D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D8B0u;
label_34d8b0:
    // 0x34d8b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34d8b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34d8b4:
    // 0x34d8b4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34d8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d8b8:
    // 0x34d8b8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x34d8b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34d8bc:
    // 0x34d8bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34d8bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d8c0:
    // 0x34d8c0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34d8c4:
    // 0x34d8c4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x34d8c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_34d8c8:
    // 0x34d8c8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x34d8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_34d8cc:
    // 0x34d8cc: 0x60f809  jalr        $v1
label_34d8d0:
    if (ctx->pc == 0x34D8D0u) {
        ctx->pc = 0x34D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D8CCu;
        // 0x34d8d0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D8D4u;
        goto label_34d8d4;
    }
    ctx->pc = 0x34D8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34D8D4u);
        ctx->pc = 0x34D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D8CCu;
        // 0x34d8d0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D8CCu, 0x34D8D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D8D4u;
label_34d8d4:
    // 0x34d8d4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34d8d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34d8d8:
    // 0x34d8d8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34d8dc:
    if (ctx->pc == 0x34D8DCu) {
        ctx->pc = 0x34D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D8D8u;
        // 0x34d8dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D8E0u;
        goto label_34d8e0;
    }
    ctx->pc = 0x34D8D8u;
    {
        const bool branch_taken_0x34d8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D8D8u;
        // 0x34d8dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d8d8) {
            ctx->pc = 0x34D8A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34d8a8;
        }
    }
    ctx->pc = 0x34D8E0u;
label_34d8e0:
    // 0x34d8e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34d8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34d8e4:
    // 0x34d8e4: 0xc11608c  jal         func_458230
label_34d8e8:
    if (ctx->pc == 0x34D8E8u) {
        ctx->pc = 0x34D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D8E4u;
        // 0x34d8e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D8ECu;
        goto label_34d8ec;
    }
    ctx->pc = 0x34D8E4u;
    SET_GPR_U32(ctx, 31, 0x34D8ECu);
    ctx->pc = 0x34D8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D8E4u;
    // 0x34d8e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34D8E4u, 0x34D8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D8ECu;
label_34d8ec:
    // 0x34d8ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34d8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34d8f0:
    // 0x34d8f0: 0xc11608c  jal         func_458230
label_34d8f4:
    if (ctx->pc == 0x34D8F4u) {
        ctx->pc = 0x34D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D8F0u;
        // 0x34d8f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D8F8u;
        goto label_34d8f8;
    }
    ctx->pc = 0x34D8F0u;
    SET_GPR_U32(ctx, 31, 0x34D8F8u);
    ctx->pc = 0x34D8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D8F0u;
    // 0x34d8f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34D8F0u, 0x34D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D8F8u;
label_34d8f8:
    // 0x34d8f8: 0x7bb004c0  lq          $s0, 0x4C0($sp)
    ctx->pc = 0x34d8f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
label_34d8fc:
    // 0x34d8fc: 0x7bb104b0  lq          $s1, 0x4B0($sp)
    ctx->pc = 0x34d8fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1200)));
label_34d900:
    // 0x34d900: 0x7bb204a0  lq          $s2, 0x4A0($sp)
    ctx->pc = 0x34d900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1184)));
label_34d904:
    // 0x34d904: 0x7bb30490  lq          $s3, 0x490($sp)
    ctx->pc = 0x34d904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
label_34d908:
    // 0x34d908: 0x7bb40480  lq          $s4, 0x480($sp)
    ctx->pc = 0x34d908u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
label_34d90c:
    // 0x34d90c: 0x7bb50470  lq          $s5, 0x470($sp)
    ctx->pc = 0x34d90cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
label_34d910:
    // 0x34d910: 0x7bb60460  lq          $s6, 0x460($sp)
    ctx->pc = 0x34d910u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
label_34d914:
    // 0x34d914: 0xdfbf0450  ld          $ra, 0x450($sp)
    ctx->pc = 0x34d914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1104)));
label_34d918:
    // 0x34d918: 0x3e00008  jr          $ra
label_34d91c:
    if (ctx->pc == 0x34D91Cu) {
        ctx->pc = 0x34D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D918u;
        // 0x34d91c: 0x27bd04d0  addiu       $sp, $sp, 0x4D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D920u;
        goto label_fallthrough_0x34d918;
    }
    ctx->pc = 0x34D918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D918u;
        // 0x34d91c: 0x27bd04d0  addiu       $sp, $sp, 0x4D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1232));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34d918:
    ctx->pc = 0x34D920u;
}
