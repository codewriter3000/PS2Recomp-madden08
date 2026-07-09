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

// Function: sub_0037D730
// Address: 0x37d730 - 0x37d9b8
void sub_0037D730_0x37d730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037D730_0x37d730");
#endif

    switch (ctx->pc) {
        case 0x37d730u: goto label_37d730;
        case 0x37d734u: goto label_37d734;
        case 0x37d738u: goto label_37d738;
        case 0x37d73cu: goto label_37d73c;
        case 0x37d740u: goto label_37d740;
        case 0x37d744u: goto label_37d744;
        case 0x37d748u: goto label_37d748;
        case 0x37d74cu: goto label_37d74c;
        case 0x37d750u: goto label_37d750;
        case 0x37d754u: goto label_37d754;
        case 0x37d758u: goto label_37d758;
        case 0x37d75cu: goto label_37d75c;
        case 0x37d760u: goto label_37d760;
        case 0x37d764u: goto label_37d764;
        case 0x37d768u: goto label_37d768;
        case 0x37d76cu: goto label_37d76c;
        case 0x37d770u: goto label_37d770;
        case 0x37d774u: goto label_37d774;
        case 0x37d778u: goto label_37d778;
        case 0x37d77cu: goto label_37d77c;
        case 0x37d780u: goto label_37d780;
        case 0x37d784u: goto label_37d784;
        case 0x37d788u: goto label_37d788;
        case 0x37d78cu: goto label_37d78c;
        case 0x37d790u: goto label_37d790;
        case 0x37d794u: goto label_37d794;
        case 0x37d798u: goto label_37d798;
        case 0x37d79cu: goto label_37d79c;
        case 0x37d7a0u: goto label_37d7a0;
        case 0x37d7a4u: goto label_37d7a4;
        case 0x37d7a8u: goto label_37d7a8;
        case 0x37d7acu: goto label_37d7ac;
        case 0x37d7b0u: goto label_37d7b0;
        case 0x37d7b4u: goto label_37d7b4;
        case 0x37d7b8u: goto label_37d7b8;
        case 0x37d7bcu: goto label_37d7bc;
        case 0x37d7c0u: goto label_37d7c0;
        case 0x37d7c4u: goto label_37d7c4;
        case 0x37d7c8u: goto label_37d7c8;
        case 0x37d7ccu: goto label_37d7cc;
        case 0x37d7d0u: goto label_37d7d0;
        case 0x37d7d4u: goto label_37d7d4;
        case 0x37d7d8u: goto label_37d7d8;
        case 0x37d7dcu: goto label_37d7dc;
        case 0x37d7e0u: goto label_37d7e0;
        case 0x37d7e4u: goto label_37d7e4;
        case 0x37d7e8u: goto label_37d7e8;
        case 0x37d7ecu: goto label_37d7ec;
        case 0x37d7f0u: goto label_37d7f0;
        case 0x37d7f4u: goto label_37d7f4;
        case 0x37d7f8u: goto label_37d7f8;
        case 0x37d7fcu: goto label_37d7fc;
        case 0x37d800u: goto label_37d800;
        case 0x37d804u: goto label_37d804;
        case 0x37d808u: goto label_37d808;
        case 0x37d80cu: goto label_37d80c;
        case 0x37d810u: goto label_37d810;
        case 0x37d814u: goto label_37d814;
        case 0x37d818u: goto label_37d818;
        case 0x37d81cu: goto label_37d81c;
        case 0x37d820u: goto label_37d820;
        case 0x37d824u: goto label_37d824;
        case 0x37d828u: goto label_37d828;
        case 0x37d82cu: goto label_37d82c;
        case 0x37d830u: goto label_37d830;
        case 0x37d834u: goto label_37d834;
        case 0x37d838u: goto label_37d838;
        case 0x37d83cu: goto label_37d83c;
        case 0x37d840u: goto label_37d840;
        case 0x37d844u: goto label_37d844;
        case 0x37d848u: goto label_37d848;
        case 0x37d84cu: goto label_37d84c;
        case 0x37d850u: goto label_37d850;
        case 0x37d854u: goto label_37d854;
        case 0x37d858u: goto label_37d858;
        case 0x37d85cu: goto label_37d85c;
        case 0x37d860u: goto label_37d860;
        case 0x37d864u: goto label_37d864;
        case 0x37d868u: goto label_37d868;
        case 0x37d86cu: goto label_37d86c;
        case 0x37d870u: goto label_37d870;
        case 0x37d874u: goto label_37d874;
        case 0x37d878u: goto label_37d878;
        case 0x37d87cu: goto label_37d87c;
        case 0x37d880u: goto label_37d880;
        case 0x37d884u: goto label_37d884;
        case 0x37d888u: goto label_37d888;
        case 0x37d88cu: goto label_37d88c;
        case 0x37d890u: goto label_37d890;
        case 0x37d894u: goto label_37d894;
        case 0x37d898u: goto label_37d898;
        case 0x37d89cu: goto label_37d89c;
        case 0x37d8a0u: goto label_37d8a0;
        case 0x37d8a4u: goto label_37d8a4;
        case 0x37d8a8u: goto label_37d8a8;
        case 0x37d8acu: goto label_37d8ac;
        case 0x37d8b0u: goto label_37d8b0;
        case 0x37d8b4u: goto label_37d8b4;
        case 0x37d8b8u: goto label_37d8b8;
        case 0x37d8bcu: goto label_37d8bc;
        case 0x37d8c0u: goto label_37d8c0;
        case 0x37d8c4u: goto label_37d8c4;
        case 0x37d8c8u: goto label_37d8c8;
        case 0x37d8ccu: goto label_37d8cc;
        case 0x37d8d0u: goto label_37d8d0;
        case 0x37d8d4u: goto label_37d8d4;
        case 0x37d8d8u: goto label_37d8d8;
        case 0x37d8dcu: goto label_37d8dc;
        case 0x37d8e0u: goto label_37d8e0;
        case 0x37d8e4u: goto label_37d8e4;
        case 0x37d8e8u: goto label_37d8e8;
        case 0x37d8ecu: goto label_37d8ec;
        case 0x37d8f0u: goto label_37d8f0;
        case 0x37d8f4u: goto label_37d8f4;
        case 0x37d8f8u: goto label_37d8f8;
        case 0x37d8fcu: goto label_37d8fc;
        case 0x37d900u: goto label_37d900;
        case 0x37d904u: goto label_37d904;
        case 0x37d908u: goto label_37d908;
        case 0x37d90cu: goto label_37d90c;
        case 0x37d910u: goto label_37d910;
        case 0x37d914u: goto label_37d914;
        case 0x37d918u: goto label_37d918;
        case 0x37d91cu: goto label_37d91c;
        case 0x37d920u: goto label_37d920;
        case 0x37d924u: goto label_37d924;
        case 0x37d928u: goto label_37d928;
        case 0x37d92cu: goto label_37d92c;
        case 0x37d930u: goto label_37d930;
        case 0x37d934u: goto label_37d934;
        case 0x37d938u: goto label_37d938;
        case 0x37d93cu: goto label_37d93c;
        case 0x37d940u: goto label_37d940;
        case 0x37d944u: goto label_37d944;
        case 0x37d948u: goto label_37d948;
        case 0x37d94cu: goto label_37d94c;
        case 0x37d950u: goto label_37d950;
        case 0x37d954u: goto label_37d954;
        case 0x37d958u: goto label_37d958;
        case 0x37d95cu: goto label_37d95c;
        case 0x37d960u: goto label_37d960;
        case 0x37d964u: goto label_37d964;
        case 0x37d968u: goto label_37d968;
        case 0x37d96cu: goto label_37d96c;
        case 0x37d970u: goto label_37d970;
        case 0x37d974u: goto label_37d974;
        case 0x37d978u: goto label_37d978;
        case 0x37d97cu: goto label_37d97c;
        case 0x37d980u: goto label_37d980;
        case 0x37d984u: goto label_37d984;
        case 0x37d988u: goto label_37d988;
        case 0x37d98cu: goto label_37d98c;
        case 0x37d990u: goto label_37d990;
        case 0x37d994u: goto label_37d994;
        case 0x37d998u: goto label_37d998;
        case 0x37d99cu: goto label_37d99c;
        case 0x37d9a0u: goto label_37d9a0;
        case 0x37d9a4u: goto label_37d9a4;
        case 0x37d9a8u: goto label_37d9a8;
        case 0x37d9acu: goto label_37d9ac;
        case 0x37d9b0u: goto label_37d9b0;
        case 0x37d9b4u: goto label_37d9b4;
        default: break;
    }

    ctx->pc = 0x37d730u;

label_37d730:
    // 0x37d730: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37d730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37d734:
    // 0x37d734: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x37d734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37d738:
    // 0x37d738: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37d738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37d73c:
    // 0x37d73c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37d73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37d740:
    // 0x37d740: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37d740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37d744:
    // 0x37d744: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37d744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37d748:
    // 0x37d748: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37d748u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37d74c:
    // 0x37d74c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37d74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_37d750:
    // 0x37d750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37d754:
    // 0x37d754: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x37d754u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37d758:
    // 0x37d758: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x37d758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37d75c:
    // 0x37d75c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37d75cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37d760:
    // 0x37d760: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37d760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37d764:
    // 0x37d764: 0x40f809  jalr        $v0
label_37d768:
    if (ctx->pc == 0x37D768u) {
        ctx->pc = 0x37D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D764u;
        // 0x37d768: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D76Cu;
        goto label_37d76c;
    }
    ctx->pc = 0x37D764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37D76Cu);
        ctx->pc = 0x37D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D764u;
        // 0x37d768: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D764u, 0x37D76Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D76Cu;
label_37d76c:
    // 0x37d76c: 0xc117170  jal         func_45C5C0
label_37d770:
    if (ctx->pc == 0x37D770u) {
        ctx->pc = 0x37D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D76Cu;
        // 0x37d770: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D774u;
        goto label_37d774;
    }
    ctx->pc = 0x37D76Cu;
    SET_GPR_U32(ctx, 31, 0x37D774u);
    ctx->pc = 0x37D770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D76Cu;
    // 0x37d770: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37D76Cu, 0x37D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D774u;
label_37d774:
    // 0x37d774: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x37d774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_37d778:
    // 0x37d778: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37d778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d77c:
    // 0x37d77c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x37d77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37d780:
    // 0x37d780: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x37d780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_37d784:
    // 0x37d784: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x37d784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_37d788:
    // 0x37d788: 0x40f809  jalr        $v0
label_37d78c:
    if (ctx->pc == 0x37D78Cu) {
        ctx->pc = 0x37D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D788u;
        // 0x37d78c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D790u;
        goto label_37d790;
    }
    ctx->pc = 0x37D788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37D790u);
        ctx->pc = 0x37D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D788u;
        // 0x37d78c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D788u, 0x37D790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D790u;
label_37d790:
    // 0x37d790: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x37d790u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d794:
    // 0x37d794: 0x12600022  beqz        $s3, . + 4 + (0x22 << 2)
label_37d798:
    if (ctx->pc == 0x37D798u) {
        ctx->pc = 0x37D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D794u;
        // 0x37d798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D79Cu;
        goto label_37d79c;
    }
    ctx->pc = 0x37D794u;
    {
        const bool branch_taken_0x37d794 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D794u;
        // 0x37d798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d794) {
            ctx->pc = 0x37D820u;
            goto label_37d820;
        }
    }
    ctx->pc = 0x37D79Cu;
label_37d79c:
    // 0x37d79c: 0xc0df5bc  jal         func_37D6F0
label_37d7a0:
    if (ctx->pc == 0x37D7A0u) {
        ctx->pc = 0x37D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D79Cu;
        // 0x37d7a0: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D7A4u;
        goto label_37d7a4;
    }
    ctx->pc = 0x37D79Cu;
    SET_GPR_U32(ctx, 31, 0x37D7A4u);
    ctx->pc = 0x37D7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D79Cu;
    // 0x37d7a0: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D6F0u, 0x37D79Cu, 0x37D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D7A4u;
label_37d7a4:
    // 0x37d7a4: 0xc0df5a8  jal         func_37D6A0
label_37d7a8:
    if (ctx->pc == 0x37D7A8u) {
        ctx->pc = 0x37D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D7A4u;
        // 0x37d7a8: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D7ACu;
        goto label_37d7ac;
    }
    ctx->pc = 0x37D7A4u;
    SET_GPR_U32(ctx, 31, 0x37D7ACu);
    ctx->pc = 0x37D7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D7A4u;
    // 0x37d7a8: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D6A0u, 0x37D7A4u, 0x37D7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D7ACu;
label_37d7ac:
    // 0x37d7ac: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x37d7acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_37d7b0:
    // 0x37d7b0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_37d7b4:
    if (ctx->pc == 0x37D7B4u) {
        ctx->pc = 0x37D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D7B0u;
        // 0x37d7b4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D7B8u;
        goto label_37d7b8;
    }
    ctx->pc = 0x37D7B0u;
    {
        const bool branch_taken_0x37d7b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d7b0) {
            ctx->pc = 0x37D7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D7B0u;
            // 0x37d7b4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D7D0u;
            goto label_37d7d0;
        }
    }
    ctx->pc = 0x37D7B8u;
label_37d7b8:
    // 0x37d7b8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37d7bc:
    // 0x37d7bc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37d7bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37d7c0:
    // 0x37d7c0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37d7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37d7c4:
    // 0x37d7c4: 0x60f809  jalr        $v1
label_37d7c8:
    if (ctx->pc == 0x37D7C8u) {
        ctx->pc = 0x37D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D7C4u;
        // 0x37d7c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D7CCu;
        goto label_37d7cc;
    }
    ctx->pc = 0x37D7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37D7CCu);
        ctx->pc = 0x37D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D7C4u;
        // 0x37d7c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D7C4u, 0x37D7CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D7CCu;
label_37d7cc:
    // 0x37d7cc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x37d7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37d7d0:
    // 0x37d7d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37d7d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d7d4:
    // 0x37d7d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x37d7d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d7d8:
    // 0x37d7d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x37d7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_37d7dc:
    // 0x37d7dc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x37d7dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_37d7e0:
    // 0x37d7e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37d7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d7e4:
    // 0x37d7e4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x37d7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_37d7e8:
    // 0x37d7e8: 0x40f809  jalr        $v0
label_37d7ec:
    if (ctx->pc == 0x37D7ECu) {
        ctx->pc = 0x37D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D7E8u;
        // 0x37d7ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D7F0u;
        goto label_37d7f0;
    }
    ctx->pc = 0x37D7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37D7F0u);
        ctx->pc = 0x37D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D7E8u;
        // 0x37d7ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D7E8u, 0x37D7F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D7F0u;
label_37d7f0:
    // 0x37d7f0: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x37d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_37d7f4:
    // 0x37d7f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37d7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d7f8:
    // 0x37d7f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x37d7f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37d7fc:
    // 0x37d7fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x37d7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_37d800:
    // 0x37d800: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37d800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37d804:
    // 0x37d804: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37d804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37d808:
    // 0x37d808: 0x60f809  jalr        $v1
label_37d80c:
    if (ctx->pc == 0x37D80Cu) {
        ctx->pc = 0x37D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D808u;
        // 0x37d80c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D810u;
        goto label_37d810;
    }
    ctx->pc = 0x37D808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37D810u);
        ctx->pc = 0x37D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D808u;
        // 0x37d80c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D808u, 0x37D810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D810u;
label_37d810:
    // 0x37d810: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x37d810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37d814:
    // 0x37d814: 0xc0df66e  jal         func_37D9B8
label_37d818:
    if (ctx->pc == 0x37D818u) {
        ctx->pc = 0x37D818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D814u;
        // 0x37d818: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D81Cu;
        goto label_37d81c;
    }
    ctx->pc = 0x37D814u;
    SET_GPR_U32(ctx, 31, 0x37D81Cu);
    ctx->pc = 0x37D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D814u;
    // 0x37d818: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D9B8u, 0x37D814u, 0x37D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D81Cu;
label_37d81c:
    // 0x37d81c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x37d81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37d820:
    // 0x37d820: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37d820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37d824:
    // 0x37d824: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37d824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37d828:
    // 0x37d828: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37d828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37d82c:
    // 0x37d82c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37d82cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37d830:
    // 0x37d830: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37d830u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37d834:
    // 0x37d834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37d838:
    // 0x37d838: 0x3e00008  jr          $ra
label_37d83c:
    if (ctx->pc == 0x37D83Cu) {
        ctx->pc = 0x37D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D838u;
        // 0x37d83c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D840u;
        goto label_37d840;
    }
    ctx->pc = 0x37D838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D838u;
        // 0x37d83c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D840u;
label_37d840:
    // 0x37d840: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x37d840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_37d844:
    // 0x37d844: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x37d844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_37d848:
    // 0x37d848: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x37d848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_37d84c:
    // 0x37d84c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x37d84cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37d850:
    // 0x37d850: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x37d850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_37d854:
    // 0x37d854: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x37d854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_37d858:
    // 0x37d858: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x37d858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_37d85c:
    // 0x37d85c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x37d85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_37d860:
    // 0x37d860: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x37d860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_37d864:
    // 0x37d864: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x37d864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_37d868:
    // 0x37d868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37d86c:
    // 0x37d86c: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x37d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_37d870:
    // 0x37d870: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
label_37d874:
    if (ctx->pc == 0x37D874u) {
        ctx->pc = 0x37D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D870u;
        // 0x37d874: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D878u;
        goto label_37d878;
    }
    ctx->pc = 0x37D870u;
    {
        const bool branch_taken_0x37d870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D870u;
        // 0x37d874: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d870) {
            ctx->pc = 0x37D988u;
            goto label_37d988;
        }
    }
    ctx->pc = 0x37D878u;
label_37d878:
    // 0x37d878: 0x82820000  lb          $v0, 0x0($s4)
    ctx->pc = 0x37d878u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_37d87c:
    // 0x37d87c: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_37d880:
    if (ctx->pc == 0x37D880u) {
        ctx->pc = 0x37D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D87Cu;
        // 0x37d880: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D884u;
        goto label_37d884;
    }
    ctx->pc = 0x37D87Cu;
    {
        const bool branch_taken_0x37d87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D87Cu;
        // 0x37d880: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d87c) {
            ctx->pc = 0x37D980u;
            goto label_37d980;
        }
    }
    ctx->pc = 0x37D884u;
label_37d884:
    // 0x37d884: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x37d884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_37d888:
    // 0x37d888: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x37d888u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37d88c:
    // 0x37d88c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_37d890:
    if (ctx->pc == 0x37D890u) {
        ctx->pc = 0x37D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D88Cu;
        // 0x37d890: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D894u;
        goto label_37d894;
    }
    ctx->pc = 0x37D88Cu;
    {
        const bool branch_taken_0x37d88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D88Cu;
        // 0x37d890: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d88c) {
            ctx->pc = 0x37D95Cu;
            goto label_37d95c;
        }
    }
    ctx->pc = 0x37D894u;
label_37d894:
    // 0x37d894: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x37d894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_37d898:
    // 0x37d898: 0x1510c0  sll         $v0, $s5, 3
    ctx->pc = 0x37d898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
label_37d89c:
    // 0x37d89c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x37d89cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37d8a0:
    // 0x37d8a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x37d8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d8a4:
    // 0x37d8a4: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x37d8a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_37d8a8:
    // 0x37d8a8: 0xc1eb99e  jal         func_7AE678
label_37d8ac:
    if (ctx->pc == 0x37D8ACu) {
        ctx->pc = 0x37D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8A8u;
        // 0x37d8ac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D8B0u;
        goto label_37d8b0;
    }
    ctx->pc = 0x37D8A8u;
    SET_GPR_U32(ctx, 31, 0x37D8B0u);
    ctx->pc = 0x37D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D8A8u;
    // 0x37d8ac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37D8A8u, 0x37D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D8B0u;
label_37d8b0:
    // 0x37d8b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x37d8b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d8b4:
    // 0x37d8b4: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
label_37d8b8:
    if (ctx->pc == 0x37D8B8u) {
        ctx->pc = 0x37D8BCu;
        goto label_37d8bc;
    }
    ctx->pc = 0x37D8B4u;
    {
        const bool branch_taken_0x37d8b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d8b4) {
            ctx->pc = 0x37D900u;
            goto label_37d900;
        }
    }
    ctx->pc = 0x37D8BCu;
label_37d8bc:
    // 0x37d8bc: 0x82440000  lb          $a0, 0x0($s2)
    ctx->pc = 0x37d8bcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_37d8c0:
    // 0x37d8c0: 0x5080000f  beql        $a0, $zero, . + 4 + (0xF << 2)
label_37d8c4:
    if (ctx->pc == 0x37D8C4u) {
        ctx->pc = 0x37D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8C0u;
        // 0x37d8c4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D8C8u;
        goto label_37d8c8;
    }
    ctx->pc = 0x37D8C0u;
    {
        const bool branch_taken_0x37d8c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d8c0) {
            ctx->pc = 0x37D8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D8C0u;
            // 0x37d8c4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D900u;
            goto label_37d900;
        }
    }
    ctx->pc = 0x37D8C8u;
label_37d8c8:
    // 0x37d8c8: 0x10000009  b           . + 4 + (0x9 << 2)
label_37d8cc:
    if (ctx->pc == 0x37D8CCu) {
        ctx->pc = 0x37D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8C8u;
        // 0x37d8cc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D8D0u;
        goto label_37d8d0;
    }
    ctx->pc = 0x37D8C8u;
    {
        const bool branch_taken_0x37d8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8C8u;
        // 0x37d8cc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d8c8) {
            ctx->pc = 0x37D8F0u;
            goto label_37d8f0;
        }
    }
    ctx->pc = 0x37D8D0u;
label_37d8d0:
    // 0x37d8d0: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x37d8d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_37d8d4:
    // 0x37d8d4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_37d8d8:
    if (ctx->pc == 0x37D8D8u) {
        ctx->pc = 0x37D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8D4u;
        // 0x37d8d8: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D8DCu;
        goto label_37d8dc;
    }
    ctx->pc = 0x37D8D4u;
    {
        const bool branch_taken_0x37d8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8D4u;
        // 0x37d8d8: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d8d4) {
            ctx->pc = 0x37D900u;
            goto label_37d900;
        }
    }
    ctx->pc = 0x37D8DCu;
label_37d8dc:
    // 0x37d8dc: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x37d8dcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_37d8e0:
    // 0x37d8e0: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_37d8e4:
    if (ctx->pc == 0x37D8E4u) {
        ctx->pc = 0x37D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8E0u;
        // 0x37d8e4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D8E8u;
        goto label_37d8e8;
    }
    ctx->pc = 0x37D8E0u;
    {
        const bool branch_taken_0x37d8e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d8e0) {
            ctx->pc = 0x37D8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D8E0u;
            // 0x37d8e4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D900u;
            goto label_37d900;
        }
    }
    ctx->pc = 0x37D8E8u;
label_37d8e8:
    // 0x37d8e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x37d8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_37d8ec:
    // 0x37d8ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x37d8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_37d8f0:
    // 0x37d8f0: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x37d8f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_37d8f4:
    // 0x37d8f4: 0x5083fff6  beql        $a0, $v1, . + 4 + (-0xA << 2)
label_37d8f8:
    if (ctx->pc == 0x37D8F8u) {
        ctx->pc = 0x37D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8F4u;
        // 0x37d8f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D8FCu;
        goto label_37d8fc;
    }
    ctx->pc = 0x37D8F4u;
    {
        const bool branch_taken_0x37d8f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x37d8f4) {
            ctx->pc = 0x37D8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D8F4u;
            // 0x37d8f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D8D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37d8d0;
        }
    }
    ctx->pc = 0x37D8FCu;
label_37d8fc:
    // 0x37d8fc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x37d8fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d900:
    // 0x37d900: 0x52e00012  beql        $s7, $zero, . + 4 + (0x12 << 2)
label_37d904:
    if (ctx->pc == 0x37D904u) {
        ctx->pc = 0x37D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D900u;
        // 0x37d904: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D908u;
        goto label_37d908;
    }
    ctx->pc = 0x37D900u;
    {
        const bool branch_taken_0x37d900 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d900) {
            ctx->pc = 0x37D904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D900u;
            // 0x37d904: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D94Cu;
            goto label_37d94c;
        }
    }
    ctx->pc = 0x37D908u;
label_37d908:
    // 0x37d908: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x37d908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_37d90c:
    // 0x37d90c: 0xc1eb99e  jal         func_7AE678
label_37d910:
    if (ctx->pc == 0x37D910u) {
        ctx->pc = 0x37D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D90Cu;
        // 0x37d910: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D914u;
        goto label_37d914;
    }
    ctx->pc = 0x37D90Cu;
    SET_GPR_U32(ctx, 31, 0x37D914u);
    ctx->pc = 0x37D910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D90Cu;
    // 0x37d910: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37D90Cu, 0x37D914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D914u;
label_37d914:
    // 0x37d914: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37d914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d918:
    // 0x37d918: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_37d91c:
    if (ctx->pc == 0x37D91Cu) {
        ctx->pc = 0x37D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D918u;
        // 0x37d91c: 0x2533021  addu        $a2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D920u;
        goto label_37d920;
    }
    ctx->pc = 0x37D918u;
    {
        const bool branch_taken_0x37d918 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D918u;
        // 0x37d91c: 0x2533021  addu        $a2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d918) {
            ctx->pc = 0x37D940u;
            goto label_37d940;
        }
    }
    ctx->pc = 0x37D920u;
label_37d920:
    // 0x37d920: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x37d920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_37d924:
    // 0x37d924: 0x2902021  addu        $a0, $s4, $s0
    ctx->pc = 0x37d924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_37d928:
    // 0x37d928: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x37d928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_37d92c:
    // 0x37d92c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x37d92cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_37d930:
    // 0x37d930: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x37d930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_37d934:
    // 0x37d934: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x37d934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_37d938:
    // 0x37d938: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_37d93c:
    if (ctx->pc == 0x37D93Cu) {
        ctx->pc = 0x37D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D938u;
        // 0x37d93c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D940u;
        goto label_37d940;
    }
    ctx->pc = 0x37D938u;
    {
        const bool branch_taken_0x37d938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D938u;
        // 0x37d93c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d938) {
            ctx->pc = 0x37D920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37d920;
        }
    }
    ctx->pc = 0x37D940u;
label_37d940:
    // 0x37d940: 0x285a021  addu        $s4, $s4, $a1
    ctx->pc = 0x37d940u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_37d944:
    // 0x37d944: 0x10000005  b           . + 4 + (0x5 << 2)
label_37d948:
    if (ctx->pc == 0x37D948u) {
        ctx->pc = 0x37D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D944u;
        // 0x37d948: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D94Cu;
        goto label_37d94c;
    }
    ctx->pc = 0x37D944u;
    {
        const bool branch_taken_0x37d944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D944u;
        // 0x37d948: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d944) {
            ctx->pc = 0x37D95Cu;
            goto label_37d95c;
        }
    }
    ctx->pc = 0x37D94Cu;
label_37d94c:
    // 0x37d94c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x37d94cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_37d950:
    // 0x37d950: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x37d950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_37d954:
    // 0x37d954: 0x5440ffd0  bnel        $v0, $zero, . + 4 + (-0x30 << 2)
label_37d958:
    if (ctx->pc == 0x37D958u) {
        ctx->pc = 0x37D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D954u;
        // 0x37d958: 0x8ec3000c  lw          $v1, 0xC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D95Cu;
        goto label_37d95c;
    }
    ctx->pc = 0x37D954u;
    {
        const bool branch_taken_0x37d954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d954) {
            ctx->pc = 0x37D958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D954u;
            // 0x37d958: 0x8ec3000c  lw          $v1, 0xC($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37d898;
        }
    }
    ctx->pc = 0x37D95Cu;
label_37d95c:
    // 0x37d95c: 0x56e00006  bnel        $s7, $zero, . + 4 + (0x6 << 2)
label_37d960:
    if (ctx->pc == 0x37D960u) {
        ctx->pc = 0x37D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D95Cu;
        // 0x37d960: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D964u;
        goto label_37d964;
    }
    ctx->pc = 0x37D95Cu;
    {
        const bool branch_taken_0x37d95c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d95c) {
            ctx->pc = 0x37D960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D95Cu;
            // 0x37d960: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D978u;
            goto label_37d978;
        }
    }
    ctx->pc = 0x37D964u;
label_37d964:
    // 0x37d964: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x37d964u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_37d968:
    // 0x37d968: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37d968u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_37d96c:
    // 0x37d96c: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x37d96cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
label_37d970:
    // 0x37d970: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x37d970u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_37d974:
    // 0x37d974: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x37d974u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_37d978:
    // 0x37d978: 0x5440ffc3  bnel        $v0, $zero, . + 4 + (-0x3D << 2)
label_37d97c:
    if (ctx->pc == 0x37D97Cu) {
        ctx->pc = 0x37D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D978u;
        // 0x37d97c: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D980u;
        goto label_37d980;
    }
    ctx->pc = 0x37D978u;
    {
        const bool branch_taken_0x37d978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d978) {
            ctx->pc = 0x37D97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D978u;
            // 0x37d97c: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37d888;
        }
    }
    ctx->pc = 0x37D980u;
label_37d980:
    // 0x37d980: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x37d980u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_37d984:
    // 0x37d984: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x37d984u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
label_37d988:
    // 0x37d988: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x37d988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_37d98c:
    // 0x37d98c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x37d98cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_37d990:
    // 0x37d990: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x37d990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37d994:
    // 0x37d994: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x37d994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37d998:
    // 0x37d998: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x37d998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37d99c:
    // 0x37d99c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x37d99cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37d9a0:
    // 0x37d9a0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x37d9a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37d9a4:
    // 0x37d9a4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x37d9a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37d9a8:
    // 0x37d9a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37d9ac:
    // 0x37d9ac: 0x3e00008  jr          $ra
label_37d9b0:
    if (ctx->pc == 0x37D9B0u) {
        ctx->pc = 0x37D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D9ACu;
        // 0x37d9b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D9B4u;
        goto label_37d9b4;
    }
    ctx->pc = 0x37D9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D9ACu;
        // 0x37d9b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D9B4u;
label_37d9b4:
    // 0x37d9b4: 0x0  nop
    ctx->pc = 0x37d9b4u;
    // NOP
}
