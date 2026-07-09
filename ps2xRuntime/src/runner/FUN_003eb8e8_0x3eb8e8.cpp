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

// Function: FUN_003eb8e8
// Address: 0x3eb8e8 - 0x3eba90
void FUN_003eb8e8_0x3eb8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003eb8e8_0x3eb8e8");
#endif

    switch (ctx->pc) {
        case 0x3eb8e8u: goto label_3eb8e8;
        case 0x3eb8ecu: goto label_3eb8ec;
        case 0x3eb8f0u: goto label_3eb8f0;
        case 0x3eb8f4u: goto label_3eb8f4;
        case 0x3eb8f8u: goto label_3eb8f8;
        case 0x3eb8fcu: goto label_3eb8fc;
        case 0x3eb900u: goto label_3eb900;
        case 0x3eb904u: goto label_3eb904;
        case 0x3eb908u: goto label_3eb908;
        case 0x3eb90cu: goto label_3eb90c;
        case 0x3eb910u: goto label_3eb910;
        case 0x3eb914u: goto label_3eb914;
        case 0x3eb918u: goto label_3eb918;
        case 0x3eb91cu: goto label_3eb91c;
        case 0x3eb920u: goto label_3eb920;
        case 0x3eb924u: goto label_3eb924;
        case 0x3eb928u: goto label_3eb928;
        case 0x3eb92cu: goto label_3eb92c;
        case 0x3eb930u: goto label_3eb930;
        case 0x3eb934u: goto label_3eb934;
        case 0x3eb938u: goto label_3eb938;
        case 0x3eb93cu: goto label_3eb93c;
        case 0x3eb940u: goto label_3eb940;
        case 0x3eb944u: goto label_3eb944;
        case 0x3eb948u: goto label_3eb948;
        case 0x3eb94cu: goto label_3eb94c;
        case 0x3eb950u: goto label_3eb950;
        case 0x3eb954u: goto label_3eb954;
        case 0x3eb958u: goto label_3eb958;
        case 0x3eb95cu: goto label_3eb95c;
        case 0x3eb960u: goto label_3eb960;
        case 0x3eb964u: goto label_3eb964;
        case 0x3eb968u: goto label_3eb968;
        case 0x3eb96cu: goto label_3eb96c;
        case 0x3eb970u: goto label_3eb970;
        case 0x3eb974u: goto label_3eb974;
        case 0x3eb978u: goto label_3eb978;
        case 0x3eb97cu: goto label_3eb97c;
        case 0x3eb980u: goto label_3eb980;
        case 0x3eb984u: goto label_3eb984;
        case 0x3eb988u: goto label_3eb988;
        case 0x3eb98cu: goto label_3eb98c;
        case 0x3eb990u: goto label_3eb990;
        case 0x3eb994u: goto label_3eb994;
        case 0x3eb998u: goto label_3eb998;
        case 0x3eb99cu: goto label_3eb99c;
        case 0x3eb9a0u: goto label_3eb9a0;
        case 0x3eb9a4u: goto label_3eb9a4;
        case 0x3eb9a8u: goto label_3eb9a8;
        case 0x3eb9acu: goto label_3eb9ac;
        case 0x3eb9b0u: goto label_3eb9b0;
        case 0x3eb9b4u: goto label_3eb9b4;
        case 0x3eb9b8u: goto label_3eb9b8;
        case 0x3eb9bcu: goto label_3eb9bc;
        case 0x3eb9c0u: goto label_3eb9c0;
        case 0x3eb9c4u: goto label_3eb9c4;
        case 0x3eb9c8u: goto label_3eb9c8;
        case 0x3eb9ccu: goto label_3eb9cc;
        case 0x3eb9d0u: goto label_3eb9d0;
        case 0x3eb9d4u: goto label_3eb9d4;
        case 0x3eb9d8u: goto label_3eb9d8;
        case 0x3eb9dcu: goto label_3eb9dc;
        case 0x3eb9e0u: goto label_3eb9e0;
        case 0x3eb9e4u: goto label_3eb9e4;
        case 0x3eb9e8u: goto label_3eb9e8;
        case 0x3eb9ecu: goto label_3eb9ec;
        case 0x3eb9f0u: goto label_3eb9f0;
        case 0x3eb9f4u: goto label_3eb9f4;
        case 0x3eb9f8u: goto label_3eb9f8;
        case 0x3eb9fcu: goto label_3eb9fc;
        case 0x3eba00u: goto label_3eba00;
        case 0x3eba04u: goto label_3eba04;
        case 0x3eba08u: goto label_3eba08;
        case 0x3eba0cu: goto label_3eba0c;
        case 0x3eba10u: goto label_3eba10;
        case 0x3eba14u: goto label_3eba14;
        case 0x3eba18u: goto label_3eba18;
        case 0x3eba1cu: goto label_3eba1c;
        case 0x3eba20u: goto label_3eba20;
        case 0x3eba24u: goto label_3eba24;
        case 0x3eba28u: goto label_3eba28;
        case 0x3eba2cu: goto label_3eba2c;
        case 0x3eba30u: goto label_3eba30;
        case 0x3eba34u: goto label_3eba34;
        case 0x3eba38u: goto label_3eba38;
        case 0x3eba3cu: goto label_3eba3c;
        case 0x3eba40u: goto label_3eba40;
        case 0x3eba44u: goto label_3eba44;
        case 0x3eba48u: goto label_3eba48;
        case 0x3eba4cu: goto label_3eba4c;
        case 0x3eba50u: goto label_3eba50;
        case 0x3eba54u: goto label_3eba54;
        case 0x3eba58u: goto label_3eba58;
        case 0x3eba5cu: goto label_3eba5c;
        case 0x3eba60u: goto label_3eba60;
        case 0x3eba64u: goto label_3eba64;
        case 0x3eba68u: goto label_3eba68;
        case 0x3eba6cu: goto label_3eba6c;
        case 0x3eba70u: goto label_3eba70;
        case 0x3eba74u: goto label_3eba74;
        case 0x3eba78u: goto label_3eba78;
        case 0x3eba7cu: goto label_3eba7c;
        case 0x3eba80u: goto label_3eba80;
        case 0x3eba84u: goto label_3eba84;
        case 0x3eba88u: goto label_3eba88;
        case 0x3eba8cu: goto label_3eba8c;
        default: break;
    }

    ctx->pc = 0x3eb8e8u;

label_3eb8e8:
    // 0x3eb8e8: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x3eb8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
label_3eb8ec:
    // 0x3eb8ec: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eb8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3eb8f0:
    // 0x3eb8f0: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x3eb8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
label_3eb8f4:
    // 0x3eb8f4: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x3eb8f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
label_3eb8f8:
    // 0x3eb8f8: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x3eb8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
label_3eb8fc:
    // 0x3eb8fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3eb8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3eb900:
    // 0x3eb900: 0x90431548  lbu         $v1, 0x1548($v0)
    ctx->pc = 0x3eb900u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5448)));
label_3eb904:
    // 0x3eb904: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3eb904u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eb908:
    // 0x3eb908: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x3eb908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
label_3eb90c:
    // 0x3eb90c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eb90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eb910:
    // 0x3eb910: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x3eb910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
label_3eb914:
    // 0x3eb914: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3eb914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3eb918:
    // 0x3eb918: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x3eb918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
label_3eb91c:
    // 0x3eb91c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x3eb91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_3eb920:
    // 0x3eb920: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x3eb920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
label_3eb924:
    // 0x3eb924: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3eb924u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eb928:
    // 0x3eb928: 0xc1eb53a  jal         func_7AD4E8
label_3eb92c:
    if (ctx->pc == 0x3EB92Cu) {
        ctx->pc = 0x3EB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB928u;
        // 0x3eb92c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB930u;
        goto label_3eb930;
    }
    ctx->pc = 0x3EB928u;
    SET_GPR_U32(ctx, 31, 0x3EB930u);
    ctx->pc = 0x3EB92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB928u;
    // 0x3eb92c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EB928u, 0x3EB930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB930u;
label_3eb930:
    // 0x3eb930: 0xc0fa596  jal         func_3E9658
label_3eb934:
    if (ctx->pc == 0x3EB934u) {
        ctx->pc = 0x3EB934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB930u;
        // 0x3eb934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB938u;
        goto label_3eb938;
    }
    ctx->pc = 0x3EB930u;
    SET_GPR_U32(ctx, 31, 0x3EB938u);
    ctx->pc = 0x3EB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB930u;
    // 0x3eb934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9658u, 0x3EB930u, 0x3EB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB938u;
label_3eb938:
    // 0x3eb938: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
label_3eb93c:
    if (ctx->pc == 0x3EB93Cu) {
        ctx->pc = 0x3EB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB938u;
        // 0x3eb93c: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB940u;
        goto label_3eb940;
    }
    ctx->pc = 0x3EB938u;
    {
        const bool branch_taken_0x3eb938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB938u;
        // 0x3eb93c: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb938) {
            ctx->pc = 0x3EBA74u;
            goto label_3eba74;
        }
    }
    ctx->pc = 0x3EB940u;
label_3eb940:
    // 0x3eb940: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3eb940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3eb944:
    // 0x3eb944: 0x1262004b  beq         $s3, $v0, . + 4 + (0x4B << 2)
label_3eb948:
    if (ctx->pc == 0x3EB948u) {
        ctx->pc = 0x3EB948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB944u;
        // 0x3eb948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB94Cu;
        goto label_3eb94c;
    }
    ctx->pc = 0x3EB944u;
    {
        const bool branch_taken_0x3eb944 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EB948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB944u;
        // 0x3eb948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb944) {
            ctx->pc = 0x3EBA74u;
            goto label_3eba74;
        }
    }
    ctx->pc = 0x3EB94Cu;
label_3eb94c:
    // 0x3eb94c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eb94cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eb950:
    // 0x3eb950: 0xc0fa634  jal         func_3E98D0
label_3eb954:
    if (ctx->pc == 0x3EB954u) {
        ctx->pc = 0x3EB954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB950u;
        // 0x3eb954: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB958u;
        goto label_3eb958;
    }
    ctx->pc = 0x3EB950u;
    SET_GPR_U32(ctx, 31, 0x3EB958u);
    ctx->pc = 0x3EB954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB950u;
    // 0x3eb954: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E98D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E98D0u, 0x3EB950u, 0x3EB958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB958u;
label_3eb958:
    // 0x3eb958: 0xc0fa5fc  jal         func_3E97F0
label_3eb95c:
    if (ctx->pc == 0x3EB95Cu) {
        ctx->pc = 0x3EB95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB958u;
        // 0x3eb95c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB960u;
        goto label_3eb960;
    }
    ctx->pc = 0x3EB958u;
    SET_GPR_U32(ctx, 31, 0x3EB960u);
    ctx->pc = 0x3EB95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB958u;
    // 0x3eb95c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97F0u, 0x3EB958u, 0x3EB960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB960u;
label_3eb960:
    // 0x3eb960: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3eb960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eb964:
    // 0x3eb964: 0x1213000f  beq         $s0, $s3, . + 4 + (0xF << 2)
label_3eb968:
    if (ctx->pc == 0x3EB968u) {
        ctx->pc = 0x3EB968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB964u;
        // 0x3eb968: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB96Cu;
        goto label_3eb96c;
    }
    ctx->pc = 0x3EB964u;
    {
        const bool branch_taken_0x3eb964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x3EB968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB964u;
        // 0x3eb968: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb964) {
            ctx->pc = 0x3EB9A4u;
            goto label_3eb9a4;
        }
    }
    ctx->pc = 0x3EB96Cu;
label_3eb96c:
    // 0x3eb96c: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
label_3eb970:
    if (ctx->pc == 0x3EB970u) {
        ctx->pc = 0x3EB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB96Cu;
        // 0x3eb970: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB974u;
        goto label_3eb974;
    }
    ctx->pc = 0x3EB96Cu;
    {
        const bool branch_taken_0x3eb96c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB96Cu;
        // 0x3eb970: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb96c) {
            ctx->pc = 0x3EB9A8u;
            goto label_3eb9a8;
        }
    }
    ctx->pc = 0x3EB974u;
label_3eb974:
    // 0x3eb974: 0xc0fa594  jal         func_3E9650
label_3eb978:
    if (ctx->pc == 0x3EB978u) {
        ctx->pc = 0x3EB978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB974u;
        // 0x3eb978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB97Cu;
        goto label_3eb97c;
    }
    ctx->pc = 0x3EB974u;
    SET_GPR_U32(ctx, 31, 0x3EB97Cu);
    ctx->pc = 0x3EB978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB974u;
    // 0x3eb978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9650u, 0x3EB974u, 0x3EB97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB97Cu;
label_3eb97c:
    // 0x3eb97c: 0x3a080001  xori        $t0, $s0, 0x1
    ctx->pc = 0x3eb97cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_3eb980:
    // 0x3eb980: 0x8e43024c  lw          $v1, 0x24C($s2)
    ctx->pc = 0x3eb980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 588)));
label_3eb984:
    // 0x3eb984: 0x8e440250  lw          $a0, 0x250($s2)
    ctx->pc = 0x3eb984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 592)));
label_3eb988:
    // 0x3eb988: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3eb988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eb98c:
    // 0x3eb98c: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x3eb98cu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3eb990:
    // 0x3eb990: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eb990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eb994:
    // 0x3eb994: 0x60f809  jalr        $v1
label_3eb998:
    if (ctx->pc == 0x3EB998u) {
        ctx->pc = 0x3EB998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB994u;
        // 0x3eb998: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB99Cu;
        goto label_3eb99c;
    }
    ctx->pc = 0x3EB994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3EB99Cu);
        ctx->pc = 0x3EB998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB994u;
        // 0x3eb998: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB994u, 0x3EB99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EB99Cu;
label_3eb99c:
    // 0x3eb99c: 0x1000000b  b           . + 4 + (0xB << 2)
label_3eb9a0:
    if (ctx->pc == 0x3EB9A0u) {
        ctx->pc = 0x3EB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB99Cu;
        // 0x3eb9a0: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9A4u;
        goto label_3eb9a4;
    }
    ctx->pc = 0x3EB99Cu;
    {
        const bool branch_taken_0x3eb99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB99Cu;
        // 0x3eb9a0: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb99c) {
            ctx->pc = 0x3EB9CCu;
            goto label_3eb9cc;
        }
    }
    ctx->pc = 0x3EB9A4u;
label_3eb9a4:
    // 0x3eb9a4: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x3eb9a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_3eb9a8:
    // 0x3eb9a8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_3eb9ac:
    if (ctx->pc == 0x3EB9ACu) {
        ctx->pc = 0x3EB9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9A8u;
        // 0x3eb9ac: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9B0u;
        goto label_3eb9b0;
    }
    ctx->pc = 0x3EB9A8u;
    {
        const bool branch_taken_0x3eb9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9A8u;
        // 0x3eb9ac: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb9a8) {
            ctx->pc = 0x3EBA74u;
            goto label_3eba74;
        }
    }
    ctx->pc = 0x3EB9B0u;
label_3eb9b0:
    // 0x3eb9b0: 0xc1eb99e  jal         func_7AE678
label_3eb9b4:
    if (ctx->pc == 0x3EB9B4u) {
        ctx->pc = 0x3EB9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9B0u;
        // 0x3eb9b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9B8u;
        goto label_3eb9b8;
    }
    ctx->pc = 0x3EB9B0u;
    SET_GPR_U32(ctx, 31, 0x3EB9B8u);
    ctx->pc = 0x3EB9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB9B0u;
    // 0x3eb9b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EB9B0u, 0x3EB9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB9B8u;
label_3eb9b8:
    // 0x3eb9b8: 0x2c4200bf  sltiu       $v0, $v0, 0xBF
    ctx->pc = 0x3eb9b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)191) ? 1 : 0);
label_3eb9bc:
    // 0x3eb9bc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3eb9c0:
    if (ctx->pc == 0x3EB9C0u) {
        ctx->pc = 0x3EB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9BCu;
        // 0x3eb9c0: 0xa3a000bf  sb          $zero, 0xBF($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 191), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9C4u;
        goto label_3eb9c4;
    }
    ctx->pc = 0x3EB9BCu;
    {
        const bool branch_taken_0x3eb9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eb9bc) {
            ctx->pc = 0x3EB9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EB9BCu;
            // 0x3eb9c0: 0xa3a000bf  sb          $zero, 0xBF($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 191), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EB9C4u;
            goto label_3eb9c4;
        }
    }
    ctx->pc = 0x3EB9C4u;
label_3eb9c4:
    // 0x3eb9c4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x3eb9c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3eb9c8:
    // 0x3eb9c8: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x3eb9c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_3eb9cc:
    // 0x3eb9cc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_3eb9d0:
    if (ctx->pc == 0x3EB9D0u) {
        ctx->pc = 0x3EB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9CCu;
        // 0x3eb9d0: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9D4u;
        goto label_3eb9d4;
    }
    ctx->pc = 0x3EB9CCu;
    {
        const bool branch_taken_0x3eb9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9CCu;
        // 0x3eb9d0: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb9cc) {
            ctx->pc = 0x3EBA70u;
            goto label_3eba70;
        }
    }
    ctx->pc = 0x3EB9D4u;
label_3eb9d4:
    // 0x3eb9d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eb9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eb9d8:
    // 0x3eb9d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3eb9d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3eb9dc:
    // 0x3eb9dc: 0xc1eb53a  jal         func_7AD4E8
label_3eb9e0:
    if (ctx->pc == 0x3EB9E0u) {
        ctx->pc = 0x3EB9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9DCu;
        // 0x3eb9e0: 0x240600e4  addiu       $a2, $zero, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB9E4u;
        goto label_3eb9e4;
    }
    ctx->pc = 0x3EB9DCu;
    SET_GPR_U32(ctx, 31, 0x3EB9E4u);
    ctx->pc = 0x3EB9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB9DCu;
    // 0x3eb9e0: 0x240600e4  addiu       $a2, $zero, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EB9DCu, 0x3EB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB9E4u;
label_3eb9e4:
    // 0x3eb9e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3eb9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eb9e8:
    // 0x3eb9e8: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x3eb9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_3eb9ec:
    // 0x3eb9ec: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3eb9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3eb9f0:
    // 0x3eb9f0: 0x24030bb8  addiu       $v1, $zero, 0xBB8
    ctx->pc = 0x3eb9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
label_3eb9f4:
    // 0x3eb9f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eb9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eb9f8:
    // 0x3eb9f8: 0xa7a20104  sh          $v0, 0x104($sp)
    ctx->pc = 0x3eb9f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 260), (uint16_t)GPR_U32(ctx, 2));
label_3eb9fc:
    // 0x3eb9fc: 0xc0fd8b2  jal         func_3F62C8
label_3eba00:
    if (ctx->pc == 0x3EBA00u) {
        ctx->pc = 0x3EBA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB9FCu;
        // 0x3eba00: 0xa7a30106  sh          $v1, 0x106($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 262), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA04u;
        goto label_3eba04;
    }
    ctx->pc = 0x3EB9FCu;
    SET_GPR_U32(ctx, 31, 0x3EBA04u);
    ctx->pc = 0x3EBA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB9FCu;
    // 0x3eba00: 0xa7a30106  sh          $v1, 0x106($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 262), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F62C8u, 0x3EB9FCu, 0x3EBA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA04u;
label_3eba04:
    // 0x3eba04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eba04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eba08:
    // 0x3eba08: 0xc0fd912  jal         func_3F6448
label_3eba0c:
    if (ctx->pc == 0x3EBA0Cu) {
        ctx->pc = 0x3EBA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA08u;
        // 0x3eba0c: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA10u;
        goto label_3eba10;
    }
    ctx->pc = 0x3EBA08u;
    SET_GPR_U32(ctx, 31, 0x3EBA10u);
    ctx->pc = 0x3EBA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBA08u;
    // 0x3eba0c: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6448u, 0x3EBA08u, 0x3EBA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA10u;
label_3eba10:
    // 0x3eba10: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
label_3eba14:
    if (ctx->pc == 0x3EBA14u) {
        ctx->pc = 0x3EBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA10u;
        // 0x3eba14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA18u;
        goto label_3eba18;
    }
    ctx->pc = 0x3EBA10u;
    {
        const bool branch_taken_0x3eba10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA10u;
        // 0x3eba14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eba10) {
            ctx->pc = 0x3EBA30u;
            goto label_3eba30;
        }
    }
    ctx->pc = 0x3EBA18u;
label_3eba18:
    // 0x3eba18: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3eba18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3eba1c:
    // 0x3eba1c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3eba1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eba20:
    // 0x3eba20: 0xc0fad16  jal         func_3EB458
label_3eba24:
    if (ctx->pc == 0x3EBA24u) {
        ctx->pc = 0x3EBA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA20u;
        // 0x3eba24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA28u;
        goto label_3eba28;
    }
    ctx->pc = 0x3EBA20u;
    SET_GPR_U32(ctx, 31, 0x3EBA28u);
    ctx->pc = 0x3EBA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBA20u;
    // 0x3eba24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB458u, 0x3EBA20u, 0x3EBA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA28u;
label_3eba28:
    // 0x3eba28: 0x1000000b  b           . + 4 + (0xB << 2)
label_3eba2c:
    if (ctx->pc == 0x3EBA2Cu) {
        ctx->pc = 0x3EBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA28u;
        // 0x3eba2c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA30u;
        goto label_3eba30;
    }
    ctx->pc = 0x3EBA28u;
    {
        const bool branch_taken_0x3eba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA28u;
        // 0x3eba2c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eba28) {
            ctx->pc = 0x3EBA58u;
            goto label_3eba58;
        }
    }
    ctx->pc = 0x3EBA30u;
label_3eba30:
    // 0x3eba30: 0xc0fad24  jal         func_3EB490
label_3eba34:
    if (ctx->pc == 0x3EBA34u) {
        ctx->pc = 0x3EBA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA30u;
        // 0x3eba34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA38u;
        goto label_3eba38;
    }
    ctx->pc = 0x3EBA30u;
    SET_GPR_U32(ctx, 31, 0x3EBA38u);
    ctx->pc = 0x3EBA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBA30u;
    // 0x3eba34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB490u, 0x3EBA30u, 0x3EBA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA38u;
label_3eba38:
    // 0x3eba38: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3eba3c:
    if (ctx->pc == 0x3EBA3Cu) {
        ctx->pc = 0x3EBA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA38u;
        // 0x3eba3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA40u;
        goto label_3eba40;
    }
    ctx->pc = 0x3EBA38u;
    {
        const bool branch_taken_0x3eba38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EBA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA38u;
        // 0x3eba3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eba38) {
            ctx->pc = 0x3EBA5Cu;
            goto label_3eba5c;
        }
    }
    ctx->pc = 0x3EBA40u;
label_3eba40:
    // 0x3eba40: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x3eba40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3eba44:
    // 0x3eba44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eba44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eba48:
    // 0x3eba48: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3eba48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eba4c:
    // 0x3eba4c: 0xc0fad6c  jal         func_3EB5B0
label_3eba50:
    if (ctx->pc == 0x3EBA50u) {
        ctx->pc = 0x3EBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA4Cu;
        // 0x3eba50: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA54u;
        goto label_3eba54;
    }
    ctx->pc = 0x3EBA4Cu;
    SET_GPR_U32(ctx, 31, 0x3EBA54u);
    ctx->pc = 0x3EBA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBA4Cu;
    // 0x3eba50: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB5B0u, 0x3EBA4Cu, 0x3EBA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA54u;
label_3eba54:
    // 0x3eba54: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x3eba54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3eba58:
    // 0x3eba58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3eba58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3eba5c:
    // 0x3eba5c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
label_3eba60:
    if (ctx->pc == 0x3EBA60u) {
        ctx->pc = 0x3EBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA5Cu;
        // 0x3eba60: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA64u;
        goto label_3eba64;
    }
    ctx->pc = 0x3EBA5Cu;
    {
        const bool branch_taken_0x3eba5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA5Cu;
        // 0x3eba60: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eba5c) {
            ctx->pc = 0x3EBA74u;
            goto label_3eba74;
        }
    }
    ctx->pc = 0x3EBA64u;
label_3eba64:
    // 0x3eba64: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3eba64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3eba68:
    // 0x3eba68: 0xc0fd70c  jal         func_3F5C30
label_3eba6c:
    if (ctx->pc == 0x3EBA6Cu) {
        ctx->pc = 0x3EBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA68u;
        // 0x3eba6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA70u;
        goto label_3eba70;
    }
    ctx->pc = 0x3EBA68u;
    SET_GPR_U32(ctx, 31, 0x3EBA70u);
    ctx->pc = 0x3EBA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBA68u;
    // 0x3eba6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5C30u, 0x3EBA68u, 0x3EBA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBA70u;
label_3eba70:
    // 0x3eba70: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x3eba70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_3eba74:
    // 0x3eba74: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x3eba74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_3eba78:
    // 0x3eba78: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x3eba78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_3eba7c:
    // 0x3eba7c: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x3eba7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_3eba80:
    // 0x3eba80: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x3eba80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_3eba84:
    // 0x3eba84: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x3eba84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
label_3eba88:
    // 0x3eba88: 0x3e00008  jr          $ra
label_3eba8c:
    if (ctx->pc == 0x3EBA8Cu) {
        ctx->pc = 0x3EBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA88u;
        // 0x3eba8c: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EBA90u;
        goto label_fallthrough_0x3eba88;
    }
    ctx->pc = 0x3EBA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBA88u;
        // 0x3eba8c: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EBA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3eba88:
    ctx->pc = 0x3EBA90u;
}
