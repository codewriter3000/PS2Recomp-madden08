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

// Function: FUN_003707e0
// Address: 0x3707e0 - 0x370920
void FUN_003707e0_0x3707e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003707e0_0x3707e0");
#endif

    switch (ctx->pc) {
        case 0x3707e0u: goto label_3707e0;
        case 0x3707e4u: goto label_3707e4;
        case 0x3707e8u: goto label_3707e8;
        case 0x3707ecu: goto label_3707ec;
        case 0x3707f0u: goto label_3707f0;
        case 0x3707f4u: goto label_3707f4;
        case 0x3707f8u: goto label_3707f8;
        case 0x3707fcu: goto label_3707fc;
        case 0x370800u: goto label_370800;
        case 0x370804u: goto label_370804;
        case 0x370808u: goto label_370808;
        case 0x37080cu: goto label_37080c;
        case 0x370810u: goto label_370810;
        case 0x370814u: goto label_370814;
        case 0x370818u: goto label_370818;
        case 0x37081cu: goto label_37081c;
        case 0x370820u: goto label_370820;
        case 0x370824u: goto label_370824;
        case 0x370828u: goto label_370828;
        case 0x37082cu: goto label_37082c;
        case 0x370830u: goto label_370830;
        case 0x370834u: goto label_370834;
        case 0x370838u: goto label_370838;
        case 0x37083cu: goto label_37083c;
        case 0x370840u: goto label_370840;
        case 0x370844u: goto label_370844;
        case 0x370848u: goto label_370848;
        case 0x37084cu: goto label_37084c;
        case 0x370850u: goto label_370850;
        case 0x370854u: goto label_370854;
        case 0x370858u: goto label_370858;
        case 0x37085cu: goto label_37085c;
        case 0x370860u: goto label_370860;
        case 0x370864u: goto label_370864;
        case 0x370868u: goto label_370868;
        case 0x37086cu: goto label_37086c;
        case 0x370870u: goto label_370870;
        case 0x370874u: goto label_370874;
        case 0x370878u: goto label_370878;
        case 0x37087cu: goto label_37087c;
        case 0x370880u: goto label_370880;
        case 0x370884u: goto label_370884;
        case 0x370888u: goto label_370888;
        case 0x37088cu: goto label_37088c;
        case 0x370890u: goto label_370890;
        case 0x370894u: goto label_370894;
        case 0x370898u: goto label_370898;
        case 0x37089cu: goto label_37089c;
        case 0x3708a0u: goto label_3708a0;
        case 0x3708a4u: goto label_3708a4;
        case 0x3708a8u: goto label_3708a8;
        case 0x3708acu: goto label_3708ac;
        case 0x3708b0u: goto label_3708b0;
        case 0x3708b4u: goto label_3708b4;
        case 0x3708b8u: goto label_3708b8;
        case 0x3708bcu: goto label_3708bc;
        case 0x3708c0u: goto label_3708c0;
        case 0x3708c4u: goto label_3708c4;
        case 0x3708c8u: goto label_3708c8;
        case 0x3708ccu: goto label_3708cc;
        case 0x3708d0u: goto label_3708d0;
        case 0x3708d4u: goto label_3708d4;
        case 0x3708d8u: goto label_3708d8;
        case 0x3708dcu: goto label_3708dc;
        case 0x3708e0u: goto label_3708e0;
        case 0x3708e4u: goto label_3708e4;
        case 0x3708e8u: goto label_3708e8;
        case 0x3708ecu: goto label_3708ec;
        case 0x3708f0u: goto label_3708f0;
        case 0x3708f4u: goto label_3708f4;
        case 0x3708f8u: goto label_3708f8;
        case 0x3708fcu: goto label_3708fc;
        case 0x370900u: goto label_370900;
        case 0x370904u: goto label_370904;
        case 0x370908u: goto label_370908;
        case 0x37090cu: goto label_37090c;
        case 0x370910u: goto label_370910;
        case 0x370914u: goto label_370914;
        case 0x370918u: goto label_370918;
        case 0x37091cu: goto label_37091c;
        default: break;
    }

    ctx->pc = 0x3707e0u;

label_3707e0:
    // 0x3707e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3707e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3707e4:
    // 0x3707e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3707e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3707e8:
    // 0x3707e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3707e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3707ec:
    // 0x3707ec: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
label_3707f0:
    if (ctx->pc == 0x3707F0u) {
        ctx->pc = 0x3707F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3707ECu;
        // 0x3707f0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3707F4u;
        goto label_3707f4;
    }
    ctx->pc = 0x3707ECu;
    {
        const bool branch_taken_0x3707ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3707F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3707ECu;
        // 0x3707f0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3707ec) {
            ctx->pc = 0x37081Cu;
            goto label_37081c;
        }
    }
    ctx->pc = 0x3707F4u;
label_3707f4:
    // 0x3707f4: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3707f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3707f8:
    // 0x3707f8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3707f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3707fc:
    // 0x3707fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3707fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_370800:
    // 0x370800: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370804:
    // 0x370804: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370808:
    // 0x370808: 0x60f809  jalr        $v1
label_37080c:
    if (ctx->pc == 0x37080Cu) {
        ctx->pc = 0x37080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370808u;
        // 0x37080c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370810u;
        goto label_370810;
    }
    ctx->pc = 0x370808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370810u);
        ctx->pc = 0x37080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370808u;
        // 0x37080c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370808u, 0x370810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370810u;
label_370810:
    // 0x370810: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x370810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_370814:
    // 0x370814: 0x1000003e  b           . + 4 + (0x3E << 2)
label_370818:
    if (ctx->pc == 0x370818u) {
        ctx->pc = 0x370818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370814u;
        // 0x370818: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37081Cu;
        goto label_37081c;
    }
    ctx->pc = 0x370814u;
    {
        const bool branch_taken_0x370814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370814u;
        // 0x370818: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370814) {
            ctx->pc = 0x370910u;
            goto label_370910;
        }
    }
    ctx->pc = 0x37081Cu;
label_37081c:
    // 0x37081c: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x37081cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370820:
    // 0x370820: 0x10e0003a  beqz        $a3, . + 4 + (0x3A << 2)
label_370824:
    if (ctx->pc == 0x370824u) {
        ctx->pc = 0x370824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370820u;
        // 0x370824: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370828u;
        goto label_370828;
    }
    ctx->pc = 0x370820u;
    {
        const bool branch_taken_0x370820 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x370824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370820u;
        // 0x370824: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370820) {
            ctx->pc = 0x37090Cu;
            goto label_37090c;
        }
    }
    ctx->pc = 0x370828u;
label_370828:
    // 0x370828: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
label_37082c:
    if (ctx->pc == 0x37082Cu) {
        ctx->pc = 0x37082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370828u;
        // 0x37082c: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x370830u;
        goto label_370830;
    }
    ctx->pc = 0x370828u;
    {
        const bool branch_taken_0x370828 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x37082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370828u;
        // 0x37082c: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x370828) {
            ctx->pc = 0x37085Cu;
            goto label_37085c;
        }
    }
    ctx->pc = 0x370830u;
label_370830:
    // 0x370830: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_370834:
    if (ctx->pc == 0x370834u) {
        ctx->pc = 0x370834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370830u;
        // 0x370834: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370838u;
        goto label_370838;
    }
    ctx->pc = 0x370830u;
    {
        const bool branch_taken_0x370830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x370834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370830u;
        // 0x370834: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370830) {
            ctx->pc = 0x370848u;
            goto label_370848;
        }
    }
    ctx->pc = 0x370838u;
label_370838:
    // 0x370838: 0x50c2000b  beql        $a2, $v0, . + 4 + (0xB << 2)
label_37083c:
    if (ctx->pc == 0x37083Cu) {
        ctx->pc = 0x37083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370838u;
        // 0x37083c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370840u;
        goto label_370840;
    }
    ctx->pc = 0x370838u;
    {
        const bool branch_taken_0x370838 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x370838) {
            ctx->pc = 0x37083Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370838u;
            // 0x37083c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370868u;
            goto label_370868;
        }
    }
    ctx->pc = 0x370840u;
label_370840:
    // 0x370840: 0x10000028  b           . + 4 + (0x28 << 2)
label_370844:
    if (ctx->pc == 0x370844u) {
        ctx->pc = 0x370848u;
        goto label_370848;
    }
    ctx->pc = 0x370840u;
    {
        const bool branch_taken_0x370840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x370840) {
            ctx->pc = 0x3708E4u;
            goto label_3708e4;
        }
    }
    ctx->pc = 0x370848u;
label_370848:
    // 0x370848: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x370848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_37084c:
    // 0x37084c: 0x50c2000d  beql        $a2, $v0, . + 4 + (0xD << 2)
label_370850:
    if (ctx->pc == 0x370850u) {
        ctx->pc = 0x370850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37084Cu;
        // 0x370850: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370854u;
        goto label_370854;
    }
    ctx->pc = 0x37084Cu;
    {
        const bool branch_taken_0x37084c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x37084c) {
            ctx->pc = 0x370850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37084Cu;
            // 0x370850: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370884u;
            goto label_370884;
        }
    }
    ctx->pc = 0x370854u;
label_370854:
    // 0x370854: 0x10000023  b           . + 4 + (0x23 << 2)
label_370858:
    if (ctx->pc == 0x370858u) {
        ctx->pc = 0x37085Cu;
        goto label_37085c;
    }
    ctx->pc = 0x370854u;
    {
        const bool branch_taken_0x370854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x370854) {
            ctx->pc = 0x3708E4u;
            goto label_3708e4;
        }
    }
    ctx->pc = 0x37085Cu;
label_37085c:
    // 0x37085c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x37085cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_370860:
    // 0x370860: 0x10000002  b           . + 4 + (0x2 << 2)
label_370864:
    if (ctx->pc == 0x370864u) {
        ctx->pc = 0x370864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370860u;
        // 0x370864: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370868u;
        goto label_370868;
    }
    ctx->pc = 0x370860u;
    {
        const bool branch_taken_0x370860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370860u;
        // 0x370864: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370860) {
            ctx->pc = 0x37086Cu;
            goto label_37086c;
        }
    }
    ctx->pc = 0x370868u;
label_370868:
    // 0x370868: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x370868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_37086c:
    // 0x37086c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37086cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370870:
    // 0x370870: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370874:
    // 0x370874: 0x60f809  jalr        $v1
label_370878:
    if (ctx->pc == 0x370878u) {
        ctx->pc = 0x370878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370874u;
        // 0x370878: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37087Cu;
        goto label_37087c;
    }
    ctx->pc = 0x370874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37087Cu);
        ctx->pc = 0x370878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370874u;
        // 0x370878: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370874u, 0x37087Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37087Cu;
label_37087c:
    // 0x37087c: 0x10000024  b           . + 4 + (0x24 << 2)
label_370880:
    if (ctx->pc == 0x370880u) {
        ctx->pc = 0x370880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37087Cu;
        // 0x370880: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370884u;
        goto label_370884;
    }
    ctx->pc = 0x37087Cu;
    {
        const bool branch_taken_0x37087c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37087Cu;
        // 0x370880: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37087c) {
            ctx->pc = 0x370910u;
            goto label_370910;
        }
    }
    ctx->pc = 0x370884u;
label_370884:
    // 0x370884: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x370884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_370888:
    // 0x370888: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x370888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_37088c:
    // 0x37088c: 0x84650008  lh          $a1, 0x8($v1)
    ctx->pc = 0x37088cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_370890:
    // 0x370890: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x370890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_370894:
    // 0x370894: 0x40f809  jalr        $v0
label_370898:
    if (ctx->pc == 0x370898u) {
        ctx->pc = 0x370898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370894u;
        // 0x370898: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37089Cu;
        goto label_37089c;
    }
    ctx->pc = 0x370894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37089Cu);
        ctx->pc = 0x370898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370894u;
        // 0x370898: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370894u, 0x37089Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37089Cu;
label_37089c:
    // 0x37089c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x37089cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3708a0:
    // 0x3708a0: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x3708a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_3708a4:
    // 0x3708a4: 0x8c650214  lw          $a1, 0x214($v1)
    ctx->pc = 0x3708a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_3708a8:
    // 0x3708a8: 0xa0f809  jalr        $a1
label_3708ac:
    if (ctx->pc == 0x3708ACu) {
        ctx->pc = 0x3708ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708A8u;
        // 0x3708ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3708B0u;
        goto label_3708b0;
    }
    ctx->pc = 0x3708A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3708B0u);
        ctx->pc = 0x3708ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708A8u;
        // 0x3708ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3708A8u, 0x3708B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3708B0u;
label_3708b0:
    // 0x3708b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3708b4:
    if (ctx->pc == 0x3708B4u) {
        ctx->pc = 0x3708B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708B0u;
        // 0x3708b4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3708B8u;
        goto label_3708b8;
    }
    ctx->pc = 0x3708B0u;
    {
        const bool branch_taken_0x3708b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3708B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708B0u;
        // 0x3708b4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3708b0) {
            ctx->pc = 0x3708C0u;
            goto label_3708c0;
        }
    }
    ctx->pc = 0x3708B8u;
label_3708b8:
    // 0x3708b8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3708bc:
    if (ctx->pc == 0x3708BCu) {
        ctx->pc = 0x3708BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708B8u;
        // 0x3708bc: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3708C0u;
        goto label_3708c0;
    }
    ctx->pc = 0x3708B8u;
    {
        const bool branch_taken_0x3708b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3708BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708B8u;
        // 0x3708bc: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3708b8) {
            ctx->pc = 0x3708C8u;
            goto label_3708c8;
        }
    }
    ctx->pc = 0x3708C0u;
label_3708c0:
    // 0x3708c0: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3708c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3708c4:
    // 0x3708c4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3708c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3708c8:
    // 0x3708c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3708c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3708cc:
    // 0x3708cc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3708ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3708d0:
    // 0x3708d0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3708d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3708d4:
    // 0x3708d4: 0x60f809  jalr        $v1
label_3708d8:
    if (ctx->pc == 0x3708D8u) {
        ctx->pc = 0x3708D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708D4u;
        // 0x3708d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3708DCu;
        goto label_3708dc;
    }
    ctx->pc = 0x3708D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3708DCu);
        ctx->pc = 0x3708D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708D4u;
        // 0x3708d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3708D4u, 0x3708DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3708DCu;
label_3708dc:
    // 0x3708dc: 0x1000000c  b           . + 4 + (0xC << 2)
label_3708e0:
    if (ctx->pc == 0x3708E0u) {
        ctx->pc = 0x3708E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708DCu;
        // 0x3708e0: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3708E4u;
        goto label_3708e4;
    }
    ctx->pc = 0x3708DCu;
    {
        const bool branch_taken_0x3708dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3708E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708DCu;
        // 0x3708e0: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3708dc) {
            ctx->pc = 0x370910u;
            goto label_370910;
        }
    }
    ctx->pc = 0x3708E4u;
label_3708e4:
    // 0x3708e4: 0x5480000a  bnel        $a0, $zero, . + 4 + (0xA << 2)
label_3708e8:
    if (ctx->pc == 0x3708E8u) {
        ctx->pc = 0x3708E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708E4u;
        // 0x3708e8: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3708ECu;
        goto label_3708ec;
    }
    ctx->pc = 0x3708E4u;
    {
        const bool branch_taken_0x3708e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3708e4) {
            ctx->pc = 0x3708E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3708E4u;
            // 0x3708e8: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370910u;
            goto label_370910;
        }
    }
    ctx->pc = 0x3708ECu;
label_3708ec:
    // 0x3708ec: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3708ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3708f0:
    // 0x3708f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3708f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3708f4:
    // 0x3708f4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3708f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3708f8:
    // 0x3708f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3708f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3708fc:
    // 0x3708fc: 0x60f809  jalr        $v1
label_370900:
    if (ctx->pc == 0x370900u) {
        ctx->pc = 0x370900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708FCu;
        // 0x370900: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370904u;
        goto label_370904;
    }
    ctx->pc = 0x3708FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370904u);
        ctx->pc = 0x370900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3708FCu;
        // 0x370900: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3708FCu, 0x370904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370904u;
label_370904:
    // 0x370904: 0x10000002  b           . + 4 + (0x2 << 2)
label_370908:
    if (ctx->pc == 0x370908u) {
        ctx->pc = 0x370908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370904u;
        // 0x370908: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37090Cu;
        goto label_37090c;
    }
    ctx->pc = 0x370904u;
    {
        const bool branch_taken_0x370904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370904u;
        // 0x370908: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370904) {
            ctx->pc = 0x370910u;
            goto label_370910;
        }
    }
    ctx->pc = 0x37090Cu;
label_37090c:
    // 0x37090c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x37090cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_370910:
    // 0x370910: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x370910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370914:
    // 0x370914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370918:
    // 0x370918: 0x3e00008  jr          $ra
label_37091c:
    if (ctx->pc == 0x37091Cu) {
        ctx->pc = 0x37091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370918u;
        // 0x37091c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370920u;
        goto label_fallthrough_0x370918;
    }
    ctx->pc = 0x370918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370918u;
        // 0x37091c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x370918:
    ctx->pc = 0x370920u;
}
