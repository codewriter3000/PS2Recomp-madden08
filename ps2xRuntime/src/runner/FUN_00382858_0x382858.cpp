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

// Function: FUN_00382858
// Address: 0x382858 - 0x3829b4
void FUN_00382858_0x382858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00382858_0x382858");
#endif

    switch (ctx->pc) {
        case 0x382858u: goto label_382858;
        case 0x38285cu: goto label_38285c;
        case 0x382860u: goto label_382860;
        case 0x382864u: goto label_382864;
        case 0x382868u: goto label_382868;
        case 0x38286cu: goto label_38286c;
        case 0x382870u: goto label_382870;
        case 0x382874u: goto label_382874;
        case 0x382878u: goto label_382878;
        case 0x38287cu: goto label_38287c;
        case 0x382880u: goto label_382880;
        case 0x382884u: goto label_382884;
        case 0x382888u: goto label_382888;
        case 0x38288cu: goto label_38288c;
        case 0x382890u: goto label_382890;
        case 0x382894u: goto label_382894;
        case 0x382898u: goto label_382898;
        case 0x38289cu: goto label_38289c;
        case 0x3828a0u: goto label_3828a0;
        case 0x3828a4u: goto label_3828a4;
        case 0x3828a8u: goto label_3828a8;
        case 0x3828acu: goto label_3828ac;
        case 0x3828b0u: goto label_3828b0;
        case 0x3828b4u: goto label_3828b4;
        case 0x3828b8u: goto label_3828b8;
        case 0x3828bcu: goto label_3828bc;
        case 0x3828c0u: goto label_3828c0;
        case 0x3828c4u: goto label_3828c4;
        case 0x3828c8u: goto label_3828c8;
        case 0x3828ccu: goto label_3828cc;
        case 0x3828d0u: goto label_3828d0;
        case 0x3828d4u: goto label_3828d4;
        case 0x3828d8u: goto label_3828d8;
        case 0x3828dcu: goto label_3828dc;
        case 0x3828e0u: goto label_3828e0;
        case 0x3828e4u: goto label_3828e4;
        case 0x3828e8u: goto label_3828e8;
        case 0x3828ecu: goto label_3828ec;
        case 0x3828f0u: goto label_3828f0;
        case 0x3828f4u: goto label_3828f4;
        case 0x3828f8u: goto label_3828f8;
        case 0x3828fcu: goto label_3828fc;
        case 0x382900u: goto label_382900;
        case 0x382904u: goto label_382904;
        case 0x382908u: goto label_382908;
        case 0x38290cu: goto label_38290c;
        case 0x382910u: goto label_382910;
        case 0x382914u: goto label_382914;
        case 0x382918u: goto label_382918;
        case 0x38291cu: goto label_38291c;
        case 0x382920u: goto label_382920;
        case 0x382924u: goto label_382924;
        case 0x382928u: goto label_382928;
        case 0x38292cu: goto label_38292c;
        case 0x382930u: goto label_382930;
        case 0x382934u: goto label_382934;
        case 0x382938u: goto label_382938;
        case 0x38293cu: goto label_38293c;
        case 0x382940u: goto label_382940;
        case 0x382944u: goto label_382944;
        case 0x382948u: goto label_382948;
        case 0x38294cu: goto label_38294c;
        case 0x382950u: goto label_382950;
        case 0x382954u: goto label_382954;
        case 0x382958u: goto label_382958;
        case 0x38295cu: goto label_38295c;
        case 0x382960u: goto label_382960;
        case 0x382964u: goto label_382964;
        case 0x382968u: goto label_382968;
        case 0x38296cu: goto label_38296c;
        case 0x382970u: goto label_382970;
        case 0x382974u: goto label_382974;
        case 0x382978u: goto label_382978;
        case 0x38297cu: goto label_38297c;
        case 0x382980u: goto label_382980;
        case 0x382984u: goto label_382984;
        case 0x382988u: goto label_382988;
        case 0x38298cu: goto label_38298c;
        case 0x382990u: goto label_382990;
        case 0x382994u: goto label_382994;
        case 0x382998u: goto label_382998;
        case 0x38299cu: goto label_38299c;
        case 0x3829a0u: goto label_3829a0;
        case 0x3829a4u: goto label_3829a4;
        case 0x3829a8u: goto label_3829a8;
        case 0x3829acu: goto label_3829ac;
        case 0x3829b0u: goto label_3829b0;
        default: break;
    }

    ctx->pc = 0x382858u;

label_382858:
    // 0x382858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38285c:
    // 0x38285c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38285cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_382860:
    // 0x382860: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382864:
    // 0x382864: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x382864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_382868:
    // 0x382868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38286c:
    // 0x38286c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38286cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382870:
    // 0x382870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382874:
    // 0x382874: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x382874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_382878:
    // 0x382878: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x382878u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38287c:
    // 0x38287c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38287cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_382880:
    // 0x382880: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x382880u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_382884:
    // 0x382884: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x382884u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_382888:
    // 0x382888: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x382888u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_38288c:
    // 0x38288c: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x38288cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_382890:
    // 0x382890: 0x2442ebc8  addiu       $v0, $v0, -0x1438
    ctx->pc = 0x382890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962120));
label_382894:
    // 0x382894: 0x2463eba8  addiu       $v1, $v1, -0x1458
    ctx->pc = 0x382894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962088));
label_382898:
    // 0x382898: 0x2484eb88  addiu       $a0, $a0, -0x1478
    ctx->pc = 0x382898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962056));
label_38289c:
    // 0x38289c: 0x24c6eb68  addiu       $a2, $a2, -0x1498
    ctx->pc = 0x38289cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962024));
label_3828a0:
    // 0x3828a0: 0x24e7eb48  addiu       $a3, $a3, -0x14B8
    ctx->pc = 0x3828a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961992));
label_3828a4:
    // 0x3828a4: 0x2508eb28  addiu       $t0, $t0, -0x14D8
    ctx->pc = 0x3828a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961960));
label_3828a8:
    // 0x3828a8: 0x2529eb08  addiu       $t1, $t1, -0x14F8
    ctx->pc = 0x3828a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961928));
label_3828ac:
    // 0x3828ac: 0x254aeae8  addiu       $t2, $t2, -0x1518
    ctx->pc = 0x3828acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294961896));
label_3828b0:
    // 0x3828b0: 0x256bebe8  addiu       $t3, $t3, -0x1418
    ctx->pc = 0x3828b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294962152));
label_3828b4:
    // 0x3828b4: 0x8e0c0038  lw          $t4, 0x38($s0)
    ctx->pc = 0x3828b4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3828b8:
    // 0x3828b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3828b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3828bc:
    // 0x3828bc: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3828bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3828c0:
    // 0x3828c0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3828c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3828c4:
    // 0x3828c4: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x3828c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_3828c8:
    // 0x3828c8: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x3828c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_3828cc:
    // 0x3828cc: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x3828ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_3828d0:
    // 0x3828d0: 0xae08002c  sw          $t0, 0x2C($s0)
    ctx->pc = 0x3828d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 8));
label_3828d4:
    // 0x3828d4: 0xae090030  sw          $t1, 0x30($s0)
    ctx->pc = 0x3828d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 9));
label_3828d8:
    // 0x3828d8: 0xae0a0034  sw          $t2, 0x34($s0)
    ctx->pc = 0x3828d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 10));
label_3828dc:
    // 0x3828dc: 0x11800006  beqz        $t4, . + 4 + (0x6 << 2)
label_3828e0:
    if (ctx->pc == 0x3828E0u) {
        ctx->pc = 0x3828E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3828DCu;
        // 0x3828e0: 0xae0b0004  sw          $t3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3828E4u;
        goto label_3828e4;
    }
    ctx->pc = 0x3828DCu;
    {
        const bool branch_taken_0x3828dc = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x3828E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3828DCu;
        // 0x3828e0: 0xae0b0004  sw          $t3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3828dc) {
            ctx->pc = 0x3828F8u;
            goto label_3828f8;
        }
    }
    ctx->pc = 0x3828E4u;
label_3828e4:
    // 0x3828e4: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x3828e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_3828e8:
    // 0x3828e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3828e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3828ec:
    // 0x3828ec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3828ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3828f0:
    // 0x3828f0: 0x60f809  jalr        $v1
label_3828f4:
    if (ctx->pc == 0x3828F4u) {
        ctx->pc = 0x3828F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3828F0u;
        // 0x3828f4: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3828F8u;
        goto label_3828f8;
    }
    ctx->pc = 0x3828F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3828F8u);
        ctx->pc = 0x3828F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3828F0u;
        // 0x3828f4: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3828F0u, 0x3828F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3828F8u;
label_3828f8:
    // 0x3828f8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x3828f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3828fc:
    // 0x3828fc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_382900:
    if (ctx->pc == 0x382900u) {
        ctx->pc = 0x382900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3828FCu;
        // 0x382900: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382904u;
        goto label_382904;
    }
    ctx->pc = 0x3828FCu;
    {
        const bool branch_taken_0x3828fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3828fc) {
            ctx->pc = 0x382900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3828FCu;
            // 0x382900: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x382910u;
            goto label_382910;
        }
    }
    ctx->pc = 0x382904u;
label_382904:
    // 0x382904: 0xc115d3c  jal         func_4574F0
label_382908:
    if (ctx->pc == 0x382908u) {
        ctx->pc = 0x38290Cu;
        goto label_38290c;
    }
    ctx->pc = 0x382904u;
    SET_GPR_U32(ctx, 31, 0x38290Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x382904u, 0x38290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38290Cu;
label_38290c:
    // 0x38290c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x38290cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_382910:
    // 0x382910: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_382914:
    if (ctx->pc == 0x382914u) {
        ctx->pc = 0x382914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382910u;
        // 0x382914: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382918u;
        goto label_382918;
    }
    ctx->pc = 0x382910u;
    {
        const bool branch_taken_0x382910 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x382910) {
            ctx->pc = 0x382914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x382910u;
            // 0x382914: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
            ctx->in_delay_slot = false;
            ctx->pc = 0x382924u;
            goto label_382924;
        }
    }
    ctx->pc = 0x382918u;
label_382918:
    // 0x382918: 0xc115d3c  jal         func_4574F0
label_38291c:
    if (ctx->pc == 0x38291Cu) {
        ctx->pc = 0x382920u;
        goto label_382920;
    }
    ctx->pc = 0x382918u;
    SET_GPR_U32(ctx, 31, 0x382920u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x382918u, 0x382920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382920u;
label_382920:
    // 0x382920: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x382920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_382924:
    // 0x382924: 0xc0de708  jal         func_379C20
label_382928:
    if (ctx->pc == 0x382928u) {
        ctx->pc = 0x382928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382924u;
        // 0x382928: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38292Cu;
        goto label_38292c;
    }
    ctx->pc = 0x382924u;
    SET_GPR_U32(ctx, 31, 0x38292Cu);
    ctx->pc = 0x382928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382924u;
    // 0x382928: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379C20u, 0x382924u, 0x38292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38292Cu;
label_38292c:
    // 0x38292c: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x38292cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_382930:
    // 0x382930: 0xc0de6e4  jal         func_379B90
label_382934:
    if (ctx->pc == 0x382934u) {
        ctx->pc = 0x382934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382930u;
        // 0x382934: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382938u;
        goto label_382938;
    }
    ctx->pc = 0x382930u;
    SET_GPR_U32(ctx, 31, 0x382938u);
    ctx->pc = 0x382934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382930u;
    // 0x382934: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B90u, 0x382930u, 0x382938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382938u;
label_382938:
    // 0x382938: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x382938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_38293c:
    // 0x38293c: 0xc0de6c0  jal         func_379B00
label_382940:
    if (ctx->pc == 0x382940u) {
        ctx->pc = 0x382940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38293Cu;
        // 0x382940: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382944u;
        goto label_382944;
    }
    ctx->pc = 0x38293Cu;
    SET_GPR_U32(ctx, 31, 0x382944u);
    ctx->pc = 0x382940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38293Cu;
    // 0x382940: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B00u, 0x38293Cu, 0x382944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382944u;
label_382944:
    // 0x382944: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x382944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_382948:
    // 0x382948: 0xc0de57c  jal         func_3795F0
label_38294c:
    if (ctx->pc == 0x38294Cu) {
        ctx->pc = 0x38294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382948u;
        // 0x38294c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382950u;
        goto label_382950;
    }
    ctx->pc = 0x382948u;
    SET_GPR_U32(ctx, 31, 0x382950u);
    ctx->pc = 0x38294Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382948u;
    // 0x38294c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3795F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3795F0u, 0x382948u, 0x382950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382950u;
label_382950:
    // 0x382950: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x382950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_382954:
    // 0x382954: 0xc0de56a  jal         func_3795A8
label_382958:
    if (ctx->pc == 0x382958u) {
        ctx->pc = 0x382958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382954u;
        // 0x382958: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38295Cu;
        goto label_38295c;
    }
    ctx->pc = 0x382954u;
    SET_GPR_U32(ctx, 31, 0x38295Cu);
    ctx->pc = 0x382958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382954u;
    // 0x382958: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3795A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3795A8u, 0x382954u, 0x38295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38295Cu;
label_38295c:
    // 0x38295c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x38295cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_382960:
    // 0x382960: 0xc0de546  jal         func_379518
label_382964:
    if (ctx->pc == 0x382964u) {
        ctx->pc = 0x382964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382960u;
        // 0x382964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382968u;
        goto label_382968;
    }
    ctx->pc = 0x382960u;
    SET_GPR_U32(ctx, 31, 0x382968u);
    ctx->pc = 0x382964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382960u;
    // 0x382964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379518u, 0x382960u, 0x382968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382968u;
label_382968:
    // 0x382968: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x382968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_38296c:
    // 0x38296c: 0xc0de534  jal         func_3794D0
label_382970:
    if (ctx->pc == 0x382970u) {
        ctx->pc = 0x382970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38296Cu;
        // 0x382970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382974u;
        goto label_382974;
    }
    ctx->pc = 0x38296Cu;
    SET_GPR_U32(ctx, 31, 0x382974u);
    ctx->pc = 0x382970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38296Cu;
    // 0x382970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3794D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3794D0u, 0x38296Cu, 0x382974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382974u;
label_382974:
    // 0x382974: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x382974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_382978:
    // 0x382978: 0xc0de522  jal         func_379488
label_38297c:
    if (ctx->pc == 0x38297Cu) {
        ctx->pc = 0x38297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382978u;
        // 0x38297c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382980u;
        goto label_382980;
    }
    ctx->pc = 0x382978u;
    SET_GPR_U32(ctx, 31, 0x382980u);
    ctx->pc = 0x38297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382978u;
    // 0x38297c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379488u, 0x382978u, 0x382980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382980u;
label_382980:
    // 0x382980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x382980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_382984:
    // 0x382984: 0xc0e3ccc  jal         func_38F330
label_382988:
    if (ctx->pc == 0x382988u) {
        ctx->pc = 0x382988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382984u;
        // 0x382988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38298Cu;
        goto label_38298c;
    }
    ctx->pc = 0x382984u;
    SET_GPR_U32(ctx, 31, 0x38298Cu);
    ctx->pc = 0x382988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382984u;
    // 0x382988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x382984u, 0x38298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38298Cu;
label_38298c:
    // 0x38298c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x38298cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_382990:
    // 0x382990: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_382994:
    if (ctx->pc == 0x382994u) {
        ctx->pc = 0x382994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382990u;
        // 0x382994: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382998u;
        goto label_382998;
    }
    ctx->pc = 0x382990u;
    {
        const bool branch_taken_0x382990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x382990) {
            ctx->pc = 0x382994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x382990u;
            // 0x382994: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3829A4u;
            goto label_3829a4;
        }
    }
    ctx->pc = 0x382998u;
label_382998:
    // 0x382998: 0xc115cfa  jal         func_4573E8
label_38299c:
    if (ctx->pc == 0x38299Cu) {
        ctx->pc = 0x38299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382998u;
        // 0x38299c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3829A0u;
        goto label_3829a0;
    }
    ctx->pc = 0x382998u;
    SET_GPR_U32(ctx, 31, 0x3829A0u);
    ctx->pc = 0x38299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382998u;
    // 0x38299c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x382998u, 0x3829A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3829A0u;
label_3829a0:
    // 0x3829a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3829a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3829a4:
    // 0x3829a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3829a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3829a8:
    // 0x3829a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3829a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3829ac:
    // 0x3829ac: 0x3e00008  jr          $ra
label_3829b0:
    if (ctx->pc == 0x3829B0u) {
        ctx->pc = 0x3829B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3829ACu;
        // 0x3829b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3829B4u;
        goto label_fallthrough_0x3829ac;
    }
    ctx->pc = 0x3829ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3829B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3829ACu;
        // 0x3829b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3829ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3829ac:
    ctx->pc = 0x3829B4u;
}
