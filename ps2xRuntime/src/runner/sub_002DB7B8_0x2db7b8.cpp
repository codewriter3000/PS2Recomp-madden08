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

// Function: sub_002DB7B8
// Address: 0x2db7b8 - 0x2dba30
void sub_002DB7B8_0x2db7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DB7B8_0x2db7b8");
#endif

    switch (ctx->pc) {
        case 0x2db7b8u: goto label_2db7b8;
        case 0x2db7bcu: goto label_2db7bc;
        case 0x2db7c0u: goto label_2db7c0;
        case 0x2db7c4u: goto label_2db7c4;
        case 0x2db7c8u: goto label_2db7c8;
        case 0x2db7ccu: goto label_2db7cc;
        case 0x2db7d0u: goto label_2db7d0;
        case 0x2db7d4u: goto label_2db7d4;
        case 0x2db7d8u: goto label_2db7d8;
        case 0x2db7dcu: goto label_2db7dc;
        case 0x2db7e0u: goto label_2db7e0;
        case 0x2db7e4u: goto label_2db7e4;
        case 0x2db7e8u: goto label_2db7e8;
        case 0x2db7ecu: goto label_2db7ec;
        case 0x2db7f0u: goto label_2db7f0;
        case 0x2db7f4u: goto label_2db7f4;
        case 0x2db7f8u: goto label_2db7f8;
        case 0x2db7fcu: goto label_2db7fc;
        case 0x2db800u: goto label_2db800;
        case 0x2db804u: goto label_2db804;
        case 0x2db808u: goto label_2db808;
        case 0x2db80cu: goto label_2db80c;
        case 0x2db810u: goto label_2db810;
        case 0x2db814u: goto label_2db814;
        case 0x2db818u: goto label_2db818;
        case 0x2db81cu: goto label_2db81c;
        case 0x2db820u: goto label_2db820;
        case 0x2db824u: goto label_2db824;
        case 0x2db828u: goto label_2db828;
        case 0x2db82cu: goto label_2db82c;
        case 0x2db830u: goto label_2db830;
        case 0x2db834u: goto label_2db834;
        case 0x2db838u: goto label_2db838;
        case 0x2db83cu: goto label_2db83c;
        case 0x2db840u: goto label_2db840;
        case 0x2db844u: goto label_2db844;
        case 0x2db848u: goto label_2db848;
        case 0x2db84cu: goto label_2db84c;
        case 0x2db850u: goto label_2db850;
        case 0x2db854u: goto label_2db854;
        case 0x2db858u: goto label_2db858;
        case 0x2db85cu: goto label_2db85c;
        case 0x2db860u: goto label_2db860;
        case 0x2db864u: goto label_2db864;
        case 0x2db868u: goto label_2db868;
        case 0x2db86cu: goto label_2db86c;
        case 0x2db870u: goto label_2db870;
        case 0x2db874u: goto label_2db874;
        case 0x2db878u: goto label_2db878;
        case 0x2db87cu: goto label_2db87c;
        case 0x2db880u: goto label_2db880;
        case 0x2db884u: goto label_2db884;
        case 0x2db888u: goto label_2db888;
        case 0x2db88cu: goto label_2db88c;
        case 0x2db890u: goto label_2db890;
        case 0x2db894u: goto label_2db894;
        case 0x2db898u: goto label_2db898;
        case 0x2db89cu: goto label_2db89c;
        case 0x2db8a0u: goto label_2db8a0;
        case 0x2db8a4u: goto label_2db8a4;
        case 0x2db8a8u: goto label_2db8a8;
        case 0x2db8acu: goto label_2db8ac;
        case 0x2db8b0u: goto label_2db8b0;
        case 0x2db8b4u: goto label_2db8b4;
        case 0x2db8b8u: goto label_2db8b8;
        case 0x2db8bcu: goto label_2db8bc;
        case 0x2db8c0u: goto label_2db8c0;
        case 0x2db8c4u: goto label_2db8c4;
        case 0x2db8c8u: goto label_2db8c8;
        case 0x2db8ccu: goto label_2db8cc;
        case 0x2db8d0u: goto label_2db8d0;
        case 0x2db8d4u: goto label_2db8d4;
        case 0x2db8d8u: goto label_2db8d8;
        case 0x2db8dcu: goto label_2db8dc;
        case 0x2db8e0u: goto label_2db8e0;
        case 0x2db8e4u: goto label_2db8e4;
        case 0x2db8e8u: goto label_2db8e8;
        case 0x2db8ecu: goto label_2db8ec;
        case 0x2db8f0u: goto label_2db8f0;
        case 0x2db8f4u: goto label_2db8f4;
        case 0x2db8f8u: goto label_2db8f8;
        case 0x2db8fcu: goto label_2db8fc;
        case 0x2db900u: goto label_2db900;
        case 0x2db904u: goto label_2db904;
        case 0x2db908u: goto label_2db908;
        case 0x2db90cu: goto label_2db90c;
        case 0x2db910u: goto label_2db910;
        case 0x2db914u: goto label_2db914;
        case 0x2db918u: goto label_2db918;
        case 0x2db91cu: goto label_2db91c;
        case 0x2db920u: goto label_2db920;
        case 0x2db924u: goto label_2db924;
        case 0x2db928u: goto label_2db928;
        case 0x2db92cu: goto label_2db92c;
        case 0x2db930u: goto label_2db930;
        case 0x2db934u: goto label_2db934;
        case 0x2db938u: goto label_2db938;
        case 0x2db93cu: goto label_2db93c;
        case 0x2db940u: goto label_2db940;
        case 0x2db944u: goto label_2db944;
        case 0x2db948u: goto label_2db948;
        case 0x2db94cu: goto label_2db94c;
        case 0x2db950u: goto label_2db950;
        case 0x2db954u: goto label_2db954;
        case 0x2db958u: goto label_2db958;
        case 0x2db95cu: goto label_2db95c;
        case 0x2db960u: goto label_2db960;
        case 0x2db964u: goto label_2db964;
        case 0x2db968u: goto label_2db968;
        case 0x2db96cu: goto label_2db96c;
        case 0x2db970u: goto label_2db970;
        case 0x2db974u: goto label_2db974;
        case 0x2db978u: goto label_2db978;
        case 0x2db97cu: goto label_2db97c;
        case 0x2db980u: goto label_2db980;
        case 0x2db984u: goto label_2db984;
        case 0x2db988u: goto label_2db988;
        case 0x2db98cu: goto label_2db98c;
        case 0x2db990u: goto label_2db990;
        case 0x2db994u: goto label_2db994;
        case 0x2db998u: goto label_2db998;
        case 0x2db99cu: goto label_2db99c;
        case 0x2db9a0u: goto label_2db9a0;
        case 0x2db9a4u: goto label_2db9a4;
        case 0x2db9a8u: goto label_2db9a8;
        case 0x2db9acu: goto label_2db9ac;
        case 0x2db9b0u: goto label_2db9b0;
        case 0x2db9b4u: goto label_2db9b4;
        case 0x2db9b8u: goto label_2db9b8;
        case 0x2db9bcu: goto label_2db9bc;
        case 0x2db9c0u: goto label_2db9c0;
        case 0x2db9c4u: goto label_2db9c4;
        case 0x2db9c8u: goto label_2db9c8;
        case 0x2db9ccu: goto label_2db9cc;
        case 0x2db9d0u: goto label_2db9d0;
        case 0x2db9d4u: goto label_2db9d4;
        case 0x2db9d8u: goto label_2db9d8;
        case 0x2db9dcu: goto label_2db9dc;
        case 0x2db9e0u: goto label_2db9e0;
        case 0x2db9e4u: goto label_2db9e4;
        case 0x2db9e8u: goto label_2db9e8;
        case 0x2db9ecu: goto label_2db9ec;
        case 0x2db9f0u: goto label_2db9f0;
        case 0x2db9f4u: goto label_2db9f4;
        case 0x2db9f8u: goto label_2db9f8;
        case 0x2db9fcu: goto label_2db9fc;
        case 0x2dba00u: goto label_2dba00;
        case 0x2dba04u: goto label_2dba04;
        case 0x2dba08u: goto label_2dba08;
        case 0x2dba0cu: goto label_2dba0c;
        case 0x2dba10u: goto label_2dba10;
        case 0x2dba14u: goto label_2dba14;
        case 0x2dba18u: goto label_2dba18;
        case 0x2dba1cu: goto label_2dba1c;
        case 0x2dba20u: goto label_2dba20;
        case 0x2dba24u: goto label_2dba24;
        case 0x2dba28u: goto label_2dba28;
        case 0x2dba2cu: goto label_2dba2c;
        default: break;
    }

    ctx->pc = 0x2db7b8u;

label_2db7b8:
    // 0x2db7b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2db7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2db7bc:
    // 0x2db7bc: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2db7bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2db7c0:
    // 0x2db7c0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2db7c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2db7c4:
    // 0x2db7c4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2db7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_2db7c8:
    // 0x2db7c8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2db7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2db7cc:
    // 0x2db7cc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2db7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_2db7d0:
    // 0x2db7d0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2db7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_2db7d4:
    // 0x2db7d4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x2db7d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2db7d8:
    // 0x2db7d8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2db7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_2db7dc:
    // 0x2db7dc: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x2db7dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_2db7e0:
    // 0x2db7e0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2db7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_2db7e4:
    // 0x2db7e4: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x2db7e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_2db7e8:
    // 0x2db7e8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2db7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_2db7ec:
    // 0x2db7ec: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x2db7ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2db7f0:
    // 0x2db7f0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2db7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_2db7f4:
    // 0x2db7f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2db7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_2db7f8:
    // 0x2db7f8: 0xc0b6fda  jal         func_2DBF68
label_2db7fc:
    if (ctx->pc == 0x2DB7FCu) {
        ctx->pc = 0x2DB7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB7F8u;
        // 0x2db7fc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB800u;
        goto label_2db800;
    }
    ctx->pc = 0x2DB7F8u;
    SET_GPR_U32(ctx, 31, 0x2DB800u);
    ctx->pc = 0x2DB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB7F8u;
    // 0x2db7fc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2DB7F8u, 0x2DB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB800u;
label_2db800:
    // 0x2db800: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2db800u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2db804:
    // 0x2db804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2db804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2db808:
    // 0x2db808: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2db808u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2db80c:
    // 0x2db80c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2db80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2db810:
    // 0x2db810: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x2db810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_2db814:
    // 0x2db814: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2db814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2db818:
    // 0x2db818: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2db818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2db81c:
    // 0x2db81c: 0xc0c5c68  jal         func_3171A0
label_2db820:
    if (ctx->pc == 0x2DB820u) {
        ctx->pc = 0x2DB820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB81Cu;
        // 0x2db820: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB824u;
        goto label_2db824;
    }
    ctx->pc = 0x2DB81Cu;
    SET_GPR_U32(ctx, 31, 0x2DB824u);
    ctx->pc = 0x2DB820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB81Cu;
    // 0x2db820: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DB81Cu, 0x2DB824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB824u;
label_2db824:
    // 0x2db824: 0x8fb00030  lw          $s0, 0x30($sp)
    ctx->pc = 0x2db824u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2db828:
    // 0x2db828: 0x1200006c  beqz        $s0, . + 4 + (0x6C << 2)
label_2db82c:
    if (ctx->pc == 0x2DB82Cu) {
        ctx->pc = 0x2DB82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB828u;
        // 0x2db82c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB830u;
        goto label_2db830;
    }
    ctx->pc = 0x2DB828u;
    {
        const bool branch_taken_0x2db828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB828u;
        // 0x2db82c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db828) {
            ctx->pc = 0x2DB9DCu;
            goto label_2db9dc;
        }
    }
    ctx->pc = 0x2DB830u;
label_2db830:
    // 0x2db830: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x2db830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2db834:
    // 0x2db834: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_2db838:
    if (ctx->pc == 0x2DB838u) {
        ctx->pc = 0x2DB838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB834u;
        // 0x2db838: 0x8c420048  lw          $v0, 0x48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB83Cu;
        goto label_2db83c;
    }
    ctx->pc = 0x2DB834u;
    {
        const bool branch_taken_0x2db834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db834) {
            ctx->pc = 0x2DB838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB834u;
            // 0x2db838: 0x8c420048  lw          $v0, 0x48($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB870u;
            goto label_2db870;
        }
    }
    ctx->pc = 0x2DB83Cu;
label_2db83c:
    // 0x2db83c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2db83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2db840:
    // 0x2db840: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db840u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db844:
    // 0x2db844: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db848:
    // 0x2db848: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db84c:
    // 0x2db84c: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
label_2db850:
    if (ctx->pc == 0x2DB850u) {
        ctx->pc = 0x2DB850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB84Cu;
        // 0x2db850: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB854u;
        goto label_2db854;
    }
    ctx->pc = 0x2DB84Cu;
    {
        const bool branch_taken_0x2db84c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB84Cu;
        // 0x2db850: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db84c) {
            ctx->pc = 0x2DBA04u;
            goto label_2dba04;
        }
    }
    ctx->pc = 0x2DB854u;
label_2db854:
    // 0x2db854: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db858:
    // 0x2db858: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db85c:
    // 0x2db85c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db85cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db860:
    // 0x2db860: 0xa0f809  jalr        $a1
label_2db864:
    if (ctx->pc == 0x2DB864u) {
        ctx->pc = 0x2DB868u;
        goto label_2db868;
    }
    ctx->pc = 0x2DB860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB868u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB860u, 0x2DB868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB868u;
label_2db868:
    // 0x2db868: 0x10000067  b           . + 4 + (0x67 << 2)
label_2db86c:
    if (ctx->pc == 0x2DB86Cu) {
        ctx->pc = 0x2DB86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB868u;
        // 0x2db86c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB870u;
        goto label_2db870;
    }
    ctx->pc = 0x2DB868u;
    {
        const bool branch_taken_0x2db868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB868u;
        // 0x2db86c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db868) {
            ctx->pc = 0x2DBA08u;
            goto label_2dba08;
        }
    }
    ctx->pc = 0x2DB870u;
label_2db870:
    // 0x2db870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2db870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2db874:
    // 0x2db874: 0x8e140048  lw          $s4, 0x48($s0)
    ctx->pc = 0x2db874u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2db878:
    // 0x2db878: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2db878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2db87c:
    // 0x2db87c: 0x24530024  addiu       $s3, $v0, 0x24
    ctx->pc = 0x2db87cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_2db880:
    // 0x2db880: 0xc0ca38c  jal         func_328E30
label_2db884:
    if (ctx->pc == 0x2DB884u) {
        ctx->pc = 0x2DB884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB880u;
        // 0x2db884: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB888u;
        goto label_2db888;
    }
    ctx->pc = 0x2DB880u;
    SET_GPR_U32(ctx, 31, 0x2DB888u);
    ctx->pc = 0x2DB884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB880u;
    // 0x2db884: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2DB880u, 0x2DB888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB888u;
label_2db888:
    // 0x2db888: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2db888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2db88c:
    // 0x2db88c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2db890:
    if (ctx->pc == 0x2DB890u) {
        ctx->pc = 0x2DB894u;
        goto label_2db894;
    }
    ctx->pc = 0x2DB88Cu;
    {
        const bool branch_taken_0x2db88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2db88c) {
            ctx->pc = 0x2DB8A0u;
            goto label_2db8a0;
        }
    }
    ctx->pc = 0x2DB894u;
label_2db894:
    // 0x2db894: 0xc0ca3f4  jal         func_328FD0
label_2db898:
    if (ctx->pc == 0x2DB898u) {
        ctx->pc = 0x2DB898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB894u;
        // 0x2db898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB89Cu;
        goto label_2db89c;
    }
    ctx->pc = 0x2DB894u;
    SET_GPR_U32(ctx, 31, 0x2DB89Cu);
    ctx->pc = 0x2DB898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB894u;
    // 0x2db898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DB894u, 0x2DB89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB89Cu;
label_2db89c:
    // 0x2db89c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2db89cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2db8a0:
    // 0x2db8a0: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
label_2db8a4:
    if (ctx->pc == 0x2DB8A4u) {
        ctx->pc = 0x2DB8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB8A0u;
        // 0x2db8a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB8A8u;
        goto label_2db8a8;
    }
    ctx->pc = 0x2DB8A0u;
    {
        const bool branch_taken_0x2db8a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db8a0) {
            ctx->pc = 0x2DB8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB8A0u;
            // 0x2db8a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB8D4u;
            goto label_2db8d4;
        }
    }
    ctx->pc = 0x2DB8A8u;
label_2db8a8:
    // 0x2db8a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2db8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2db8ac:
    // 0x2db8ac: 0xc0ca38c  jal         func_328E30
label_2db8b0:
    if (ctx->pc == 0x2DB8B0u) {
        ctx->pc = 0x2DB8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB8ACu;
        // 0x2db8b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB8B4u;
        goto label_2db8b4;
    }
    ctx->pc = 0x2DB8ACu;
    SET_GPR_U32(ctx, 31, 0x2DB8B4u);
    ctx->pc = 0x2DB8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB8ACu;
    // 0x2db8b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2DB8ACu, 0x2DB8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB8B4u;
label_2db8b4:
    // 0x2db8b4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2db8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2db8b8:
    // 0x2db8b8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2db8bc:
    if (ctx->pc == 0x2DB8BCu) {
        ctx->pc = 0x2DB8C0u;
        goto label_2db8c0;
    }
    ctx->pc = 0x2DB8B8u;
    {
        const bool branch_taken_0x2db8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2db8b8) {
            ctx->pc = 0x2DB8CCu;
            goto label_2db8cc;
        }
    }
    ctx->pc = 0x2DB8C0u;
label_2db8c0:
    // 0x2db8c0: 0xc0ca3f4  jal         func_328FD0
label_2db8c4:
    if (ctx->pc == 0x2DB8C4u) {
        ctx->pc = 0x2DB8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB8C0u;
        // 0x2db8c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB8C8u;
        goto label_2db8c8;
    }
    ctx->pc = 0x2DB8C0u;
    SET_GPR_U32(ctx, 31, 0x2DB8C8u);
    ctx->pc = 0x2DB8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB8C0u;
    // 0x2db8c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DB8C0u, 0x2DB8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB8C8u;
label_2db8c8:
    // 0x2db8c8: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2db8c8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2db8cc:
    // 0x2db8cc: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_2db8d0:
    if (ctx->pc == 0x2DB8D0u) {
        ctx->pc = 0x2DB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB8CCu;
        // 0x2db8d0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB8D4u;
        goto label_2db8d4;
    }
    ctx->pc = 0x2DB8CCu;
    {
        const bool branch_taken_0x2db8cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db8cc) {
            ctx->pc = 0x2DB8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB8CCu;
            // 0x2db8d0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB8D4u;
            goto label_2db8d4;
        }
    }
    ctx->pc = 0x2DB8D4u;
label_2db8d4:
    // 0x2db8d4: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_2db8d8:
    if (ctx->pc == 0x2DB8D8u) {
        ctx->pc = 0x2DB8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB8D4u;
        // 0x2db8d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB8DCu;
        goto label_2db8dc;
    }
    ctx->pc = 0x2DB8D4u;
    {
        const bool branch_taken_0x2db8d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB8D4u;
        // 0x2db8d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db8d4) {
            ctx->pc = 0x2DB8E4u;
            goto label_2db8e4;
        }
    }
    ctx->pc = 0x2DB8DCu;
label_2db8dc:
    // 0x2db8dc: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2db8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2db8e0:
    // 0x2db8e0: 0x8c520020  lw          $s2, 0x20($v0)
    ctx->pc = 0x2db8e0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_2db8e4:
    // 0x2db8e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2db8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2db8e8:
    // 0x2db8e8: 0xc0ca38c  jal         func_328E30
label_2db8ec:
    if (ctx->pc == 0x2DB8ECu) {
        ctx->pc = 0x2DB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB8E8u;
        // 0x2db8ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB8F0u;
        goto label_2db8f0;
    }
    ctx->pc = 0x2DB8E8u;
    SET_GPR_U32(ctx, 31, 0x2DB8F0u);
    ctx->pc = 0x2DB8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB8E8u;
    // 0x2db8ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2DB8E8u, 0x2DB8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB8F0u;
label_2db8f0:
    // 0x2db8f0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2db8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_2db8f4:
    // 0x2db8f4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2db8f8:
    if (ctx->pc == 0x2DB8F8u) {
        ctx->pc = 0x2DB8FCu;
        goto label_2db8fc;
    }
    ctx->pc = 0x2DB8F4u;
    {
        const bool branch_taken_0x2db8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2db8f4) {
            ctx->pc = 0x2DB908u;
            goto label_2db908;
        }
    }
    ctx->pc = 0x2DB8FCu;
label_2db8fc:
    // 0x2db8fc: 0xc0ca3f4  jal         func_328FD0
label_2db900:
    if (ctx->pc == 0x2DB900u) {
        ctx->pc = 0x2DB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB8FCu;
        // 0x2db900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB904u;
        goto label_2db904;
    }
    ctx->pc = 0x2DB8FCu;
    SET_GPR_U32(ctx, 31, 0x2DB904u);
    ctx->pc = 0x2DB900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB8FCu;
    // 0x2db900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DB8FCu, 0x2DB904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB904u;
label_2db904:
    // 0x2db904: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2db904u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2db908:
    // 0x2db908: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_2db90c:
    if (ctx->pc == 0x2DB90Cu) {
        ctx->pc = 0x2DB910u;
        goto label_2db910;
    }
    ctx->pc = 0x2DB908u;
    {
        const bool branch_taken_0x2db908 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db908) {
            ctx->pc = 0x2DB91Cu;
            goto label_2db91c;
        }
    }
    ctx->pc = 0x2DB910u;
label_2db910:
    // 0x2db910: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2db910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2db914:
    // 0x2db914: 0x10000002  b           . + 4 + (0x2 << 2)
label_2db918:
    if (ctx->pc == 0x2DB918u) {
        ctx->pc = 0x2DB918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB914u;
        // 0x2db918: 0xc44c0018  lwc1        $f12, 0x18($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB91Cu;
        goto label_2db91c;
    }
    ctx->pc = 0x2DB914u;
    {
        const bool branch_taken_0x2db914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB914u;
        // 0x2db918: 0xc44c0018  lwc1        $f12, 0x18($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db914) {
            ctx->pc = 0x2DB920u;
            goto label_2db920;
        }
    }
    ctx->pc = 0x2DB91Cu;
label_2db91c:
    // 0x2db91c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2db91cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2db920:
    // 0x2db920: 0x2603000c  addiu       $v1, $s0, 0xC
    ctx->pc = 0x2db920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2db924:
    // 0x2db924: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x2db924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_2db928:
    // 0x2db928: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2db928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_2db92c:
    // 0x2db92c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2db92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2db930:
    // 0x2db930: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2db930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2db934:
    // 0x2db934: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2db934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2db938:
    // 0x2db938: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x2db938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_2db93c:
    // 0x2db93c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2db93cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2db940:
    // 0x2db940: 0xafb60018  sw          $s6, 0x18($sp)
    ctx->pc = 0x2db940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 22));
label_2db944:
    // 0x2db944: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2db944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2db948:
    // 0x2db948: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2db948u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2db94c:
    // 0x2db94c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x2db94cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2db950:
    // 0x2db950: 0x8e870008  lw          $a3, 0x8($s4)
    ctx->pc = 0x2db950u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2db954:
    // 0x2db954: 0xc0c0fb4  jal         func_303ED0
label_2db958:
    if (ctx->pc == 0x2DB958u) {
        ctx->pc = 0x2DB958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB954u;
        // 0x2db958: 0x8e090044  lw          $t1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB95Cu;
        goto label_2db95c;
    }
    ctx->pc = 0x2DB954u;
    SET_GPR_U32(ctx, 31, 0x2DB95Cu);
    ctx->pc = 0x2DB958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB954u;
    // 0x2db958: 0x8e090044  lw          $t1, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303ED0u, 0x2DB954u, 0x2DB95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB95Cu;
label_2db95c:
    // 0x2db95c: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x2db95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2db960:
    // 0x2db960: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2db960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2db964:
    // 0x2db964: 0x8c71002c  lw          $s1, 0x2C($v1)
    ctx->pc = 0x2db964u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2db968:
    // 0x2db968: 0x16220019  bne         $s1, $v0, . + 4 + (0x19 << 2)
label_2db96c:
    if (ctx->pc == 0x2DB96Cu) {
        ctx->pc = 0x2DB96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB968u;
        // 0x2db96c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB970u;
        goto label_2db970;
    }
    ctx->pc = 0x2DB968u;
    {
        const bool branch_taken_0x2db968 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DB96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB968u;
        // 0x2db96c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db968) {
            ctx->pc = 0x2DB9D0u;
            goto label_2db9d0;
        }
    }
    ctx->pc = 0x2DB970u;
label_2db970:
    // 0x2db970: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x2db970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2db974:
    // 0x2db974: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2db974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2db978:
    // 0x2db978: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2db978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_2db97c:
    // 0x2db97c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2db97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2db980:
    // 0x2db980: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x2db980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_2db984:
    // 0x2db984: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x2db984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_2db988:
    // 0x2db988: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x2db988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_2db98c:
    // 0x2db98c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2db98cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_2db990:
    // 0x2db990: 0xc0c0b46  jal         func_302D18
label_2db994:
    if (ctx->pc == 0x2DB994u) {
        ctx->pc = 0x2DB994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB990u;
        // 0x2db994: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB998u;
        goto label_2db998;
    }
    ctx->pc = 0x2DB990u;
    SET_GPR_U32(ctx, 31, 0x2DB998u);
    ctx->pc = 0x2DB994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB990u;
    // 0x2db994: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302D18u, 0x2DB990u, 0x2DB998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB998u;
label_2db998:
    // 0x2db998: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x2db998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_2db99c:
    // 0x2db99c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2db99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2db9a0:
    // 0x2db9a0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2db9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2db9a4:
    // 0x2db9a4: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2db9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2db9a8:
    // 0x2db9a8: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2db9a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2db9ac:
    // 0x2db9ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2db9b0:
    if (ctx->pc == 0x2DB9B0u) {
        ctx->pc = 0x2DB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB9ACu;
        // 0x2db9b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB9B4u;
        goto label_2db9b4;
    }
    ctx->pc = 0x2DB9ACu;
    {
        const bool branch_taken_0x2db9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB9ACu;
        // 0x2db9b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db9ac) {
            ctx->pc = 0x2DB9BCu;
            goto label_2db9bc;
        }
    }
    ctx->pc = 0x2DB9B4u;
label_2db9b4:
    // 0x2db9b4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2db9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2db9b8:
    // 0x2db9b8: 0x222280b  movn        $a1, $s1, $v0
    ctx->pc = 0x2db9b8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 17));
label_2db9bc:
    // 0x2db9bc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_2db9c0:
    if (ctx->pc == 0x2DB9C0u) {
        ctx->pc = 0x2DB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB9BCu;
        // 0x2db9c0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB9C4u;
        goto label_2db9c4;
    }
    ctx->pc = 0x2DB9BCu;
    {
        const bool branch_taken_0x2db9bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB9BCu;
        // 0x2db9c0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db9bc) {
            ctx->pc = 0x2DB9D0u;
            goto label_2db9d0;
        }
    }
    ctx->pc = 0x2DB9C4u;
label_2db9c4:
    // 0x2db9c4: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x2db9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_2db9c8:
    // 0x2db9c8: 0xac51002c  sw          $s1, 0x2C($v0)
    ctx->pc = 0x2db9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 17));
label_2db9cc:
    // 0x2db9cc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2db9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2db9d0:
    // 0x2db9d0: 0xc0bbcca  jal         func_2EF328
label_2db9d4:
    if (ctx->pc == 0x2DB9D4u) {
        ctx->pc = 0x2DB9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB9D0u;
        // 0x2db9d4: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB9D8u;
        goto label_2db9d8;
    }
    ctx->pc = 0x2DB9D0u;
    SET_GPR_U32(ctx, 31, 0x2DB9D8u);
    ctx->pc = 0x2DB9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB9D0u;
    // 0x2db9d4: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF328u, 0x2DB9D0u, 0x2DB9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB9D8u;
label_2db9d8:
    // 0x2db9d8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2db9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2db9dc:
    // 0x2db9dc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db9dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db9e0:
    // 0x2db9e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db9e4:
    // 0x2db9e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db9e8:
    // 0x2db9e8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2db9ec:
    if (ctx->pc == 0x2DB9ECu) {
        ctx->pc = 0x2DB9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB9E8u;
        // 0x2db9ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB9F0u;
        goto label_2db9f0;
    }
    ctx->pc = 0x2DB9E8u;
    {
        const bool branch_taken_0x2db9e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB9E8u;
        // 0x2db9ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db9e8) {
            ctx->pc = 0x2DBA04u;
            goto label_2dba04;
        }
    }
    ctx->pc = 0x2DB9F0u;
label_2db9f0:
    // 0x2db9f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db9f4:
    // 0x2db9f4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db9f8:
    // 0x2db9f8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db9fc:
    // 0x2db9fc: 0xa0f809  jalr        $a1
label_2dba00:
    if (ctx->pc == 0x2DBA00u) {
        ctx->pc = 0x2DBA04u;
        goto label_2dba04;
    }
    ctx->pc = 0x2DB9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DBA04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB9FCu, 0x2DBA04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DBA04u;
label_2dba04:
    // 0x2dba04: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2dba04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2dba08:
    // 0x2dba08: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2dba08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2dba0c:
    // 0x2dba0c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2dba0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2dba10:
    // 0x2dba10: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2dba10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2dba14:
    // 0x2dba14: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2dba14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2dba18:
    // 0x2dba18: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2dba18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2dba1c:
    // 0x2dba1c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2dba1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2dba20:
    // 0x2dba20: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2dba20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2dba24:
    // 0x2dba24: 0x3e00008  jr          $ra
label_2dba28:
    if (ctx->pc == 0x2DBA28u) {
        ctx->pc = 0x2DBA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBA24u;
        // 0x2dba28: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBA2Cu;
        goto label_2dba2c;
    }
    ctx->pc = 0x2DBA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBA24u;
        // 0x2dba28: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBA2Cu;
label_2dba2c:
    // 0x2dba2c: 0x0  nop
    ctx->pc = 0x2dba2cu;
    // NOP
}
