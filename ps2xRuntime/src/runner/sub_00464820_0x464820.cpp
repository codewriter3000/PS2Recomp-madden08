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

// Function: sub_00464820
// Address: 0x464820 - 0x4649e8
void sub_00464820_0x464820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00464820_0x464820");
#endif

    switch (ctx->pc) {
        case 0x464820u: goto label_464820;
        case 0x464824u: goto label_464824;
        case 0x464828u: goto label_464828;
        case 0x46482cu: goto label_46482c;
        case 0x464830u: goto label_464830;
        case 0x464834u: goto label_464834;
        case 0x464838u: goto label_464838;
        case 0x46483cu: goto label_46483c;
        case 0x464840u: goto label_464840;
        case 0x464844u: goto label_464844;
        case 0x464848u: goto label_464848;
        case 0x46484cu: goto label_46484c;
        case 0x464850u: goto label_464850;
        case 0x464854u: goto label_464854;
        case 0x464858u: goto label_464858;
        case 0x46485cu: goto label_46485c;
        case 0x464860u: goto label_464860;
        case 0x464864u: goto label_464864;
        case 0x464868u: goto label_464868;
        case 0x46486cu: goto label_46486c;
        case 0x464870u: goto label_464870;
        case 0x464874u: goto label_464874;
        case 0x464878u: goto label_464878;
        case 0x46487cu: goto label_46487c;
        case 0x464880u: goto label_464880;
        case 0x464884u: goto label_464884;
        case 0x464888u: goto label_464888;
        case 0x46488cu: goto label_46488c;
        case 0x464890u: goto label_464890;
        case 0x464894u: goto label_464894;
        case 0x464898u: goto label_464898;
        case 0x46489cu: goto label_46489c;
        case 0x4648a0u: goto label_4648a0;
        case 0x4648a4u: goto label_4648a4;
        case 0x4648a8u: goto label_4648a8;
        case 0x4648acu: goto label_4648ac;
        case 0x4648b0u: goto label_4648b0;
        case 0x4648b4u: goto label_4648b4;
        case 0x4648b8u: goto label_4648b8;
        case 0x4648bcu: goto label_4648bc;
        case 0x4648c0u: goto label_4648c0;
        case 0x4648c4u: goto label_4648c4;
        case 0x4648c8u: goto label_4648c8;
        case 0x4648ccu: goto label_4648cc;
        case 0x4648d0u: goto label_4648d0;
        case 0x4648d4u: goto label_4648d4;
        case 0x4648d8u: goto label_4648d8;
        case 0x4648dcu: goto label_4648dc;
        case 0x4648e0u: goto label_4648e0;
        case 0x4648e4u: goto label_4648e4;
        case 0x4648e8u: goto label_4648e8;
        case 0x4648ecu: goto label_4648ec;
        case 0x4648f0u: goto label_4648f0;
        case 0x4648f4u: goto label_4648f4;
        case 0x4648f8u: goto label_4648f8;
        case 0x4648fcu: goto label_4648fc;
        case 0x464900u: goto label_464900;
        case 0x464904u: goto label_464904;
        case 0x464908u: goto label_464908;
        case 0x46490cu: goto label_46490c;
        case 0x464910u: goto label_464910;
        case 0x464914u: goto label_464914;
        case 0x464918u: goto label_464918;
        case 0x46491cu: goto label_46491c;
        case 0x464920u: goto label_464920;
        case 0x464924u: goto label_464924;
        case 0x464928u: goto label_464928;
        case 0x46492cu: goto label_46492c;
        case 0x464930u: goto label_464930;
        case 0x464934u: goto label_464934;
        case 0x464938u: goto label_464938;
        case 0x46493cu: goto label_46493c;
        case 0x464940u: goto label_464940;
        case 0x464944u: goto label_464944;
        case 0x464948u: goto label_464948;
        case 0x46494cu: goto label_46494c;
        case 0x464950u: goto label_464950;
        case 0x464954u: goto label_464954;
        case 0x464958u: goto label_464958;
        case 0x46495cu: goto label_46495c;
        case 0x464960u: goto label_464960;
        case 0x464964u: goto label_464964;
        case 0x464968u: goto label_464968;
        case 0x46496cu: goto label_46496c;
        case 0x464970u: goto label_464970;
        case 0x464974u: goto label_464974;
        case 0x464978u: goto label_464978;
        case 0x46497cu: goto label_46497c;
        case 0x464980u: goto label_464980;
        case 0x464984u: goto label_464984;
        case 0x464988u: goto label_464988;
        case 0x46498cu: goto label_46498c;
        case 0x464990u: goto label_464990;
        case 0x464994u: goto label_464994;
        case 0x464998u: goto label_464998;
        case 0x46499cu: goto label_46499c;
        case 0x4649a0u: goto label_4649a0;
        case 0x4649a4u: goto label_4649a4;
        case 0x4649a8u: goto label_4649a8;
        case 0x4649acu: goto label_4649ac;
        case 0x4649b0u: goto label_4649b0;
        case 0x4649b4u: goto label_4649b4;
        case 0x4649b8u: goto label_4649b8;
        case 0x4649bcu: goto label_4649bc;
        case 0x4649c0u: goto label_4649c0;
        case 0x4649c4u: goto label_4649c4;
        case 0x4649c8u: goto label_4649c8;
        case 0x4649ccu: goto label_4649cc;
        case 0x4649d0u: goto label_4649d0;
        case 0x4649d4u: goto label_4649d4;
        case 0x4649d8u: goto label_4649d8;
        case 0x4649dcu: goto label_4649dc;
        case 0x4649e0u: goto label_4649e0;
        case 0x4649e4u: goto label_4649e4;
        default: break;
    }

    ctx->pc = 0x464820u;

label_464820:
    // 0x464820: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x464820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_464824:
    // 0x464824: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x464824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_464828:
    // 0x464828: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x464828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_46482c:
    // 0x46482c: 0x24426900  addiu       $v0, $v0, 0x6900
    ctx->pc = 0x46482cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26880));
label_464830:
    // 0x464830: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x464830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_464834:
    // 0x464834: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464838:
    // 0x464838: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x464838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_46483c:
    // 0x46483c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x46483cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_464840:
    // 0x464840: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x464840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_464844:
    // 0x464844: 0x248a68c8  addiu       $t2, $a0, 0x68C8
    ctx->pc = 0x464844u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 26824));
label_464848:
    // 0x464848: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x464848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_46484c:
    // 0x46484c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46484cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_464850:
    // 0x464850: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
label_464854:
    if (ctx->pc == 0x464854u) {
        ctx->pc = 0x464854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464850u;
        // 0x464854: 0xac6a0000  sw          $t2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464858u;
        goto label_464858;
    }
    ctx->pc = 0x464850u;
    {
        const bool branch_taken_0x464850 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x464854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464850u;
        // 0x464854: 0xac6a0000  sw          $t2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464850) {
            ctx->pc = 0x4648B0u;
            goto label_4648b0;
        }
    }
    ctx->pc = 0x464858u;
label_464858:
    // 0x464858: 0xdc8568c8  ld          $a1, 0x68C8($a0)
    ctx->pc = 0x464858u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 26824)));
label_46485c:
    // 0x46485c: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x46485cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
label_464860:
    // 0x464860: 0xdd430030  ld          $v1, 0x30($t2)
    ctx->pc = 0x464860u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 48)));
label_464864:
    // 0x464864: 0xdd460008  ld          $a2, 0x8($t2)
    ctx->pc = 0x464864u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 8)));
label_464868:
    // 0x464868: 0xdd470010  ld          $a3, 0x10($t2)
    ctx->pc = 0x464868u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 16)));
label_46486c:
    // 0x46486c: 0xdd480018  ld          $t0, 0x18($t2)
    ctx->pc = 0x46486cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 24)));
label_464870:
    // 0x464870: 0xdd490020  ld          $t1, 0x20($t2)
    ctx->pc = 0x464870u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 32)));
label_464874:
    // 0x464874: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x464874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_464878:
    // 0x464878: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x464878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
label_46487c:
    // 0x46487c: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x46487cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
label_464880:
    // 0x464880: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x464880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
label_464884:
    // 0x464884: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x464884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
label_464888:
    // 0x464888: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x464888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_46488c:
    // 0x46488c: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x46488cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
label_464890:
    // 0x464890: 0xffa90020  sd          $t1, 0x20($sp)
    ctx->pc = 0x464890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 9));
label_464894:
    // 0x464894: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x464894u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
label_464898:
    // 0x464898: 0x95430028  lhu         $v1, 0x28($t2)
    ctx->pc = 0x464898u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
label_46489c:
    // 0x46489c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x46489cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_4648a0:
    // 0x4648a0: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x4648a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_4648a4:
    // 0x4648a4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x4648a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4648a8:
    // 0x4648a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4648a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4648ac:
    // 0x4648ac: 0xa7a30028  sh          $v1, 0x28($sp)
    ctx->pc = 0x4648acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 3));
label_4648b0:
    // 0x4648b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4648b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4648b4:
    // 0x4648b4: 0xc11a8c4  jal         func_46A310
label_4648b8:
    if (ctx->pc == 0x4648B8u) {
        ctx->pc = 0x4648B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4648B4u;
        // 0x4648b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4648BCu;
        goto label_4648bc;
    }
    ctx->pc = 0x4648B4u;
    SET_GPR_U32(ctx, 31, 0x4648BCu);
    ctx->pc = 0x4648B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4648B4u;
    // 0x4648b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A310u, 0x4648B4u, 0x4648BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4648BCu;
label_4648bc:
    // 0x4648bc: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x4648bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_4648c0:
    // 0x4648c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_4648c4:
    if (ctx->pc == 0x4648C4u) {
        ctx->pc = 0x4648C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4648C0u;
        // 0x4648c4: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4648C8u;
        goto label_4648c8;
    }
    ctx->pc = 0x4648C0u;
    {
        const bool branch_taken_0x4648c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4648C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4648C0u;
        // 0x4648c4: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4648c0) {
            ctx->pc = 0x4648D8u;
            goto label_4648d8;
        }
    }
    ctx->pc = 0x4648C8u;
label_4648c8:
    // 0x4648c8: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x4648c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_4648cc:
    // 0x4648cc: 0xc119158  jal         func_464560
label_4648d0:
    if (ctx->pc == 0x4648D0u) {
        ctx->pc = 0x4648D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4648CCu;
        // 0x4648d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4648D4u;
        goto label_4648d4;
    }
    ctx->pc = 0x4648CCu;
    SET_GPR_U32(ctx, 31, 0x4648D4u);
    ctx->pc = 0x4648D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4648CCu;
    // 0x4648d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464560u, 0x4648CCu, 0x4648D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4648D4u;
label_4648d4:
    // 0x4648d4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x4648d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_4648d8:
    // 0x4648d8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_4648dc:
    if (ctx->pc == 0x4648DCu) {
        ctx->pc = 0x4648DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4648D8u;
        // 0x4648dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4648E0u;
        goto label_4648e0;
    }
    ctx->pc = 0x4648D8u;
    {
        const bool branch_taken_0x4648d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4648d8) {
            ctx->pc = 0x4648DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4648D8u;
            // 0x4648dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4648ECu;
            goto label_4648ec;
        }
    }
    ctx->pc = 0x4648E0u;
label_4648e0:
    // 0x4648e0: 0xc115cfa  jal         func_4573E8
label_4648e4:
    if (ctx->pc == 0x4648E4u) {
        ctx->pc = 0x4648E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4648E0u;
        // 0x4648e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4648E8u;
        goto label_4648e8;
    }
    ctx->pc = 0x4648E0u;
    SET_GPR_U32(ctx, 31, 0x4648E8u);
    ctx->pc = 0x4648E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4648E0u;
    // 0x4648e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4648E0u, 0x4648E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4648E8u;
label_4648e8:
    // 0x4648e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4648e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4648ec:
    // 0x4648ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4648ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4648f0:
    // 0x4648f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4648f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_4648f4:
    // 0x4648f4: 0x3e00008  jr          $ra
label_4648f8:
    if (ctx->pc == 0x4648F8u) {
        ctx->pc = 0x4648F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4648F4u;
        // 0x4648f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4648FCu;
        goto label_4648fc;
    }
    ctx->pc = 0x4648F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4648F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4648F4u;
        // 0x4648f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4648F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4648FCu;
label_4648fc:
    // 0x4648fc: 0x0  nop
    ctx->pc = 0x4648fcu;
    // NOP
label_464900:
    // 0x464900: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x464900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_464904:
    // 0x464904: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x464904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_464908:
    // 0x464908: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x464908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_46490c:
    // 0x46490c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46490cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_464910:
    // 0x464910: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x464910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464914:
    // 0x464914: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x464914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_464918:
    // 0x464918: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
label_46491c:
    if (ctx->pc == 0x46491Cu) {
        ctx->pc = 0x46491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464918u;
        // 0x46491c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464920u;
        goto label_464920;
    }
    ctx->pc = 0x464918u;
    {
        const bool branch_taken_0x464918 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x46491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464918u;
        // 0x46491c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464918) {
            ctx->pc = 0x46495Cu;
            goto label_46495c;
        }
    }
    ctx->pc = 0x464920u;
label_464920:
    // 0x464920: 0x8e4700a0  lw          $a3, 0xA0($s2)
    ctx->pc = 0x464920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
label_464924:
    // 0x464924: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
label_464928:
    if (ctx->pc == 0x464928u) {
        ctx->pc = 0x464928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464924u;
        // 0x464928: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46492Cu;
        goto label_46492c;
    }
    ctx->pc = 0x464924u;
    {
        const bool branch_taken_0x464924 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x464928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464924u;
        // 0x464928: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464924) {
            ctx->pc = 0x464944u;
            goto label_464944;
        }
    }
    ctx->pc = 0x46492Cu;
label_46492c:
    // 0x46492c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x46492cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_464930:
    // 0x464930: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x464930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_464934:
    // 0x464934: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x464934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_464938:
    // 0x464938: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x464938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_46493c:
    // 0x46493c: 0x10000013  b           . + 4 + (0x13 << 2)
label_464940:
    if (ctx->pc == 0x464940u) {
        ctx->pc = 0x464940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46493Cu;
        // 0x464940: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464944u;
        goto label_464944;
    }
    ctx->pc = 0x46493Cu;
    {
        const bool branch_taken_0x46493c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x464940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46493Cu;
        // 0x464940: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46493c) {
            ctx->pc = 0x46498Cu;
            goto label_46498c;
        }
    }
    ctx->pc = 0x464944u;
label_464944:
    // 0x464944: 0x8e47009c  lw          $a3, 0x9C($s2)
    ctx->pc = 0x464944u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
label_464948:
    // 0x464948: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
label_46494c:
    if (ctx->pc == 0x46494Cu) {
        ctx->pc = 0x46494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464948u;
        // 0x46494c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464950u;
        goto label_464950;
    }
    ctx->pc = 0x464948u;
    {
        const bool branch_taken_0x464948 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x46494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464948u;
        // 0x46494c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464948) {
            ctx->pc = 0x4649C4u;
            goto label_4649c4;
        }
    }
    ctx->pc = 0x464950u;
label_464950:
    // 0x464950: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x464950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_464954:
    // 0x464954: 0x10000016  b           . + 4 + (0x16 << 2)
label_464958:
    if (ctx->pc == 0x464958u) {
        ctx->pc = 0x46495Cu;
        goto label_46495c;
    }
    ctx->pc = 0x464954u;
    {
        const bool branch_taken_0x464954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x464954) {
            ctx->pc = 0x4649B0u;
            goto label_4649b0;
        }
    }
    ctx->pc = 0x46495Cu;
label_46495c:
    // 0x46495c: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x46495cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
label_464960:
    // 0x464960: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_464964:
    if (ctx->pc == 0x464964u) {
        ctx->pc = 0x464964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464960u;
        // 0x464964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464968u;
        goto label_464968;
    }
    ctx->pc = 0x464960u;
    {
        const bool branch_taken_0x464960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x464964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464960u;
        // 0x464964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464960) {
            ctx->pc = 0x46499Cu;
            goto label_46499c;
        }
    }
    ctx->pc = 0x464968u;
label_464968:
    // 0x464968: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x464968u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_46496c:
    // 0x46496c: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x46496cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_464970:
    // 0x464970: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x464970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_464974:
    // 0x464974: 0xc11927a  jal         func_4649E8
label_464978:
    if (ctx->pc == 0x464978u) {
        ctx->pc = 0x464978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464974u;
        // 0x464978: 0x518821  addu        $s1, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46497Cu;
        goto label_46497c;
    }
    ctx->pc = 0x464974u;
    SET_GPR_U32(ctx, 31, 0x46497Cu);
    ctx->pc = 0x464978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464974u;
    // 0x464978: 0x518821  addu        $s1, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4649E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4649E8u, 0x464974u, 0x46497Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46497Cu;
label_46497c:
    // 0x46497c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x46497cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_464980:
    // 0x464980: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x464980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_464984:
    // 0x464984: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x464984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464988:
    // 0x464988: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x464988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46498c:
    // 0x46498c: 0x60f809  jalr        $v1
label_464990:
    if (ctx->pc == 0x464990u) {
        ctx->pc = 0x464994u;
        goto label_464994;
    }
    ctx->pc = 0x46498Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x464994u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46498Cu, 0x464994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464994u;
label_464994:
    // 0x464994: 0x1000000b  b           . + 4 + (0xB << 2)
label_464998:
    if (ctx->pc == 0x464998u) {
        ctx->pc = 0x464998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464994u;
        // 0x464998: 0xae4000a0  sw          $zero, 0xA0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46499Cu;
        goto label_46499c;
    }
    ctx->pc = 0x464994u;
    {
        const bool branch_taken_0x464994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x464998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464994u;
        // 0x464998: 0xae4000a0  sw          $zero, 0xA0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464994) {
            ctx->pc = 0x4649C4u;
            goto label_4649c4;
        }
    }
    ctx->pc = 0x46499Cu;
label_46499c:
    // 0x46499c: 0x8e47009c  lw          $a3, 0x9C($s2)
    ctx->pc = 0x46499cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
label_4649a0:
    // 0x4649a0: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_4649a4:
    if (ctx->pc == 0x4649A4u) {
        ctx->pc = 0x4649A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4649A0u;
        // 0x4649a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4649A8u;
        goto label_4649a8;
    }
    ctx->pc = 0x4649A0u;
    {
        const bool branch_taken_0x4649a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4649A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4649A0u;
        // 0x4649a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4649a0) {
            ctx->pc = 0x4649C4u;
            goto label_4649c4;
        }
    }
    ctx->pc = 0x4649A8u;
label_4649a8:
    // 0x4649a8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x4649a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_4649ac:
    // 0x4649ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4649acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4649b0:
    // 0x4649b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x4649b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_4649b4:
    // 0x4649b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4649b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_4649b8:
    // 0x4649b8: 0x60f809  jalr        $v1
label_4649bc:
    if (ctx->pc == 0x4649BCu) {
        ctx->pc = 0x4649BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4649B8u;
        // 0x4649bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4649C0u;
        goto label_4649c0;
    }
    ctx->pc = 0x4649B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4649C0u);
        ctx->pc = 0x4649BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4649B8u;
        // 0x4649bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4649B8u, 0x4649C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4649C0u;
label_4649c0:
    // 0x4649c0: 0xae40009c  sw          $zero, 0x9C($s2)
    ctx->pc = 0x4649c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 0));
label_4649c4:
    // 0x4649c4: 0xc115d3c  jal         func_4574F0
label_4649c8:
    if (ctx->pc == 0x4649C8u) {
        ctx->pc = 0x4649C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4649C4u;
        // 0x4649c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4649CCu;
        goto label_4649cc;
    }
    ctx->pc = 0x4649C4u;
    SET_GPR_U32(ctx, 31, 0x4649CCu);
    ctx->pc = 0x4649C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4649C4u;
    // 0x4649c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x4649C4u, 0x4649CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4649CCu;
label_4649cc:
    // 0x4649cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4649ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4649d0:
    // 0x4649d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4649d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4649d4:
    // 0x4649d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4649d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4649d8:
    // 0x4649d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4649d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4649dc:
    // 0x4649dc: 0x3e00008  jr          $ra
label_4649e0:
    if (ctx->pc == 0x4649E0u) {
        ctx->pc = 0x4649E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4649DCu;
        // 0x4649e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4649E4u;
        goto label_4649e4;
    }
    ctx->pc = 0x4649DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4649E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4649DCu;
        // 0x4649e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4649DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4649E4u;
label_4649e4:
    // 0x4649e4: 0x0  nop
    ctx->pc = 0x4649e4u;
    // NOP
}
