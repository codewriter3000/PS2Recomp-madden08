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

// Function: sub_0039C6F0
// Address: 0x39c6f0 - 0x39ca40
void sub_0039C6F0_0x39c6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039C6F0_0x39c6f0");
#endif

    switch (ctx->pc) {
        case 0x39c6f0u: goto label_39c6f0;
        case 0x39c6f4u: goto label_39c6f4;
        case 0x39c6f8u: goto label_39c6f8;
        case 0x39c6fcu: goto label_39c6fc;
        case 0x39c700u: goto label_39c700;
        case 0x39c704u: goto label_39c704;
        case 0x39c708u: goto label_39c708;
        case 0x39c70cu: goto label_39c70c;
        case 0x39c710u: goto label_39c710;
        case 0x39c714u: goto label_39c714;
        case 0x39c718u: goto label_39c718;
        case 0x39c71cu: goto label_39c71c;
        case 0x39c720u: goto label_39c720;
        case 0x39c724u: goto label_39c724;
        case 0x39c728u: goto label_39c728;
        case 0x39c72cu: goto label_39c72c;
        case 0x39c730u: goto label_39c730;
        case 0x39c734u: goto label_39c734;
        case 0x39c738u: goto label_39c738;
        case 0x39c73cu: goto label_39c73c;
        case 0x39c740u: goto label_39c740;
        case 0x39c744u: goto label_39c744;
        case 0x39c748u: goto label_39c748;
        case 0x39c74cu: goto label_39c74c;
        case 0x39c750u: goto label_39c750;
        case 0x39c754u: goto label_39c754;
        case 0x39c758u: goto label_39c758;
        case 0x39c75cu: goto label_39c75c;
        case 0x39c760u: goto label_39c760;
        case 0x39c764u: goto label_39c764;
        case 0x39c768u: goto label_39c768;
        case 0x39c76cu: goto label_39c76c;
        case 0x39c770u: goto label_39c770;
        case 0x39c774u: goto label_39c774;
        case 0x39c778u: goto label_39c778;
        case 0x39c77cu: goto label_39c77c;
        case 0x39c780u: goto label_39c780;
        case 0x39c784u: goto label_39c784;
        case 0x39c788u: goto label_39c788;
        case 0x39c78cu: goto label_39c78c;
        case 0x39c790u: goto label_39c790;
        case 0x39c794u: goto label_39c794;
        case 0x39c798u: goto label_39c798;
        case 0x39c79cu: goto label_39c79c;
        case 0x39c7a0u: goto label_39c7a0;
        case 0x39c7a4u: goto label_39c7a4;
        case 0x39c7a8u: goto label_39c7a8;
        case 0x39c7acu: goto label_39c7ac;
        case 0x39c7b0u: goto label_39c7b0;
        case 0x39c7b4u: goto label_39c7b4;
        case 0x39c7b8u: goto label_39c7b8;
        case 0x39c7bcu: goto label_39c7bc;
        case 0x39c7c0u: goto label_39c7c0;
        case 0x39c7c4u: goto label_39c7c4;
        case 0x39c7c8u: goto label_39c7c8;
        case 0x39c7ccu: goto label_39c7cc;
        case 0x39c7d0u: goto label_39c7d0;
        case 0x39c7d4u: goto label_39c7d4;
        case 0x39c7d8u: goto label_39c7d8;
        case 0x39c7dcu: goto label_39c7dc;
        case 0x39c7e0u: goto label_39c7e0;
        case 0x39c7e4u: goto label_39c7e4;
        case 0x39c7e8u: goto label_39c7e8;
        case 0x39c7ecu: goto label_39c7ec;
        case 0x39c7f0u: goto label_39c7f0;
        case 0x39c7f4u: goto label_39c7f4;
        case 0x39c7f8u: goto label_39c7f8;
        case 0x39c7fcu: goto label_39c7fc;
        case 0x39c800u: goto label_39c800;
        case 0x39c804u: goto label_39c804;
        case 0x39c808u: goto label_39c808;
        case 0x39c80cu: goto label_39c80c;
        case 0x39c810u: goto label_39c810;
        case 0x39c814u: goto label_39c814;
        case 0x39c818u: goto label_39c818;
        case 0x39c81cu: goto label_39c81c;
        case 0x39c820u: goto label_39c820;
        case 0x39c824u: goto label_39c824;
        case 0x39c828u: goto label_39c828;
        case 0x39c82cu: goto label_39c82c;
        case 0x39c830u: goto label_39c830;
        case 0x39c834u: goto label_39c834;
        case 0x39c838u: goto label_39c838;
        case 0x39c83cu: goto label_39c83c;
        case 0x39c840u: goto label_39c840;
        case 0x39c844u: goto label_39c844;
        case 0x39c848u: goto label_39c848;
        case 0x39c84cu: goto label_39c84c;
        case 0x39c850u: goto label_39c850;
        case 0x39c854u: goto label_39c854;
        case 0x39c858u: goto label_39c858;
        case 0x39c85cu: goto label_39c85c;
        case 0x39c860u: goto label_39c860;
        case 0x39c864u: goto label_39c864;
        case 0x39c868u: goto label_39c868;
        case 0x39c86cu: goto label_39c86c;
        case 0x39c870u: goto label_39c870;
        case 0x39c874u: goto label_39c874;
        case 0x39c878u: goto label_39c878;
        case 0x39c87cu: goto label_39c87c;
        case 0x39c880u: goto label_39c880;
        case 0x39c884u: goto label_39c884;
        case 0x39c888u: goto label_39c888;
        case 0x39c88cu: goto label_39c88c;
        case 0x39c890u: goto label_39c890;
        case 0x39c894u: goto label_39c894;
        case 0x39c898u: goto label_39c898;
        case 0x39c89cu: goto label_39c89c;
        case 0x39c8a0u: goto label_39c8a0;
        case 0x39c8a4u: goto label_39c8a4;
        case 0x39c8a8u: goto label_39c8a8;
        case 0x39c8acu: goto label_39c8ac;
        case 0x39c8b0u: goto label_39c8b0;
        case 0x39c8b4u: goto label_39c8b4;
        case 0x39c8b8u: goto label_39c8b8;
        case 0x39c8bcu: goto label_39c8bc;
        case 0x39c8c0u: goto label_39c8c0;
        case 0x39c8c4u: goto label_39c8c4;
        case 0x39c8c8u: goto label_39c8c8;
        case 0x39c8ccu: goto label_39c8cc;
        case 0x39c8d0u: goto label_39c8d0;
        case 0x39c8d4u: goto label_39c8d4;
        case 0x39c8d8u: goto label_39c8d8;
        case 0x39c8dcu: goto label_39c8dc;
        case 0x39c8e0u: goto label_39c8e0;
        case 0x39c8e4u: goto label_39c8e4;
        case 0x39c8e8u: goto label_39c8e8;
        case 0x39c8ecu: goto label_39c8ec;
        case 0x39c8f0u: goto label_39c8f0;
        case 0x39c8f4u: goto label_39c8f4;
        case 0x39c8f8u: goto label_39c8f8;
        case 0x39c8fcu: goto label_39c8fc;
        case 0x39c900u: goto label_39c900;
        case 0x39c904u: goto label_39c904;
        case 0x39c908u: goto label_39c908;
        case 0x39c90cu: goto label_39c90c;
        case 0x39c910u: goto label_39c910;
        case 0x39c914u: goto label_39c914;
        case 0x39c918u: goto label_39c918;
        case 0x39c91cu: goto label_39c91c;
        case 0x39c920u: goto label_39c920;
        case 0x39c924u: goto label_39c924;
        case 0x39c928u: goto label_39c928;
        case 0x39c92cu: goto label_39c92c;
        case 0x39c930u: goto label_39c930;
        case 0x39c934u: goto label_39c934;
        case 0x39c938u: goto label_39c938;
        case 0x39c93cu: goto label_39c93c;
        case 0x39c940u: goto label_39c940;
        case 0x39c944u: goto label_39c944;
        case 0x39c948u: goto label_39c948;
        case 0x39c94cu: goto label_39c94c;
        case 0x39c950u: goto label_39c950;
        case 0x39c954u: goto label_39c954;
        case 0x39c958u: goto label_39c958;
        case 0x39c95cu: goto label_39c95c;
        case 0x39c960u: goto label_39c960;
        case 0x39c964u: goto label_39c964;
        case 0x39c968u: goto label_39c968;
        case 0x39c96cu: goto label_39c96c;
        case 0x39c970u: goto label_39c970;
        case 0x39c974u: goto label_39c974;
        case 0x39c978u: goto label_39c978;
        case 0x39c97cu: goto label_39c97c;
        case 0x39c980u: goto label_39c980;
        case 0x39c984u: goto label_39c984;
        case 0x39c988u: goto label_39c988;
        case 0x39c98cu: goto label_39c98c;
        case 0x39c990u: goto label_39c990;
        case 0x39c994u: goto label_39c994;
        case 0x39c998u: goto label_39c998;
        case 0x39c99cu: goto label_39c99c;
        case 0x39c9a0u: goto label_39c9a0;
        case 0x39c9a4u: goto label_39c9a4;
        case 0x39c9a8u: goto label_39c9a8;
        case 0x39c9acu: goto label_39c9ac;
        case 0x39c9b0u: goto label_39c9b0;
        case 0x39c9b4u: goto label_39c9b4;
        case 0x39c9b8u: goto label_39c9b8;
        case 0x39c9bcu: goto label_39c9bc;
        case 0x39c9c0u: goto label_39c9c0;
        case 0x39c9c4u: goto label_39c9c4;
        case 0x39c9c8u: goto label_39c9c8;
        case 0x39c9ccu: goto label_39c9cc;
        case 0x39c9d0u: goto label_39c9d0;
        case 0x39c9d4u: goto label_39c9d4;
        case 0x39c9d8u: goto label_39c9d8;
        case 0x39c9dcu: goto label_39c9dc;
        case 0x39c9e0u: goto label_39c9e0;
        case 0x39c9e4u: goto label_39c9e4;
        case 0x39c9e8u: goto label_39c9e8;
        case 0x39c9ecu: goto label_39c9ec;
        case 0x39c9f0u: goto label_39c9f0;
        case 0x39c9f4u: goto label_39c9f4;
        case 0x39c9f8u: goto label_39c9f8;
        case 0x39c9fcu: goto label_39c9fc;
        case 0x39ca00u: goto label_39ca00;
        case 0x39ca04u: goto label_39ca04;
        case 0x39ca08u: goto label_39ca08;
        case 0x39ca0cu: goto label_39ca0c;
        case 0x39ca10u: goto label_39ca10;
        case 0x39ca14u: goto label_39ca14;
        case 0x39ca18u: goto label_39ca18;
        case 0x39ca1cu: goto label_39ca1c;
        case 0x39ca20u: goto label_39ca20;
        case 0x39ca24u: goto label_39ca24;
        case 0x39ca28u: goto label_39ca28;
        case 0x39ca2cu: goto label_39ca2c;
        case 0x39ca30u: goto label_39ca30;
        case 0x39ca34u: goto label_39ca34;
        case 0x39ca38u: goto label_39ca38;
        case 0x39ca3cu: goto label_39ca3c;
        default: break;
    }

    ctx->pc = 0x39c6f0u;

label_39c6f0:
    // 0x39c6f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x39c6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_39c6f4:
    // 0x39c6f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x39c6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_39c6f8:
    // 0x39c6f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x39c6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_39c6fc:
    // 0x39c6fc: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x39c6fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_39c700:
    // 0x39c700: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x39c700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_39c704:
    // 0x39c704: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x39c704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_39c708:
    // 0x39c708: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x39c708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_39c70c:
    // 0x39c70c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x39c70cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c710:
    // 0x39c710: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x39c710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_39c714:
    // 0x39c714: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x39c714u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c718:
    // 0x39c718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c71c:
    // 0x39c71c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39c720:
    if (ctx->pc == 0x39C720u) {
        ctx->pc = 0x39C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C71Cu;
        // 0x39c720: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C724u;
        goto label_39c724;
    }
    ctx->pc = 0x39C71Cu;
    {
        const bool branch_taken_0x39c71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C71Cu;
        // 0x39c720: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c71c) {
            ctx->pc = 0x39C730u;
            goto label_39c730;
        }
    }
    ctx->pc = 0x39C724u;
label_39c724:
    // 0x39c724: 0x0  nop
    ctx->pc = 0x39c724u;
    // NOP
label_39c728:
    // 0x39c728: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x39c728u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_39c72c:
    // 0x39c72c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x39c72cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_39c730:
    // 0x39c730: 0x2e420009  sltiu       $v0, $s2, 0x9
    ctx->pc = 0x39c730u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_39c734:
    // 0x39c734: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39c738:
    if (ctx->pc == 0x39C738u) {
        ctx->pc = 0x39C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C734u;
        // 0x39c738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C73Cu;
        goto label_39c73c;
    }
    ctx->pc = 0x39C734u;
    {
        const bool branch_taken_0x39c734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C734u;
        // 0x39c738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c734) {
            ctx->pc = 0x39C750u;
            goto label_39c750;
        }
    }
    ctx->pc = 0x39C73Cu;
label_39c73c:
    // 0x39c73c: 0xc1eb932  jal         func_7AE4C8
label_39c740:
    if (ctx->pc == 0x39C740u) {
        ctx->pc = 0x39C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C73Cu;
        // 0x39c740: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C744u;
        goto label_39c744;
    }
    ctx->pc = 0x39C73Cu;
    SET_GPR_U32(ctx, 31, 0x39C744u);
    ctx->pc = 0x39C740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C73Cu;
    // 0x39c740: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x39C73Cu, 0x39C744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C744u;
label_39c744:
    // 0x39c744: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_39c748:
    if (ctx->pc == 0x39C748u) {
        ctx->pc = 0x39C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C744u;
        // 0x39c748: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C74Cu;
        goto label_39c74c;
    }
    ctx->pc = 0x39C744u;
    {
        const bool branch_taken_0x39c744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39c744) {
            ctx->pc = 0x39C748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39C744u;
            // 0x39c748: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39C728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39c728;
        }
    }
    ctx->pc = 0x39C74Cu;
label_39c74c:
    // 0x39c74c: 0x8e130000  lw          $s3, 0x0($s0)
    ctx->pc = 0x39c74cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_39c750:
    // 0x39c750: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x39c750u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_39c754:
    // 0x39c754: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x39c754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39c758:
    // 0x39c758: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x39c758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39c75c:
    // 0x39c75c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x39c75cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39c760:
    // 0x39c760: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x39c760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39c764:
    // 0x39c764: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x39c764u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c768:
    // 0x39c768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c76c:
    // 0x39c76c: 0x3e00008  jr          $ra
label_39c770:
    if (ctx->pc == 0x39C770u) {
        ctx->pc = 0x39C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C76Cu;
        // 0x39c770: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C774u;
        goto label_39c774;
    }
    ctx->pc = 0x39C76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C76Cu;
        // 0x39c770: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C774u;
label_39c774:
    // 0x39c774: 0x0  nop
    ctx->pc = 0x39c774u;
    // NOP
label_39c778:
    // 0x39c778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c77c:
    // 0x39c77c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39c77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39c780:
    // 0x39c780: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39c780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39c784:
    // 0x39c784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c788:
    // 0x39c788: 0xaf823a30  sw          $v0, 0x3A30($gp)
    ctx->pc = 0x39c788u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14896), GPR_U32(ctx, 2));
label_39c78c:
    // 0x39c78c: 0xc0e9538  jal         func_3A54E0
label_39c790:
    if (ctx->pc == 0x39C790u) {
        ctx->pc = 0x39C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C78Cu;
        // 0x39c790: 0x24a53828  addiu       $a1, $a1, 0x3828 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C794u;
        goto label_39c794;
    }
    ctx->pc = 0x39C78Cu;
    SET_GPR_U32(ctx, 31, 0x39C794u);
    ctx->pc = 0x39C790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C78Cu;
    // 0x39c790: 0x24a53828  addiu       $a1, $a1, 0x3828 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39C78Cu, 0x39C794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C794u;
label_39c794:
    // 0x39c794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c798:
    // 0x39c798: 0x3e00008  jr          $ra
label_39c79c:
    if (ctx->pc == 0x39C79Cu) {
        ctx->pc = 0x39C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C798u;
        // 0x39c79c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C7A0u;
        goto label_39c7a0;
    }
    ctx->pc = 0x39C798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C798u;
        // 0x39c79c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C7A0u;
label_39c7a0:
    // 0x39c7a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c7a4:
    // 0x39c7a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c7a8:
    // 0x39c7a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39c7ac:
    if (ctx->pc == 0x39C7ACu) {
        ctx->pc = 0x39C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7A8u;
        // 0x39c7ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C7B0u;
        goto label_39c7b0;
    }
    ctx->pc = 0x39C7A8u;
    {
        const bool branch_taken_0x39c7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7A8u;
        // 0x39c7ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c7a8) {
            ctx->pc = 0x39C7C8u;
            goto label_39c7c8;
        }
    }
    ctx->pc = 0x39C7B0u;
label_39c7b0:
    // 0x39c7b0: 0xc0e9cce  jal         func_3A7338
label_39c7b4:
    if (ctx->pc == 0x39C7B4u) {
        ctx->pc = 0x39C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7B0u;
        // 0x39c7b4: 0x8f843a30  lw          $a0, 0x3A30($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C7B8u;
        goto label_39c7b8;
    }
    ctx->pc = 0x39C7B0u;
    SET_GPR_U32(ctx, 31, 0x39C7B8u);
    ctx->pc = 0x39C7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C7B0u;
    // 0x39c7b4: 0x8f843a30  lw          $a0, 0x3A30($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7338u, 0x39C7B0u, 0x39C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C7B8u;
label_39c7b8:
    // 0x39c7b8: 0xc0e9520  jal         func_3A5480
label_39c7bc:
    if (ctx->pc == 0x39C7BCu) {
        ctx->pc = 0x39C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7B8u;
        // 0x39c7bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C7C0u;
        goto label_39c7c0;
    }
    ctx->pc = 0x39C7B8u;
    SET_GPR_U32(ctx, 31, 0x39C7C0u);
    ctx->pc = 0x39C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C7B8u;
    // 0x39c7bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39C7B8u, 0x39C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C7C0u;
label_39c7c0:
    // 0x39c7c0: 0x10000004  b           . + 4 + (0x4 << 2)
label_39c7c4:
    if (ctx->pc == 0x39C7C4u) {
        ctx->pc = 0x39C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7C0u;
        // 0x39c7c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C7C8u;
        goto label_39c7c8;
    }
    ctx->pc = 0x39C7C0u;
    {
        const bool branch_taken_0x39c7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7C0u;
        // 0x39c7c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c7c0) {
            ctx->pc = 0x39C7D4u;
            goto label_39c7d4;
        }
    }
    ctx->pc = 0x39C7C8u;
label_39c7c8:
    // 0x39c7c8: 0xc0e94f0  jal         func_3A53C0
label_39c7cc:
    if (ctx->pc == 0x39C7CCu) {
        ctx->pc = 0x39C7D0u;
        goto label_39c7d0;
    }
    ctx->pc = 0x39C7C8u;
    SET_GPR_U32(ctx, 31, 0x39C7D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C7C8u, 0x39C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C7D0u;
label_39c7d0:
    // 0x39c7d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c7d4:
    // 0x39c7d4: 0x3e00008  jr          $ra
label_39c7d8:
    if (ctx->pc == 0x39C7D8u) {
        ctx->pc = 0x39C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7D4u;
        // 0x39c7d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C7DCu;
        goto label_39c7dc;
    }
    ctx->pc = 0x39C7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7D4u;
        // 0x39c7d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C7DCu;
label_39c7dc:
    // 0x39c7dc: 0x0  nop
    ctx->pc = 0x39c7dcu;
    // NOP
label_39c7e0:
    // 0x39c7e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c7e4:
    // 0x39c7e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c7e8:
    // 0x39c7e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39c7ec:
    if (ctx->pc == 0x39C7ECu) {
        ctx->pc = 0x39C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7E8u;
        // 0x39c7ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C7F0u;
        goto label_39c7f0;
    }
    ctx->pc = 0x39C7E8u;
    {
        const bool branch_taken_0x39c7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7E8u;
        // 0x39c7ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c7e8) {
            ctx->pc = 0x39C7F8u;
            goto label_39c7f8;
        }
    }
    ctx->pc = 0x39C7F0u;
label_39c7f0:
    // 0x39c7f0: 0xc0e7190  jal         func_39C640
label_39c7f4:
    if (ctx->pc == 0x39C7F4u) {
        ctx->pc = 0x39C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7F0u;
        // 0x39c7f4: 0x8f843a30  lw          $a0, 0x3A30($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C7F8u;
        goto label_39c7f8;
    }
    ctx->pc = 0x39C7F0u;
    SET_GPR_U32(ctx, 31, 0x39C7F8u);
    ctx->pc = 0x39C7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C7F0u;
    // 0x39c7f4: 0x8f843a30  lw          $a0, 0x3A30($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C640u, 0x39C7F0u, 0x39C7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C7F8u;
label_39c7f8:
    // 0x39c7f8: 0xc0e94f0  jal         func_3A53C0
label_39c7fc:
    if (ctx->pc == 0x39C7FCu) {
        ctx->pc = 0x39C800u;
        goto label_39c800;
    }
    ctx->pc = 0x39C7F8u;
    SET_GPR_U32(ctx, 31, 0x39C800u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C7F8u, 0x39C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C800u;
label_39c800:
    // 0x39c800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c804:
    // 0x39c804: 0x3e00008  jr          $ra
label_39c808:
    if (ctx->pc == 0x39C808u) {
        ctx->pc = 0x39C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C804u;
        // 0x39c808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C80Cu;
        goto label_39c80c;
    }
    ctx->pc = 0x39C804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C804u;
        // 0x39c808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C80Cu;
label_39c80c:
    // 0x39c80c: 0x0  nop
    ctx->pc = 0x39c80cu;
    // NOP
label_39c810:
    // 0x39c810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c814:
    // 0x39c814: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c818:
    // 0x39c818: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39c81c:
    if (ctx->pc == 0x39C81Cu) {
        ctx->pc = 0x39C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C818u;
        // 0x39c81c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C820u;
        goto label_39c820;
    }
    ctx->pc = 0x39C818u;
    {
        const bool branch_taken_0x39c818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C818u;
        // 0x39c81c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c818) {
            ctx->pc = 0x39C834u;
            goto label_39c834;
        }
    }
    ctx->pc = 0x39C820u;
label_39c820:
    // 0x39c820: 0xc0e94d2  jal         func_3A5348
label_39c824:
    if (ctx->pc == 0x39C824u) {
        ctx->pc = 0x39C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C820u;
        // 0x39c824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C828u;
        goto label_39c828;
    }
    ctx->pc = 0x39C820u;
    SET_GPR_U32(ctx, 31, 0x39C828u);
    ctx->pc = 0x39C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C820u;
    // 0x39c824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C820u, 0x39C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C828u;
label_39c828:
    // 0x39c828: 0x8f843a30  lw          $a0, 0x3A30($gp)
    ctx->pc = 0x39c828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
label_39c82c:
    // 0x39c82c: 0xc0e71ba  jal         func_39C6E8
label_39c830:
    if (ctx->pc == 0x39C830u) {
        ctx->pc = 0x39C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C82Cu;
        // 0x39c830: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C834u;
        goto label_39c834;
    }
    ctx->pc = 0x39C82Cu;
    SET_GPR_U32(ctx, 31, 0x39C834u);
    ctx->pc = 0x39C830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C82Cu;
    // 0x39c830: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C6E8u, 0x39C82Cu, 0x39C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C834u;
label_39c834:
    // 0x39c834: 0xc0e94f0  jal         func_3A53C0
label_39c838:
    if (ctx->pc == 0x39C838u) {
        ctx->pc = 0x39C83Cu;
        goto label_39c83c;
    }
    ctx->pc = 0x39C834u;
    SET_GPR_U32(ctx, 31, 0x39C83Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C834u, 0x39C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C83Cu;
label_39c83c:
    // 0x39c83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c840:
    // 0x39c840: 0x3e00008  jr          $ra
label_39c844:
    if (ctx->pc == 0x39C844u) {
        ctx->pc = 0x39C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C840u;
        // 0x39c844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C848u;
        goto label_39c848;
    }
    ctx->pc = 0x39C840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C840u;
        // 0x39c844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C848u;
label_39c848:
    // 0x39c848: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39c848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39c84c:
    // 0x39c84c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c850:
    // 0x39c850: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39c850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39c854:
    // 0x39c854: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39c854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39c858:
    // 0x39c858: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39c85c:
    if (ctx->pc == 0x39C85Cu) {
        ctx->pc = 0x39C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C858u;
        // 0x39c85c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C860u;
        goto label_39c860;
    }
    ctx->pc = 0x39C858u;
    {
        const bool branch_taken_0x39c858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C858u;
        // 0x39c85c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c858) {
            ctx->pc = 0x39C89Cu;
            goto label_39c89c;
        }
    }
    ctx->pc = 0x39C860u;
label_39c860:
    // 0x39c860: 0x8f913a30  lw          $s1, 0x3A30($gp)
    ctx->pc = 0x39c860u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
label_39c864:
    // 0x39c864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x39c864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c868:
    // 0x39c868: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x39c868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_39c86c:
    // 0x39c86c: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x39c86cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_39c870:
    // 0x39c870: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x39c870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_39c874:
    // 0x39c874: 0xc0e94d2  jal         func_3A5348
label_39c878:
    if (ctx->pc == 0x39C878u) {
        ctx->pc = 0x39C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C874u;
        // 0x39c878: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C87Cu;
        goto label_39c87c;
    }
    ctx->pc = 0x39C874u;
    SET_GPR_U32(ctx, 31, 0x39C87Cu);
    ctx->pc = 0x39C878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C874u;
    // 0x39c878: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C874u, 0x39C87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C87Cu;
label_39c87c:
    // 0x39c87c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39c87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c880:
    // 0x39c880: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x39c880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39c884:
    // 0x39c884: 0x40f809  jalr        $v0
label_39c888:
    if (ctx->pc == 0x39C888u) {
        ctx->pc = 0x39C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C884u;
        // 0x39c888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C88Cu;
        goto label_39c88c;
    }
    ctx->pc = 0x39C884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39C88Cu);
        ctx->pc = 0x39C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C884u;
        // 0x39c888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C884u, 0x39C88Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C88Cu;
label_39c88c:
    // 0x39c88c: 0xc0e950e  jal         func_3A5438
label_39c890:
    if (ctx->pc == 0x39C890u) {
        ctx->pc = 0x39C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C88Cu;
        // 0x39c890: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C894u;
        goto label_39c894;
    }
    ctx->pc = 0x39C88Cu;
    SET_GPR_U32(ctx, 31, 0x39C894u);
    ctx->pc = 0x39C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C88Cu;
    // 0x39c890: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39C88Cu, 0x39C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C894u;
label_39c894:
    // 0x39c894: 0x10000004  b           . + 4 + (0x4 << 2)
label_39c898:
    if (ctx->pc == 0x39C898u) {
        ctx->pc = 0x39C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C894u;
        // 0x39c898: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C89Cu;
        goto label_39c89c;
    }
    ctx->pc = 0x39C894u;
    {
        const bool branch_taken_0x39c894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C894u;
        // 0x39c898: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c894) {
            ctx->pc = 0x39C8A8u;
            goto label_39c8a8;
        }
    }
    ctx->pc = 0x39C89Cu;
label_39c89c:
    // 0x39c89c: 0xc0e94f0  jal         func_3A53C0
label_39c8a0:
    if (ctx->pc == 0x39C8A0u) {
        ctx->pc = 0x39C8A4u;
        goto label_39c8a4;
    }
    ctx->pc = 0x39C89Cu;
    SET_GPR_U32(ctx, 31, 0x39C8A4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C89Cu, 0x39C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C8A4u;
label_39c8a4:
    // 0x39c8a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39c8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39c8a8:
    // 0x39c8a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39c8a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c8ac:
    // 0x39c8ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c8b0:
    // 0x39c8b0: 0x3e00008  jr          $ra
label_39c8b4:
    if (ctx->pc == 0x39C8B4u) {
        ctx->pc = 0x39C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8B0u;
        // 0x39c8b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C8B8u;
        goto label_39c8b8;
    }
    ctx->pc = 0x39C8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8B0u;
        // 0x39c8b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C8B8u;
label_39c8b8:
    // 0x39c8b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x39c8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39c8bc:
    // 0x39c8bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c8c0:
    // 0x39c8c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x39c8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_39c8c4:
    // 0x39c8c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39c8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_39c8c8:
    // 0x39c8c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x39c8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_39c8cc:
    // 0x39c8cc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_39c8d0:
    if (ctx->pc == 0x39C8D0u) {
        ctx->pc = 0x39C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8CCu;
        // 0x39c8d0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C8D4u;
        goto label_39c8d4;
    }
    ctx->pc = 0x39C8CCu;
    {
        const bool branch_taken_0x39c8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8CCu;
        // 0x39c8d0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c8cc) {
            ctx->pc = 0x39C91Cu;
            goto label_39c91c;
        }
    }
    ctx->pc = 0x39C8D4u;
label_39c8d4:
    // 0x39c8d4: 0x8f913a30  lw          $s1, 0x3A30($gp)
    ctx->pc = 0x39c8d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
label_39c8d8:
    // 0x39c8d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x39c8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c8dc:
    // 0x39c8dc: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x39c8dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_39c8e0:
    // 0x39c8e0: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x39c8e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_39c8e4:
    // 0x39c8e4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x39c8e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_39c8e8:
    // 0x39c8e8: 0xc0e94d2  jal         func_3A5348
label_39c8ec:
    if (ctx->pc == 0x39C8ECu) {
        ctx->pc = 0x39C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8E8u;
        // 0x39c8ec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C8F0u;
        goto label_39c8f0;
    }
    ctx->pc = 0x39C8E8u;
    SET_GPR_U32(ctx, 31, 0x39C8F0u);
    ctx->pc = 0x39C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C8E8u;
    // 0x39c8ec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C8E8u, 0x39C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C8F0u;
label_39c8f0:
    // 0x39c8f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39c8f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c8f4:
    // 0x39c8f4: 0xc0e94b8  jal         func_3A52E0
label_39c8f8:
    if (ctx->pc == 0x39C8F8u) {
        ctx->pc = 0x39C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8F4u;
        // 0x39c8f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C8FCu;
        goto label_39c8fc;
    }
    ctx->pc = 0x39C8F4u;
    SET_GPR_U32(ctx, 31, 0x39C8FCu);
    ctx->pc = 0x39C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C8F4u;
    // 0x39c8f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39C8F4u, 0x39C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C8FCu;
label_39c8fc:
    // 0x39c8fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39c8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39c900:
    // 0x39c900: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39c900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c904:
    // 0x39c904: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39c904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39c908:
    // 0x39c908: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x39c908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39c90c:
    // 0x39c90c: 0x60f809  jalr        $v1
label_39c910:
    if (ctx->pc == 0x39C910u) {
        ctx->pc = 0x39C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C90Cu;
        // 0x39c910: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C914u;
        goto label_39c914;
    }
    ctx->pc = 0x39C90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39C914u);
        ctx->pc = 0x39C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C90Cu;
        // 0x39c910: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C90Cu, 0x39C914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C914u;
label_39c914:
    // 0x39c914: 0x10000003  b           . + 4 + (0x3 << 2)
label_39c918:
    if (ctx->pc == 0x39C918u) {
        ctx->pc = 0x39C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C914u;
        // 0x39c918: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C91Cu;
        goto label_39c91c;
    }
    ctx->pc = 0x39C914u;
    {
        const bool branch_taken_0x39c914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C914u;
        // 0x39c918: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c914) {
            ctx->pc = 0x39C924u;
            goto label_39c924;
        }
    }
    ctx->pc = 0x39C91Cu;
label_39c91c:
    // 0x39c91c: 0xc0e94f0  jal         func_3A53C0
label_39c920:
    if (ctx->pc == 0x39C920u) {
        ctx->pc = 0x39C924u;
        goto label_39c924;
    }
    ctx->pc = 0x39C91Cu;
    SET_GPR_U32(ctx, 31, 0x39C924u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C91Cu, 0x39C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C924u;
label_39c924:
    // 0x39c924: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39c924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39c928:
    // 0x39c928: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x39c928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39c92c:
    // 0x39c92c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x39c92cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39c930:
    // 0x39c930: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39c930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39c934:
    // 0x39c934: 0x3e00008  jr          $ra
label_39c938:
    if (ctx->pc == 0x39C938u) {
        ctx->pc = 0x39C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C934u;
        // 0x39c938: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C93Cu;
        goto label_39c93c;
    }
    ctx->pc = 0x39C934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C934u;
        // 0x39c938: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C93Cu;
label_39c93c:
    // 0x39c93c: 0x0  nop
    ctx->pc = 0x39c93cu;
    // NOP
label_39c940:
    // 0x39c940: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x39c940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39c944:
    // 0x39c944: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c948:
    // 0x39c948: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x39c948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_39c94c:
    // 0x39c94c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39c94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_39c950:
    // 0x39c950: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x39c950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_39c954:
    // 0x39c954: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_39c958:
    if (ctx->pc == 0x39C958u) {
        ctx->pc = 0x39C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C954u;
        // 0x39c958: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C95Cu;
        goto label_39c95c;
    }
    ctx->pc = 0x39C954u;
    {
        const bool branch_taken_0x39c954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C954u;
        // 0x39c958: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c954) {
            ctx->pc = 0x39C9A4u;
            goto label_39c9a4;
        }
    }
    ctx->pc = 0x39C95Cu;
label_39c95c:
    // 0x39c95c: 0x8f913a30  lw          $s1, 0x3A30($gp)
    ctx->pc = 0x39c95cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
label_39c960:
    // 0x39c960: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x39c960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c964:
    // 0x39c964: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x39c964u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_39c968:
    // 0x39c968: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x39c968u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_39c96c:
    // 0x39c96c: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x39c96cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_39c970:
    // 0x39c970: 0xc0e94d2  jal         func_3A5348
label_39c974:
    if (ctx->pc == 0x39C974u) {
        ctx->pc = 0x39C974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C970u;
        // 0x39c974: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C978u;
        goto label_39c978;
    }
    ctx->pc = 0x39C970u;
    SET_GPR_U32(ctx, 31, 0x39C978u);
    ctx->pc = 0x39C974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C970u;
    // 0x39c974: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C970u, 0x39C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C978u;
label_39c978:
    // 0x39c978: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39c978u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c97c:
    // 0x39c97c: 0xc0e94b8  jal         func_3A52E0
label_39c980:
    if (ctx->pc == 0x39C980u) {
        ctx->pc = 0x39C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C97Cu;
        // 0x39c980: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C984u;
        goto label_39c984;
    }
    ctx->pc = 0x39C97Cu;
    SET_GPR_U32(ctx, 31, 0x39C984u);
    ctx->pc = 0x39C980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C97Cu;
    // 0x39c980: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39C97Cu, 0x39C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C984u;
label_39c984:
    // 0x39c984: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39c984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39c988:
    // 0x39c988: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39c988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c98c:
    // 0x39c98c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39c98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39c990:
    // 0x39c990: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x39c990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39c994:
    // 0x39c994: 0x60f809  jalr        $v1
label_39c998:
    if (ctx->pc == 0x39C998u) {
        ctx->pc = 0x39C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C994u;
        // 0x39c998: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C99Cu;
        goto label_39c99c;
    }
    ctx->pc = 0x39C994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39C99Cu);
        ctx->pc = 0x39C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C994u;
        // 0x39c998: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C994u, 0x39C99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C99Cu;
label_39c99c:
    // 0x39c99c: 0x10000003  b           . + 4 + (0x3 << 2)
label_39c9a0:
    if (ctx->pc == 0x39C9A0u) {
        ctx->pc = 0x39C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C99Cu;
        // 0x39c9a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C9A4u;
        goto label_39c9a4;
    }
    ctx->pc = 0x39C99Cu;
    {
        const bool branch_taken_0x39c99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C99Cu;
        // 0x39c9a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c99c) {
            ctx->pc = 0x39C9ACu;
            goto label_39c9ac;
        }
    }
    ctx->pc = 0x39C9A4u;
label_39c9a4:
    // 0x39c9a4: 0xc0e94f0  jal         func_3A53C0
label_39c9a8:
    if (ctx->pc == 0x39C9A8u) {
        ctx->pc = 0x39C9ACu;
        goto label_39c9ac;
    }
    ctx->pc = 0x39C9A4u;
    SET_GPR_U32(ctx, 31, 0x39C9ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C9A4u, 0x39C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C9ACu;
label_39c9ac:
    // 0x39c9ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39c9acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39c9b0:
    // 0x39c9b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x39c9b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39c9b4:
    // 0x39c9b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x39c9b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39c9b8:
    // 0x39c9b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39c9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39c9bc:
    // 0x39c9bc: 0x3e00008  jr          $ra
label_39c9c0:
    if (ctx->pc == 0x39C9C0u) {
        ctx->pc = 0x39C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C9BCu;
        // 0x39c9c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C9C4u;
        goto label_39c9c4;
    }
    ctx->pc = 0x39C9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C9BCu;
        // 0x39c9c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C9C4u;
label_39c9c4:
    // 0x39c9c4: 0x0  nop
    ctx->pc = 0x39c9c4u;
    // NOP
label_39c9c8:
    // 0x39c9c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39c9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39c9cc:
    // 0x39c9cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c9d0:
    // 0x39c9d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39c9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39c9d4:
    // 0x39c9d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39c9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39c9d8:
    // 0x39c9d8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_39c9dc:
    if (ctx->pc == 0x39C9DCu) {
        ctx->pc = 0x39C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C9D8u;
        // 0x39c9dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C9E0u;
        goto label_39c9e0;
    }
    ctx->pc = 0x39C9D8u;
    {
        const bool branch_taken_0x39c9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C9D8u;
        // 0x39c9dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c9d8) {
            ctx->pc = 0x39CA24u;
            goto label_39ca24;
        }
    }
    ctx->pc = 0x39C9E0u;
label_39c9e0:
    // 0x39c9e0: 0xc0e94d2  jal         func_3A5348
label_39c9e4:
    if (ctx->pc == 0x39C9E4u) {
        ctx->pc = 0x39C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C9E0u;
        // 0x39c9e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C9E8u;
        goto label_39c9e8;
    }
    ctx->pc = 0x39C9E0u;
    SET_GPR_U32(ctx, 31, 0x39C9E8u);
    ctx->pc = 0x39C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C9E0u;
    // 0x39c9e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C9E0u, 0x39C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C9E8u;
label_39c9e8:
    // 0x39c9e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39c9e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c9ec:
    // 0x39c9ec: 0xc0e94d2  jal         func_3A5348
label_39c9f0:
    if (ctx->pc == 0x39C9F0u) {
        ctx->pc = 0x39C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C9ECu;
        // 0x39c9f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C9F4u;
        goto label_39c9f4;
    }
    ctx->pc = 0x39C9ECu;
    SET_GPR_U32(ctx, 31, 0x39C9F4u);
    ctx->pc = 0x39C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C9ECu;
    // 0x39c9f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C9ECu, 0x39C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C9F4u;
label_39c9f4:
    // 0x39c9f4: 0x8f843a30  lw          $a0, 0x3A30($gp)
    ctx->pc = 0x39c9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
label_39c9f8:
    // 0x39c9f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39c9f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c9fc:
    // 0x39c9fc: 0xc0e71bc  jal         func_39C6F0
label_39ca00:
    if (ctx->pc == 0x39CA00u) {
        ctx->pc = 0x39CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C9FCu;
        // 0x39ca00: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CA04u;
        goto label_39ca04;
    }
    ctx->pc = 0x39C9FCu;
    SET_GPR_U32(ctx, 31, 0x39CA04u);
    ctx->pc = 0x39CA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C9FCu;
    // 0x39ca00: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C6F0u;
    goto label_39c6f0;
    ctx->pc = 0x39CA04u;
label_39ca04:
    // 0x39ca04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39ca04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ca08:
    // 0x39ca08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x39ca08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39ca0c:
    // 0x39ca0c: 0xc0e1afe  jal         func_386BF8
label_39ca10:
    if (ctx->pc == 0x39CA10u) {
        ctx->pc = 0x39CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA0Cu;
        // 0x39ca10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CA14u;
        goto label_39ca14;
    }
    ctx->pc = 0x39CA0Cu;
    SET_GPR_U32(ctx, 31, 0x39CA14u);
    ctx->pc = 0x39CA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CA0Cu;
    // 0x39ca10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386BF8u, 0x39CA0Cu, 0x39CA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CA14u;
label_39ca14:
    // 0x39ca14: 0xc0e9be8  jal         func_3A6FA0
label_39ca18:
    if (ctx->pc == 0x39CA18u) {
        ctx->pc = 0x39CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA14u;
        // 0x39ca18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CA1Cu;
        goto label_39ca1c;
    }
    ctx->pc = 0x39CA14u;
    SET_GPR_U32(ctx, 31, 0x39CA1Cu);
    ctx->pc = 0x39CA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CA14u;
    // 0x39ca18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6FA0u, 0x39CA14u, 0x39CA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CA1Cu;
label_39ca1c:
    // 0x39ca1c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ca20:
    if (ctx->pc == 0x39CA20u) {
        ctx->pc = 0x39CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA1Cu;
        // 0x39ca20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CA24u;
        goto label_39ca24;
    }
    ctx->pc = 0x39CA1Cu;
    {
        const bool branch_taken_0x39ca1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA1Cu;
        // 0x39ca20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ca1c) {
            ctx->pc = 0x39CA30u;
            goto label_39ca30;
        }
    }
    ctx->pc = 0x39CA24u;
label_39ca24:
    // 0x39ca24: 0xc0e94f0  jal         func_3A53C0
label_39ca28:
    if (ctx->pc == 0x39CA28u) {
        ctx->pc = 0x39CA2Cu;
        goto label_39ca2c;
    }
    ctx->pc = 0x39CA24u;
    SET_GPR_U32(ctx, 31, 0x39CA2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CA24u, 0x39CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CA2Cu;
label_39ca2c:
    // 0x39ca2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39ca2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39ca30:
    // 0x39ca30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39ca30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39ca34:
    // 0x39ca34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ca34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ca38:
    // 0x39ca38: 0x3e00008  jr          $ra
label_39ca3c:
    if (ctx->pc == 0x39CA3Cu) {
        ctx->pc = 0x39CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA38u;
        // 0x39ca3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CA40u;
        goto label_fallthrough_0x39ca38;
    }
    ctx->pc = 0x39CA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA38u;
        // 0x39ca3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39ca38:
    ctx->pc = 0x39CA40u;
}
