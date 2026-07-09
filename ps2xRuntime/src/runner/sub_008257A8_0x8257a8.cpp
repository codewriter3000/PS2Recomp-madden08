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

// Function: sub_008257A8
// Address: 0x8257a8 - 0x825a88
void sub_008257A8_0x8257a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008257A8_0x8257a8");
#endif

    switch (ctx->pc) {
        case 0x8257a8u: goto label_8257a8;
        case 0x8257acu: goto label_8257ac;
        case 0x8257b0u: goto label_8257b0;
        case 0x8257b4u: goto label_8257b4;
        case 0x8257b8u: goto label_8257b8;
        case 0x8257bcu: goto label_8257bc;
        case 0x8257c0u: goto label_8257c0;
        case 0x8257c4u: goto label_8257c4;
        case 0x8257c8u: goto label_8257c8;
        case 0x8257ccu: goto label_8257cc;
        case 0x8257d0u: goto label_8257d0;
        case 0x8257d4u: goto label_8257d4;
        case 0x8257d8u: goto label_8257d8;
        case 0x8257dcu: goto label_8257dc;
        case 0x8257e0u: goto label_8257e0;
        case 0x8257e4u: goto label_8257e4;
        case 0x8257e8u: goto label_8257e8;
        case 0x8257ecu: goto label_8257ec;
        case 0x8257f0u: goto label_8257f0;
        case 0x8257f4u: goto label_8257f4;
        case 0x8257f8u: goto label_8257f8;
        case 0x8257fcu: goto label_8257fc;
        case 0x825800u: goto label_825800;
        case 0x825804u: goto label_825804;
        case 0x825808u: goto label_825808;
        case 0x82580cu: goto label_82580c;
        case 0x825810u: goto label_825810;
        case 0x825814u: goto label_825814;
        case 0x825818u: goto label_825818;
        case 0x82581cu: goto label_82581c;
        case 0x825820u: goto label_825820;
        case 0x825824u: goto label_825824;
        case 0x825828u: goto label_825828;
        case 0x82582cu: goto label_82582c;
        case 0x825830u: goto label_825830;
        case 0x825834u: goto label_825834;
        case 0x825838u: goto label_825838;
        case 0x82583cu: goto label_82583c;
        case 0x825840u: goto label_825840;
        case 0x825844u: goto label_825844;
        case 0x825848u: goto label_825848;
        case 0x82584cu: goto label_82584c;
        case 0x825850u: goto label_825850;
        case 0x825854u: goto label_825854;
        case 0x825858u: goto label_825858;
        case 0x82585cu: goto label_82585c;
        case 0x825860u: goto label_825860;
        case 0x825864u: goto label_825864;
        case 0x825868u: goto label_825868;
        case 0x82586cu: goto label_82586c;
        case 0x825870u: goto label_825870;
        case 0x825874u: goto label_825874;
        case 0x825878u: goto label_825878;
        case 0x82587cu: goto label_82587c;
        case 0x825880u: goto label_825880;
        case 0x825884u: goto label_825884;
        case 0x825888u: goto label_825888;
        case 0x82588cu: goto label_82588c;
        case 0x825890u: goto label_825890;
        case 0x825894u: goto label_825894;
        case 0x825898u: goto label_825898;
        case 0x82589cu: goto label_82589c;
        case 0x8258a0u: goto label_8258a0;
        case 0x8258a4u: goto label_8258a4;
        case 0x8258a8u: goto label_8258a8;
        case 0x8258acu: goto label_8258ac;
        case 0x8258b0u: goto label_8258b0;
        case 0x8258b4u: goto label_8258b4;
        case 0x8258b8u: goto label_8258b8;
        case 0x8258bcu: goto label_8258bc;
        case 0x8258c0u: goto label_8258c0;
        case 0x8258c4u: goto label_8258c4;
        case 0x8258c8u: goto label_8258c8;
        case 0x8258ccu: goto label_8258cc;
        case 0x8258d0u: goto label_8258d0;
        case 0x8258d4u: goto label_8258d4;
        case 0x8258d8u: goto label_8258d8;
        case 0x8258dcu: goto label_8258dc;
        case 0x8258e0u: goto label_8258e0;
        case 0x8258e4u: goto label_8258e4;
        case 0x8258e8u: goto label_8258e8;
        case 0x8258ecu: goto label_8258ec;
        case 0x8258f0u: goto label_8258f0;
        case 0x8258f4u: goto label_8258f4;
        case 0x8258f8u: goto label_8258f8;
        case 0x8258fcu: goto label_8258fc;
        case 0x825900u: goto label_825900;
        case 0x825904u: goto label_825904;
        case 0x825908u: goto label_825908;
        case 0x82590cu: goto label_82590c;
        case 0x825910u: goto label_825910;
        case 0x825914u: goto label_825914;
        case 0x825918u: goto label_825918;
        case 0x82591cu: goto label_82591c;
        case 0x825920u: goto label_825920;
        case 0x825924u: goto label_825924;
        case 0x825928u: goto label_825928;
        case 0x82592cu: goto label_82592c;
        case 0x825930u: goto label_825930;
        case 0x825934u: goto label_825934;
        case 0x825938u: goto label_825938;
        case 0x82593cu: goto label_82593c;
        case 0x825940u: goto label_825940;
        case 0x825944u: goto label_825944;
        case 0x825948u: goto label_825948;
        case 0x82594cu: goto label_82594c;
        case 0x825950u: goto label_825950;
        case 0x825954u: goto label_825954;
        case 0x825958u: goto label_825958;
        case 0x82595cu: goto label_82595c;
        case 0x825960u: goto label_825960;
        case 0x825964u: goto label_825964;
        case 0x825968u: goto label_825968;
        case 0x82596cu: goto label_82596c;
        case 0x825970u: goto label_825970;
        case 0x825974u: goto label_825974;
        case 0x825978u: goto label_825978;
        case 0x82597cu: goto label_82597c;
        case 0x825980u: goto label_825980;
        case 0x825984u: goto label_825984;
        case 0x825988u: goto label_825988;
        case 0x82598cu: goto label_82598c;
        case 0x825990u: goto label_825990;
        case 0x825994u: goto label_825994;
        case 0x825998u: goto label_825998;
        case 0x82599cu: goto label_82599c;
        case 0x8259a0u: goto label_8259a0;
        case 0x8259a4u: goto label_8259a4;
        case 0x8259a8u: goto label_8259a8;
        case 0x8259acu: goto label_8259ac;
        case 0x8259b0u: goto label_8259b0;
        case 0x8259b4u: goto label_8259b4;
        case 0x8259b8u: goto label_8259b8;
        case 0x8259bcu: goto label_8259bc;
        case 0x8259c0u: goto label_8259c0;
        case 0x8259c4u: goto label_8259c4;
        case 0x8259c8u: goto label_8259c8;
        case 0x8259ccu: goto label_8259cc;
        case 0x8259d0u: goto label_8259d0;
        case 0x8259d4u: goto label_8259d4;
        case 0x8259d8u: goto label_8259d8;
        case 0x8259dcu: goto label_8259dc;
        case 0x8259e0u: goto label_8259e0;
        case 0x8259e4u: goto label_8259e4;
        case 0x8259e8u: goto label_8259e8;
        case 0x8259ecu: goto label_8259ec;
        case 0x8259f0u: goto label_8259f0;
        case 0x8259f4u: goto label_8259f4;
        case 0x8259f8u: goto label_8259f8;
        case 0x8259fcu: goto label_8259fc;
        case 0x825a00u: goto label_825a00;
        case 0x825a04u: goto label_825a04;
        case 0x825a08u: goto label_825a08;
        case 0x825a0cu: goto label_825a0c;
        case 0x825a10u: goto label_825a10;
        case 0x825a14u: goto label_825a14;
        case 0x825a18u: goto label_825a18;
        case 0x825a1cu: goto label_825a1c;
        case 0x825a20u: goto label_825a20;
        case 0x825a24u: goto label_825a24;
        case 0x825a28u: goto label_825a28;
        case 0x825a2cu: goto label_825a2c;
        case 0x825a30u: goto label_825a30;
        case 0x825a34u: goto label_825a34;
        case 0x825a38u: goto label_825a38;
        case 0x825a3cu: goto label_825a3c;
        case 0x825a40u: goto label_825a40;
        case 0x825a44u: goto label_825a44;
        case 0x825a48u: goto label_825a48;
        case 0x825a4cu: goto label_825a4c;
        case 0x825a50u: goto label_825a50;
        case 0x825a54u: goto label_825a54;
        case 0x825a58u: goto label_825a58;
        case 0x825a5cu: goto label_825a5c;
        case 0x825a60u: goto label_825a60;
        case 0x825a64u: goto label_825a64;
        case 0x825a68u: goto label_825a68;
        case 0x825a6cu: goto label_825a6c;
        case 0x825a70u: goto label_825a70;
        case 0x825a74u: goto label_825a74;
        case 0x825a78u: goto label_825a78;
        case 0x825a7cu: goto label_825a7c;
        case 0x825a80u: goto label_825a80;
        case 0x825a84u: goto label_825a84;
        default: break;
    }

    ctx->pc = 0x8257a8u;

label_8257a8:
    // 0x8257a8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x8257a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_8257ac:
    // 0x8257ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_8257b0:
    if (ctx->pc == 0x8257B0u) {
        ctx->pc = 0x8257B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8257ACu;
        // 0x8257b0: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8257B4u;
        goto label_8257b4;
    }
    ctx->pc = 0x8257ACu;
    {
        const bool branch_taken_0x8257ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8257B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8257ACu;
        // 0x8257b0: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8257ac) {
            ctx->pc = 0x8257BCu;
            goto label_8257bc;
        }
    }
    ctx->pc = 0x8257B4u;
label_8257b4:
    // 0x8257b4: 0x10000003  b           . + 4 + (0x3 << 2)
label_8257b8:
    if (ctx->pc == 0x8257B8u) {
        ctx->pc = 0x8257B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8257B4u;
        // 0x8257b8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8257BCu;
        goto label_8257bc;
    }
    ctx->pc = 0x8257B4u;
    {
        const bool branch_taken_0x8257b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8257B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8257B4u;
        // 0x8257b8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8257b4) {
            ctx->pc = 0x8257C4u;
            goto label_8257c4;
        }
    }
    ctx->pc = 0x8257BCu;
label_8257bc:
    // 0x8257bc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8257bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_8257c0:
    // 0x8257c0: 0xac430cc8  sw          $v1, 0xCC8($v0)
    ctx->pc = 0x8257c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3272), GPR_U32(ctx, 3));
label_8257c4:
    // 0x8257c4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_8257c8:
    if (ctx->pc == 0x8257C8u) {
        ctx->pc = 0x8257C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8257C4u;
        // 0x8257c8: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8257CCu;
        goto label_8257cc;
    }
    ctx->pc = 0x8257C4u;
    {
        const bool branch_taken_0x8257c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x8257c4) {
            ctx->pc = 0x8257C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8257C4u;
            // 0x8257c8: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8257D8u;
            goto label_8257d8;
        }
    }
    ctx->pc = 0x8257CCu;
label_8257cc:
    // 0x8257cc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x8257ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_8257d0:
    // 0x8257d0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x8257d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_8257d4:
    // 0x8257d4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x8257d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_8257d8:
    // 0x8257d8: 0x3e00008  jr          $ra
label_8257dc:
    if (ctx->pc == 0x8257DCu) {
        ctx->pc = 0x8257DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8257D8u;
        // 0x8257dc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8257E0u;
        goto label_8257e0;
    }
    ctx->pc = 0x8257D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8257DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8257D8u;
        // 0x8257dc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8257D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8257E0u;
label_8257e0:
    // 0x8257e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x8257e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_8257e4:
    // 0x8257e4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8257e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_8257e8:
    // 0x8257e8: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x8257e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_8257ec:
    // 0x8257ec: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x8257ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_8257f0:
    // 0x8257f0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x8257f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_8257f4:
    // 0x8257f4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x8257f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_8257f8:
    // 0x8257f8: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x8257f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_8257fc:
    // 0x8257fc: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8257fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_825800:
    // 0x825800: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x825800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_825804:
    // 0x825804: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x825804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_825808:
    // 0x825808: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x825808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_82580c:
    // 0x82580c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82580cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_825810:
    // 0x825810: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x825810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_825814:
    // 0x825814: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x825814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_825818:
    // 0x825818: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x825818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_82581c:
    // 0x82581c: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
label_825820:
    if (ctx->pc == 0x825820u) {
        ctx->pc = 0x825820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82581Cu;
        // 0x825820: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825824u;
        goto label_825824;
    }
    ctx->pc = 0x82581Cu;
    {
        const bool branch_taken_0x82581c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x825820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82581Cu;
        // 0x825820: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82581c) {
            ctx->pc = 0x825990u;
            goto label_825990;
        }
    }
    ctx->pc = 0x825824u;
label_825824:
    // 0x825824: 0x26a20cb0  addiu       $v0, $s5, 0xCB0
    ctx->pc = 0x825824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 3248));
label_825828:
    // 0x825828: 0x8c500018  lw          $s0, 0x18($v0)
    ctx->pc = 0x825828u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_82582c:
    // 0x82582c: 0x12000058  beqz        $s0, . + 4 + (0x58 << 2)
label_825830:
    if (ctx->pc == 0x825830u) {
        ctx->pc = 0x825830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82582Cu;
        // 0x825830: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825834u;
        goto label_825834;
    }
    ctx->pc = 0x82582Cu;
    {
        const bool branch_taken_0x82582c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x825830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82582Cu;
        // 0x825830: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82582c) {
            ctx->pc = 0x825990u;
            goto label_825990;
        }
    }
    ctx->pc = 0x825834u;
label_825834:
    // 0x825834: 0x24173999  addiu       $s7, $zero, 0x3999
    ctx->pc = 0x825834u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 14745));
label_825838:
    // 0x825838: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x825838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_82583c:
    // 0x82583c: 0x0  nop
    ctx->pc = 0x82583cu;
    // NOP
label_825840:
    // 0x825840: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x825840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_825844:
    // 0x825844: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x825844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_825848:
    // 0x825848: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x825848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_82584c:
    // 0x82584c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x82584cu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
label_825850:
    // 0x825850: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x825850u;
    SET_GPR_S32(ctx, 17, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
label_825854:
    // 0x825854: 0xde040020  ld          $a0, 0x20($s0)
    ctx->pc = 0x825854u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_825858:
    // 0x825858: 0xde020010  ld          $v0, 0x10($s0)
    ctx->pc = 0x825858u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_82585c:
    // 0x82585c: 0x32250800  andi        $a1, $s1, 0x800
    ctx->pc = 0x82585cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2048);
label_825860:
    // 0x825860: 0xde030018  ld          $v1, 0x18($s0)
    ctx->pc = 0x825860u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_825864:
    // 0x825864: 0x82202d  daddu       $a0, $a0, $v0
    ctx->pc = 0x825864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 2));
label_825868:
    // 0x825868: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_82586c:
    if (ctx->pc == 0x82586Cu) {
        ctx->pc = 0x82586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825868u;
        // 0x82586c: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) - GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825870u;
        goto label_825870;
    }
    ctx->pc = 0x825868u;
    {
        const bool branch_taken_0x825868 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x82586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825868u;
        // 0x82586c: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) - GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825868) {
            ctx->pc = 0x825894u;
            goto label_825894;
        }
    }
    ctx->pc = 0x825870u;
label_825870:
    // 0x825870: 0xde820cb0  ld          $v0, 0xCB0($s4)
    ctx->pc = 0x825870u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 3248)));
label_825874:
    // 0x825874: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x825874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_825878:
    // 0x825878: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x825878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_82587c:
    // 0x82587c: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x82587cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_825880:
    // 0x825880: 0x2242024  and         $a0, $s1, $a0
    ctx->pc = 0x825880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
label_825884:
    // 0x825884: 0xc2094de  jal         func_825378
label_825888:
    if (ctx->pc == 0x825888u) {
        ctx->pc = 0x825888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825884u;
        // 0x825888: 0xfe820cb0  sd          $v0, 0xCB0($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 3248), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82588Cu;
        goto label_82588c;
    }
    ctx->pc = 0x825884u;
    SET_GPR_U32(ctx, 31, 0x82588Cu);
    ctx->pc = 0x825888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825884u;
    // 0x825888: 0xfe820cb0  sd          $v0, 0xCB0($s4) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 20), 3248), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825378u, 0x825884u, 0x82588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82588Cu;
label_82588c:
    // 0x82588c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x82588cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
label_825890:
    // 0x825890: 0x8cc61000  lw          $a2, 0x1000($a2)
    ctx->pc = 0x825890u;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10001000u)); // MMIO: 0x10001000
label_825894:
    // 0x825894: 0xde840cb0  ld          $a0, 0xCB0($s4)
    ctx->pc = 0x825894u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 20), 3248)));
label_825898:
    // 0x825898: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x825898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
label_82589c:
    // 0x82589c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x82589cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_8258a0:
    // 0x8258a0: 0x32230003  andi        $v1, $s1, 0x3
    ctx->pc = 0x8258a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
label_8258a4:
    // 0x8258a4: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x8258a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_8258a8:
    // 0x8258a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x8258a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_8258ac:
    // 0x8258ac: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x8258acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_8258b0:
    // 0x8258b0: 0x648814  dsllv       $s1, $a0, $v1
    ctx->pc = 0x8258b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (GPR_U32(ctx, 3) & 0x3F));
label_8258b4:
    // 0x8258b4: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x8258b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_8258b8:
    // 0x8258b8: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
label_8258bc:
    if (ctx->pc == 0x8258BCu) {
        ctx->pc = 0x8258BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8258B8u;
        // 0x8258bc: 0x26920cb0  addiu       $s2, $s4, 0xCB0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 3248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8258C0u;
        goto label_8258c0;
    }
    ctx->pc = 0x8258B8u;
    {
        const bool branch_taken_0x8258b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8258BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8258B8u;
        // 0x8258bc: 0x26920cb0  addiu       $s2, $s4, 0xCB0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 3248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8258b8) {
            ctx->pc = 0x825990u;
            goto label_825990;
        }
    }
    ctx->pc = 0x8258C0u;
label_8258c0:
    // 0x8258c0: 0xc2095ea  jal         func_8257A8
label_8258c4:
    if (ctx->pc == 0x8258C4u) {
        ctx->pc = 0x8258C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8258C0u;
        // 0x8258c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8258C8u;
        goto label_8258c8;
    }
    ctx->pc = 0x8258C0u;
    SET_GPR_U32(ctx, 31, 0x8258C8u);
    ctx->pc = 0x8258C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8258C0u;
    // 0x8258c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8257A8u;
    goto label_8257a8;
    ctx->pc = 0x8258C8u;
label_8258c8:
    // 0x8258c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8258c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8258cc:
    // 0x8258cc: 0xde060018  ld          $a2, 0x18($s0)
    ctx->pc = 0x8258ccu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_8258d0:
    // 0x8258d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8258d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8258d4:
    // 0x8258d4: 0x103900  sll         $a3, $s0, 4
    ctx->pc = 0x8258d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_8258d8:
    // 0x8258d8: 0xde030010  ld          $v1, 0x10($s0)
    ctx->pc = 0x8258d8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_8258dc:
    // 0x8258dc: 0x226302d  daddu       $a2, $s1, $a2
    ctx->pc = 0x8258dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 6));
label_8258e0:
    // 0x8258e0: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x8258e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
label_8258e4:
    // 0x8258e4: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x8258e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_8258e8:
    // 0x8258e8: 0xc3302f  dsubu       $a2, $a2, $v1
    ctx->pc = 0x8258e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) - GPR_U64(ctx, 3));
label_8258ec:
    // 0x8258ec: 0x8e1c002c  lw          $gp, 0x2C($s0)
    ctx->pc = 0x8258ecu;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_8258f0:
    // 0x8258f0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x8258f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8258f4:
    // 0x8258f4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x8258f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_8258f8:
    // 0x8258f8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x8258f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_8258fc:
    // 0x8258fc: 0xe42025  or          $a0, $a3, $a0
    ctx->pc = 0x8258fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
label_825900:
    // 0x825900: 0xde050020  ld          $a1, 0x20($s0)
    ctx->pc = 0x825900u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_825904:
    // 0x825904: 0x40f809  jalr        $v0
label_825908:
    if (ctx->pc == 0x825908u) {
        ctx->pc = 0x825908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825904u;
        // 0x825908: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82590Cu;
        goto label_82590c;
    }
    ctx->pc = 0x825904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x82590Cu);
        ctx->pc = 0x825908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825904u;
        // 0x825908: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825904u, 0x82590Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x82590Cu;
label_82590c:
    // 0x82590c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x82590cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_825910:
    // 0x825910: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_825914:
    if (ctx->pc == 0x825914u) {
        ctx->pc = 0x825914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825910u;
        // 0x825914: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825918u;
        goto label_825918;
    }
    ctx->pc = 0x825910u;
    {
        const bool branch_taken_0x825910 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x825914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825910u;
        // 0x825914: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825910) {
            ctx->pc = 0x825930u;
            goto label_825930;
        }
    }
    ctx->pc = 0x825918u;
label_825918:
    // 0x825918: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x825918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_82591c:
    // 0x82591c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x82591cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_825920:
    // 0x825920: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x825920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_825924:
    // 0x825924: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x825924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_825928:
    // 0x825928: 0x10000014  b           . + 4 + (0x14 << 2)
label_82592c:
    if (ctx->pc == 0x82592Cu) {
        ctx->pc = 0x82592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825928u;
        // 0x82592c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825930u;
        goto label_825930;
    }
    ctx->pc = 0x825928u;
    {
        const bool branch_taken_0x825928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825928u;
        // 0x82592c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825928) {
            ctx->pc = 0x82597Cu;
            goto label_82597c;
        }
    }
    ctx->pc = 0x825930u;
label_825930:
    // 0x825930: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
label_825934:
    if (ctx->pc == 0x825934u) {
        ctx->pc = 0x825934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825930u;
        // 0x825934: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825938u;
        goto label_825938;
    }
    ctx->pc = 0x825930u;
    {
        const bool branch_taken_0x825930 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x825934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825930u;
        // 0x825934: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825930) {
            ctx->pc = 0x825960u;
            goto label_825960;
        }
    }
    ctx->pc = 0x825938u;
label_825938:
    // 0x825938: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x825938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_82593c:
    // 0x82593c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x82593cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_825940:
    // 0x825940: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x825940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_825944:
    // 0x825944: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x825944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_825948:
    // 0x825948: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x825948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_82594c:
    // 0x82594c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x82594cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_825950:
    // 0x825950: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x825950u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_825954:
    // 0x825954: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x825954u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_825958:
    // 0x825958: 0x10000009  b           . + 4 + (0x9 << 2)
label_82595c:
    if (ctx->pc == 0x82595Cu) {
        ctx->pc = 0x82595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825958u;
        // 0x82595c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825960u;
        goto label_825960;
    }
    ctx->pc = 0x825958u;
    {
        const bool branch_taken_0x825958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825958u;
        // 0x82595c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825958) {
            ctx->pc = 0x825980u;
            goto label_825980;
        }
    }
    ctx->pc = 0x825960u;
label_825960:
    // 0x825960: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x825960u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_825964:
    // 0x825964: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x825964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_825968:
    // 0x825968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x825968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82596c:
    // 0x82596c: 0x2e2280a  movz        $a1, $s7, $v0
    ctx->pc = 0x82596cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 23));
label_825970:
    // 0x825970: 0x65182d  daddu       $v1, $v1, $a1
    ctx->pc = 0x825970u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 5));
label_825974:
    // 0x825974: 0xc2095c8  jal         func_825720
label_825978:
    if (ctx->pc == 0x825978u) {
        ctx->pc = 0x825978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825974u;
        // 0x825978: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82597Cu;
        goto label_82597c;
    }
    ctx->pc = 0x825974u;
    SET_GPR_U32(ctx, 31, 0x82597Cu);
    ctx->pc = 0x825978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825974u;
    // 0x825978: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825720u, 0x825974u, 0x82597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82597Cu;
label_82597c:
    // 0x82597c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x82597cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_825980:
    // 0x825980: 0x1600ffaf  bnez        $s0, . + 4 + (-0x51 << 2)
label_825984:
    if (ctx->pc == 0x825984u) {
        ctx->pc = 0x825984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825980u;
        // 0x825984: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825988u;
        goto label_825988;
    }
    ctx->pc = 0x825980u;
    {
        const bool branch_taken_0x825980 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x825984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825980u;
        // 0x825984: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825980) {
            ctx->pc = 0x825840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_825840;
        }
    }
    ctx->pc = 0x825988u;
label_825988:
    // 0x825988: 0x10000002  b           . + 4 + (0x2 << 2)
label_82598c:
    if (ctx->pc == 0x82598Cu) {
        ctx->pc = 0x82598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825988u;
        // 0x82598c: 0x26a40cb0  addiu       $a0, $s5, 0xCB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825990u;
        goto label_825990;
    }
    ctx->pc = 0x825988u;
    {
        const bool branch_taken_0x825988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825988u;
        // 0x82598c: 0x26a40cb0  addiu       $a0, $s5, 0xCB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825988) {
            ctx->pc = 0x825994u;
            goto label_825994;
        }
    }
    ctx->pc = 0x825990u;
label_825990:
    // 0x825990: 0x26a40cb0  addiu       $a0, $s5, 0xCB0
    ctx->pc = 0x825990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3248));
label_825994:
    // 0x825994: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x825994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_825998:
    // 0x825998: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x825998u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
label_82599c:
    // 0x82599c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82599cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_8259a0:
    // 0x8259a0: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x8259a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_8259a4:
    // 0x8259a4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8259a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_8259a8:
    // 0x8259a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8259a8u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
label_8259ac:
    // 0x8259ac: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x8259acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_8259b0:
    // 0x8259b0: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x8259b0u;
    SET_GPR_S32(ctx, 16, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
label_8259b4:
    // 0x8259b4: 0x32020800  andi        $v0, $s0, 0x800
    ctx->pc = 0x8259b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
label_8259b8:
    // 0x8259b8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_8259bc:
    if (ctx->pc == 0x8259BCu) {
        ctx->pc = 0x8259C0u;
        goto label_8259c0;
    }
    ctx->pc = 0x8259B8u;
    {
        const bool branch_taken_0x8259b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8259b8) {
            ctx->pc = 0x8259E4u;
            goto label_8259e4;
        }
    }
    ctx->pc = 0x8259C0u;
label_8259c0:
    // 0x8259c0: 0xdea20cb0  ld          $v0, 0xCB0($s5)
    ctx->pc = 0x8259c0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 3248)));
label_8259c4:
    // 0x8259c4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x8259c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_8259c8:
    // 0x8259c8: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x8259c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_8259cc:
    // 0x8259cc: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x8259ccu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_8259d0:
    // 0x8259d0: 0x2042024  and         $a0, $s0, $a0
    ctx->pc = 0x8259d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
label_8259d4:
    // 0x8259d4: 0xc2094de  jal         func_825378
label_8259d8:
    if (ctx->pc == 0x8259D8u) {
        ctx->pc = 0x8259D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8259D4u;
        // 0x8259d8: 0xfea20cb0  sd          $v0, 0xCB0($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 3248), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8259DCu;
        goto label_8259dc;
    }
    ctx->pc = 0x8259D4u;
    SET_GPR_U32(ctx, 31, 0x8259DCu);
    ctx->pc = 0x8259D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8259D4u;
    // 0x8259d8: 0xfea20cb0  sd          $v0, 0xCB0($s5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 21), 3248), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825378u, 0x8259D4u, 0x8259DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8259DCu;
label_8259dc:
    // 0x8259dc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8259dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_8259e0:
    // 0x8259e0: 0x8c841000  lw          $a0, 0x1000($a0)
    ctx->pc = 0x8259e0u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x10001000u)); // MMIO: 0x10001000
label_8259e4:
    // 0x8259e4: 0xdea20cb0  ld          $v0, 0xCB0($s5)
    ctx->pc = 0x8259e4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 3248)));
label_8259e8:
    // 0x8259e8: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x8259e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
label_8259ec:
    // 0x8259ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x8259ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_8259f0:
    // 0x8259f0: 0x32040003  andi        $a0, $s0, 0x3
    ctx->pc = 0x8259f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
label_8259f4:
    // 0x8259f4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x8259f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
label_8259f8:
    // 0x8259f8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x8259f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_8259fc:
    // 0x8259fc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x8259fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_825a00:
    // 0x825a00: 0xc209564  jal         func_825590
label_825a04:
    if (ctx->pc == 0x825A04u) {
        ctx->pc = 0x825A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825A00u;
        // 0x825a04: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825A08u;
        goto label_825a08;
    }
    ctx->pc = 0x825A00u;
    SET_GPR_U32(ctx, 31, 0x825A08u);
    ctx->pc = 0x825A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825A00u;
    // 0x825a04: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825590u, 0x825A00u, 0x825A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825A08u;
label_825a08:
    // 0x825a08: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x825a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_825a0c:
    // 0x825a0c: 0x8c421000  lw          $v0, 0x1000($v0)
    ctx->pc = 0x825a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10001000u)); // MMIO: 0x10001000
label_825a10:
    // 0x825a10: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x825a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_825a14:
    // 0x825a14: 0x8c631010  lw          $v1, 0x1010($v1)
    ctx->pc = 0x825a14u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
label_825a18:
    // 0x825a18: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x825a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
label_825a1c:
    // 0x825a1c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_825a20:
    if (ctx->pc == 0x825A20u) {
        ctx->pc = 0x825A24u;
        goto label_825a24;
    }
    ctx->pc = 0x825A1Cu;
    {
        const bool branch_taken_0x825a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x825a1c) {
            ctx->pc = 0x825A48u;
            goto label_825a48;
        }
    }
    ctx->pc = 0x825A24u;
label_825a24:
    // 0x825a24: 0xdea20cb0  ld          $v0, 0xCB0($s5)
    ctx->pc = 0x825a24u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 3248)));
label_825a28:
    // 0x825a28: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x825a28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_825a2c:
    // 0x825a2c: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x825a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_825a30:
    // 0x825a30: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x825a30u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_825a34:
    // 0x825a34: 0x642024  and         $a0, $v1, $a0
    ctx->pc = 0x825a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_825a38:
    // 0x825a38: 0xc2094de  jal         func_825378
label_825a3c:
    if (ctx->pc == 0x825A3Cu) {
        ctx->pc = 0x825A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825A38u;
        // 0x825a3c: 0xfea20cb0  sd          $v0, 0xCB0($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 3248), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825A40u;
        goto label_825a40;
    }
    ctx->pc = 0x825A38u;
    SET_GPR_U32(ctx, 31, 0x825A40u);
    ctx->pc = 0x825A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825A38u;
    // 0x825a3c: 0xfea20cb0  sd          $v0, 0xCB0($s5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 21), 3248), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825378u, 0x825A38u, 0x825A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825A40u;
label_825a40:
    // 0x825a40: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x825a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_825a44:
    // 0x825a44: 0x8c421000  lw          $v0, 0x1000($v0)
    ctx->pc = 0x825a44u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10001000u)); // MMIO: 0x10001000
label_825a48:
    // 0x825a48: 0xdea20cb0  ld          $v0, 0xCB0($s5)
    ctx->pc = 0x825a48u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 3248)));
label_825a4c:
    // 0x825a4c: 0xf  sync
    ctx->pc = 0x825a4cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_825a50:
    // 0x825a50: 0x42000038  ei
    ctx->pc = 0x825a50u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_825a54:
    // 0x825a54: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x825a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_825a58:
    // 0x825a58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x825a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_825a5c:
    // 0x825a5c: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x825a5cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_825a60:
    // 0x825a60: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x825a60u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_825a64:
    // 0x825a64: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x825a64u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_825a68:
    // 0x825a68: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x825a68u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_825a6c:
    // 0x825a6c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x825a6cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_825a70:
    // 0x825a70: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x825a70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_825a74:
    // 0x825a74: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x825a74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_825a78:
    // 0x825a78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x825a78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_825a7c:
    // 0x825a7c: 0x3e00008  jr          $ra
label_825a80:
    if (ctx->pc == 0x825A80u) {
        ctx->pc = 0x825A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825A7Cu;
        // 0x825a80: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x825A84u;
        goto label_825a84;
    }
    ctx->pc = 0x825A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825A7Cu;
        // 0x825a80: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825A84u;
label_825a84:
    // 0x825a84: 0x0  nop
    ctx->pc = 0x825a84u;
    // NOP
}
