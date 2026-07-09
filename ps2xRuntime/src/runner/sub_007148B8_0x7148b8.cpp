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

// Function: sub_007148B8
// Address: 0x7148b8 - 0x714b70
void sub_007148B8_0x7148b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007148B8_0x7148b8");
#endif

    switch (ctx->pc) {
        case 0x7148b8u: goto label_7148b8;
        case 0x7148bcu: goto label_7148bc;
        case 0x7148c0u: goto label_7148c0;
        case 0x7148c4u: goto label_7148c4;
        case 0x7148c8u: goto label_7148c8;
        case 0x7148ccu: goto label_7148cc;
        case 0x7148d0u: goto label_7148d0;
        case 0x7148d4u: goto label_7148d4;
        case 0x7148d8u: goto label_7148d8;
        case 0x7148dcu: goto label_7148dc;
        case 0x7148e0u: goto label_7148e0;
        case 0x7148e4u: goto label_7148e4;
        case 0x7148e8u: goto label_7148e8;
        case 0x7148ecu: goto label_7148ec;
        case 0x7148f0u: goto label_7148f0;
        case 0x7148f4u: goto label_7148f4;
        case 0x7148f8u: goto label_7148f8;
        case 0x7148fcu: goto label_7148fc;
        case 0x714900u: goto label_714900;
        case 0x714904u: goto label_714904;
        case 0x714908u: goto label_714908;
        case 0x71490cu: goto label_71490c;
        case 0x714910u: goto label_714910;
        case 0x714914u: goto label_714914;
        case 0x714918u: goto label_714918;
        case 0x71491cu: goto label_71491c;
        case 0x714920u: goto label_714920;
        case 0x714924u: goto label_714924;
        case 0x714928u: goto label_714928;
        case 0x71492cu: goto label_71492c;
        case 0x714930u: goto label_714930;
        case 0x714934u: goto label_714934;
        case 0x714938u: goto label_714938;
        case 0x71493cu: goto label_71493c;
        case 0x714940u: goto label_714940;
        case 0x714944u: goto label_714944;
        case 0x714948u: goto label_714948;
        case 0x71494cu: goto label_71494c;
        case 0x714950u: goto label_714950;
        case 0x714954u: goto label_714954;
        case 0x714958u: goto label_714958;
        case 0x71495cu: goto label_71495c;
        case 0x714960u: goto label_714960;
        case 0x714964u: goto label_714964;
        case 0x714968u: goto label_714968;
        case 0x71496cu: goto label_71496c;
        case 0x714970u: goto label_714970;
        case 0x714974u: goto label_714974;
        case 0x714978u: goto label_714978;
        case 0x71497cu: goto label_71497c;
        case 0x714980u: goto label_714980;
        case 0x714984u: goto label_714984;
        case 0x714988u: goto label_714988;
        case 0x71498cu: goto label_71498c;
        case 0x714990u: goto label_714990;
        case 0x714994u: goto label_714994;
        case 0x714998u: goto label_714998;
        case 0x71499cu: goto label_71499c;
        case 0x7149a0u: goto label_7149a0;
        case 0x7149a4u: goto label_7149a4;
        case 0x7149a8u: goto label_7149a8;
        case 0x7149acu: goto label_7149ac;
        case 0x7149b0u: goto label_7149b0;
        case 0x7149b4u: goto label_7149b4;
        case 0x7149b8u: goto label_7149b8;
        case 0x7149bcu: goto label_7149bc;
        case 0x7149c0u: goto label_7149c0;
        case 0x7149c4u: goto label_7149c4;
        case 0x7149c8u: goto label_7149c8;
        case 0x7149ccu: goto label_7149cc;
        case 0x7149d0u: goto label_7149d0;
        case 0x7149d4u: goto label_7149d4;
        case 0x7149d8u: goto label_7149d8;
        case 0x7149dcu: goto label_7149dc;
        case 0x7149e0u: goto label_7149e0;
        case 0x7149e4u: goto label_7149e4;
        case 0x7149e8u: goto label_7149e8;
        case 0x7149ecu: goto label_7149ec;
        case 0x7149f0u: goto label_7149f0;
        case 0x7149f4u: goto label_7149f4;
        case 0x7149f8u: goto label_7149f8;
        case 0x7149fcu: goto label_7149fc;
        case 0x714a00u: goto label_714a00;
        case 0x714a04u: goto label_714a04;
        case 0x714a08u: goto label_714a08;
        case 0x714a0cu: goto label_714a0c;
        case 0x714a10u: goto label_714a10;
        case 0x714a14u: goto label_714a14;
        case 0x714a18u: goto label_714a18;
        case 0x714a1cu: goto label_714a1c;
        case 0x714a20u: goto label_714a20;
        case 0x714a24u: goto label_714a24;
        case 0x714a28u: goto label_714a28;
        case 0x714a2cu: goto label_714a2c;
        case 0x714a30u: goto label_714a30;
        case 0x714a34u: goto label_714a34;
        case 0x714a38u: goto label_714a38;
        case 0x714a3cu: goto label_714a3c;
        case 0x714a40u: goto label_714a40;
        case 0x714a44u: goto label_714a44;
        case 0x714a48u: goto label_714a48;
        case 0x714a4cu: goto label_714a4c;
        case 0x714a50u: goto label_714a50;
        case 0x714a54u: goto label_714a54;
        case 0x714a58u: goto label_714a58;
        case 0x714a5cu: goto label_714a5c;
        case 0x714a60u: goto label_714a60;
        case 0x714a64u: goto label_714a64;
        case 0x714a68u: goto label_714a68;
        case 0x714a6cu: goto label_714a6c;
        case 0x714a70u: goto label_714a70;
        case 0x714a74u: goto label_714a74;
        case 0x714a78u: goto label_714a78;
        case 0x714a7cu: goto label_714a7c;
        case 0x714a80u: goto label_714a80;
        case 0x714a84u: goto label_714a84;
        case 0x714a88u: goto label_714a88;
        case 0x714a8cu: goto label_714a8c;
        case 0x714a90u: goto label_714a90;
        case 0x714a94u: goto label_714a94;
        case 0x714a98u: goto label_714a98;
        case 0x714a9cu: goto label_714a9c;
        case 0x714aa0u: goto label_714aa0;
        case 0x714aa4u: goto label_714aa4;
        case 0x714aa8u: goto label_714aa8;
        case 0x714aacu: goto label_714aac;
        case 0x714ab0u: goto label_714ab0;
        case 0x714ab4u: goto label_714ab4;
        case 0x714ab8u: goto label_714ab8;
        case 0x714abcu: goto label_714abc;
        case 0x714ac0u: goto label_714ac0;
        case 0x714ac4u: goto label_714ac4;
        case 0x714ac8u: goto label_714ac8;
        case 0x714accu: goto label_714acc;
        case 0x714ad0u: goto label_714ad0;
        case 0x714ad4u: goto label_714ad4;
        case 0x714ad8u: goto label_714ad8;
        case 0x714adcu: goto label_714adc;
        case 0x714ae0u: goto label_714ae0;
        case 0x714ae4u: goto label_714ae4;
        case 0x714ae8u: goto label_714ae8;
        case 0x714aecu: goto label_714aec;
        case 0x714af0u: goto label_714af0;
        case 0x714af4u: goto label_714af4;
        case 0x714af8u: goto label_714af8;
        case 0x714afcu: goto label_714afc;
        case 0x714b00u: goto label_714b00;
        case 0x714b04u: goto label_714b04;
        case 0x714b08u: goto label_714b08;
        case 0x714b0cu: goto label_714b0c;
        case 0x714b10u: goto label_714b10;
        case 0x714b14u: goto label_714b14;
        case 0x714b18u: goto label_714b18;
        case 0x714b1cu: goto label_714b1c;
        case 0x714b20u: goto label_714b20;
        case 0x714b24u: goto label_714b24;
        case 0x714b28u: goto label_714b28;
        case 0x714b2cu: goto label_714b2c;
        case 0x714b30u: goto label_714b30;
        case 0x714b34u: goto label_714b34;
        case 0x714b38u: goto label_714b38;
        case 0x714b3cu: goto label_714b3c;
        case 0x714b40u: goto label_714b40;
        case 0x714b44u: goto label_714b44;
        case 0x714b48u: goto label_714b48;
        case 0x714b4cu: goto label_714b4c;
        case 0x714b50u: goto label_714b50;
        case 0x714b54u: goto label_714b54;
        case 0x714b58u: goto label_714b58;
        case 0x714b5cu: goto label_714b5c;
        case 0x714b60u: goto label_714b60;
        case 0x714b64u: goto label_714b64;
        case 0x714b68u: goto label_714b68;
        case 0x714b6cu: goto label_714b6c;
        default: break;
    }

    ctx->pc = 0x7148b8u;

label_7148b8:
    // 0x7148b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7148b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7148bc:
    // 0x7148bc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x7148bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_7148c0:
    // 0x7148c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7148c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7148c4:
    // 0x7148c4: 0x90627d2d  lbu         $v0, 0x7D2D($v1)
    ctx->pc = 0x7148c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32045)));
label_7148c8:
    // 0x7148c8: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x7148c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_7148cc:
    // 0x7148cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7148ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7148d0:
    // 0x7148d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7148d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7148d4:
    // 0x7148d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7148d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7148d8:
    // 0x7148d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7148dc:
    if (ctx->pc == 0x7148DCu) {
        ctx->pc = 0x7148DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7148D8u;
        // 0x7148dc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7148E0u;
        goto label_7148e0;
    }
    ctx->pc = 0x7148D8u;
    {
        const bool branch_taken_0x7148d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7148DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7148D8u;
        // 0x7148dc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7148d8) {
            ctx->pc = 0x7148F0u;
            goto label_7148f0;
        }
    }
    ctx->pc = 0x7148E0u;
label_7148e0:
    // 0x7148e0: 0xc1c4978  jal         func_7125E0
label_7148e4:
    if (ctx->pc == 0x7148E4u) {
        ctx->pc = 0x7148E8u;
        goto label_7148e8;
    }
    ctx->pc = 0x7148E0u;
    SET_GPR_U32(ctx, 31, 0x7148E8u);
    ctx->pc = 0x7125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7125E0u, 0x7148E0u, 0x7148E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7148E8u;
label_7148e8:
    // 0x7148e8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7148ec:
    if (ctx->pc == 0x7148ECu) {
        ctx->pc = 0x7148F0u;
        goto label_7148f0;
    }
    ctx->pc = 0x7148E8u;
    {
        const bool branch_taken_0x7148e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7148e8) {
            ctx->pc = 0x714908u;
            goto label_714908;
        }
    }
    ctx->pc = 0x7148F0u;
label_7148f0:
    // 0x7148f0: 0xc1c41ea  jal         func_7107A8
label_7148f4:
    if (ctx->pc == 0x7148F4u) {
        ctx->pc = 0x7148F8u;
        goto label_7148f8;
    }
    ctx->pc = 0x7148F0u;
    SET_GPR_U32(ctx, 31, 0x7148F8u);
    ctx->pc = 0x7107A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7107A8u, 0x7148F0u, 0x7148F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7148F8u;
label_7148f8:
    // 0x7148f8: 0xc1c42d0  jal         func_710B40
label_7148fc:
    if (ctx->pc == 0x7148FCu) {
        ctx->pc = 0x714900u;
        goto label_714900;
    }
    ctx->pc = 0x7148F8u;
    SET_GPR_U32(ctx, 31, 0x714900u);
    ctx->pc = 0x710B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710B40u, 0x7148F8u, 0x714900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714900u;
label_714900:
    // 0x714900: 0xc1c428c  jal         func_710A30
label_714904:
    if (ctx->pc == 0x714904u) {
        ctx->pc = 0x714908u;
        goto label_714908;
    }
    ctx->pc = 0x714900u;
    SET_GPR_U32(ctx, 31, 0x714908u);
    ctx->pc = 0x710A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710A30u, 0x714900u, 0x714908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714908u;
label_714908:
    // 0x714908: 0xc1f6f92  jal         func_7DBE48
label_71490c:
    if (ctx->pc == 0x71490Cu) {
        ctx->pc = 0x714910u;
        goto label_714910;
    }
    ctx->pc = 0x714908u;
    SET_GPR_U32(ctx, 31, 0x714910u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x714908u, 0x714910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714910u;
label_714910:
    // 0x714910: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
label_714914:
    if (ctx->pc == 0x714914u) {
        ctx->pc = 0x714914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714910u;
        // 0x714914: 0x8f90cbe0  lw          $s0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714918u;
        goto label_714918;
    }
    ctx->pc = 0x714910u;
    {
        const bool branch_taken_0x714910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714910u;
        // 0x714914: 0x8f90cbe0  lw          $s0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714910) {
            ctx->pc = 0x7149E8u;
            goto label_7149e8;
        }
    }
    ctx->pc = 0x714918u;
label_714918:
    // 0x714918: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
label_71491c:
    if (ctx->pc == 0x71491Cu) {
        ctx->pc = 0x714920u;
        goto label_714920;
    }
    ctx->pc = 0x714918u;
    {
        const bool branch_taken_0x714918 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x714918) {
            ctx->pc = 0x7149E8u;
            goto label_7149e8;
        }
    }
    ctx->pc = 0x714920u;
label_714920:
    // 0x714920: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x714920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_714924:
    // 0x714924: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_714928:
    if (ctx->pc == 0x714928u) {
        ctx->pc = 0x714928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714924u;
        // 0x714928: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71492Cu;
        goto label_71492c;
    }
    ctx->pc = 0x714924u;
    {
        const bool branch_taken_0x714924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x714924) {
            ctx->pc = 0x714928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714924u;
            // 0x714928: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x714938u;
            goto label_714938;
        }
    }
    ctx->pc = 0x71492Cu;
label_71492c:
    // 0x71492c: 0xc1e2786  jal         func_789E18
label_714930:
    if (ctx->pc == 0x714930u) {
        ctx->pc = 0x714934u;
        goto label_714934;
    }
    ctx->pc = 0x71492Cu;
    SET_GPR_U32(ctx, 31, 0x714934u);
    ctx->pc = 0x789E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789E18u, 0x71492Cu, 0x714934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714934u;
label_714934:
    // 0x714934: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x714934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_714938:
    // 0x714938: 0xc1e25ca  jal         func_789728
label_71493c:
    if (ctx->pc == 0x71493Cu) {
        ctx->pc = 0x71493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714938u;
        // 0x71493c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714940u;
        goto label_714940;
    }
    ctx->pc = 0x714938u;
    SET_GPR_U32(ctx, 31, 0x714940u);
    ctx->pc = 0x71493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714938u;
    // 0x71493c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789728u, 0x714938u, 0x714940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714940u;
label_714940:
    // 0x714940: 0xc1e25f8  jal         func_7897E0
label_714944:
    if (ctx->pc == 0x714944u) {
        ctx->pc = 0x714948u;
        goto label_714948;
    }
    ctx->pc = 0x714940u;
    SET_GPR_U32(ctx, 31, 0x714948u);
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x714940u, 0x714948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714948u;
label_714948:
    // 0x714948: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x714948u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_71494c:
    // 0x71494c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x71494cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_714950:
    // 0x714950: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x714950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_714954:
    // 0x714954: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x714954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_714958:
    // 0x714958: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x714958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_71495c:
    // 0x71495c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x71495cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_714960:
    // 0x714960: 0x60f809  jalr        $v1
label_714964:
    if (ctx->pc == 0x714964u) {
        ctx->pc = 0x714964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714960u;
        // 0x714964: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714968u;
        goto label_714968;
    }
    ctx->pc = 0x714960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x714968u);
        ctx->pc = 0x714964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714960u;
        // 0x714964: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714960u, 0x714968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x714968u;
label_714968:
    // 0x714968: 0xc1e2610  jal         func_789840
label_71496c:
    if (ctx->pc == 0x71496Cu) {
        ctx->pc = 0x714970u;
        goto label_714970;
    }
    ctx->pc = 0x714968u;
    SET_GPR_U32(ctx, 31, 0x714970u);
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x714968u, 0x714970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714970u;
label_714970:
    // 0x714970: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x714970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_714974:
    // 0x714974: 0xaf80cbe0  sw          $zero, -0x3420($gp)
    ctx->pc = 0x714974u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953952), GPR_U32(ctx, 0));
label_714978:
    // 0x714978: 0x247187b8  addiu       $s1, $v1, -0x7848
    ctx->pc = 0x714978u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936504));
label_71497c:
    // 0x71497c: 0x0  nop
    ctx->pc = 0x71497cu;
    // NOP
label_714980:
    // 0x714980: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x714980u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_714984:
    // 0x714984: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_714988:
    if (ctx->pc == 0x714988u) {
        ctx->pc = 0x714988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714984u;
        // 0x714988: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71498Cu;
        goto label_71498c;
    }
    ctx->pc = 0x714984u;
    {
        const bool branch_taken_0x714984 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x714984) {
            ctx->pc = 0x714988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714984u;
            // 0x714988: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7149DCu;
            goto label_7149dc;
        }
    }
    ctx->pc = 0x71498Cu;
label_71498c:
    // 0x71498c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x71498cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_714990:
    // 0x714990: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_714994:
    if (ctx->pc == 0x714994u) {
        ctx->pc = 0x714998u;
        goto label_714998;
    }
    ctx->pc = 0x714990u;
    {
        const bool branch_taken_0x714990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x714990) {
            ctx->pc = 0x7149A0u;
            goto label_7149a0;
        }
    }
    ctx->pc = 0x714998u;
label_714998:
    // 0x714998: 0xc1e2786  jal         func_789E18
label_71499c:
    if (ctx->pc == 0x71499Cu) {
        ctx->pc = 0x7149A0u;
        goto label_7149a0;
    }
    ctx->pc = 0x714998u;
    SET_GPR_U32(ctx, 31, 0x7149A0u);
    ctx->pc = 0x789E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789E18u, 0x714998u, 0x7149A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7149A0u;
label_7149a0:
    // 0x7149a0: 0xc1e25ca  jal         func_789728
label_7149a4:
    if (ctx->pc == 0x7149A4u) {
        ctx->pc = 0x7149A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7149A0u;
        // 0x7149a4: 0x27a40004  addiu       $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7149A8u;
        goto label_7149a8;
    }
    ctx->pc = 0x7149A0u;
    SET_GPR_U32(ctx, 31, 0x7149A8u);
    ctx->pc = 0x7149A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7149A0u;
    // 0x7149a4: 0x27a40004  addiu       $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789728u, 0x7149A0u, 0x7149A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7149A8u;
label_7149a8:
    // 0x7149a8: 0xc1e25f8  jal         func_7897E0
label_7149ac:
    if (ctx->pc == 0x7149ACu) {
        ctx->pc = 0x7149ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7149A8u;
        // 0x7149ac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7149B0u;
        goto label_7149b0;
    }
    ctx->pc = 0x7149A8u;
    SET_GPR_U32(ctx, 31, 0x7149B0u);
    ctx->pc = 0x7149ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7149A8u;
    // 0x7149ac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x7149A8u, 0x7149B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7149B0u;
label_7149b0:
    // 0x7149b0: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x7149b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7149b4:
    // 0x7149b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7149b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7149b8:
    // 0x7149b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7149b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7149bc:
    // 0x7149bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7149bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_7149c0:
    // 0x7149c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x7149c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_7149c4:
    // 0x7149c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x7149c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_7149c8:
    // 0x7149c8: 0x60f809  jalr        $v1
label_7149cc:
    if (ctx->pc == 0x7149CCu) {
        ctx->pc = 0x7149CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7149C8u;
        // 0x7149cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7149D0u;
        goto label_7149d0;
    }
    ctx->pc = 0x7149C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7149D0u);
        ctx->pc = 0x7149CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7149C8u;
        // 0x7149cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7149C8u, 0x7149D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7149D0u;
label_7149d0:
    // 0x7149d0: 0xc1e2610  jal         func_789840
label_7149d4:
    if (ctx->pc == 0x7149D4u) {
        ctx->pc = 0x7149D8u;
        goto label_7149d8;
    }
    ctx->pc = 0x7149D0u;
    SET_GPR_U32(ctx, 31, 0x7149D8u);
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x7149D0u, 0x7149D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7149D8u;
label_7149d8:
    // 0x7149d8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7149d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_7149dc:
    // 0x7149dc: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x7149dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_7149e0:
    // 0x7149e0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_7149e4:
    if (ctx->pc == 0x7149E4u) {
        ctx->pc = 0x7149E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7149E0u;
        // 0x7149e4: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7149E8u;
        goto label_7149e8;
    }
    ctx->pc = 0x7149E0u;
    {
        const bool branch_taken_0x7149e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7149E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7149E0u;
        // 0x7149e4: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7149e0) {
            ctx->pc = 0x714980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_714980;
        }
    }
    ctx->pc = 0x7149E8u;
label_7149e8:
    // 0x7149e8: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
label_7149ec:
    if (ctx->pc == 0x7149ECu) {
        ctx->pc = 0x7149ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7149E8u;
        // 0x7149ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7149F0u;
        goto label_7149f0;
    }
    ctx->pc = 0x7149E8u;
    {
        const bool branch_taken_0x7149e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7149ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7149E8u;
        // 0x7149ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7149e8) {
            ctx->pc = 0x714A1Cu;
            goto label_714a1c;
        }
    }
    ctx->pc = 0x7149F0u;
label_7149f0:
    // 0x7149f0: 0xc1c3d36  jal         func_70F4D8
label_7149f4:
    if (ctx->pc == 0x7149F4u) {
        ctx->pc = 0x7149F8u;
        goto label_7149f8;
    }
    ctx->pc = 0x7149F0u;
    SET_GPR_U32(ctx, 31, 0x7149F8u);
    ctx->pc = 0x70F4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F4D8u, 0x7149F0u, 0x7149F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7149F8u;
label_7149f8:
    // 0x7149f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7149f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7149fc:
    // 0x7149fc: 0xc1f5fd4  jal         func_7D7F50
label_714a00:
    if (ctx->pc == 0x714A00u) {
        ctx->pc = 0x714A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7149FCu;
        // 0x714a00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714A04u;
        goto label_714a04;
    }
    ctx->pc = 0x7149FCu;
    SET_GPR_U32(ctx, 31, 0x714A04u);
    ctx->pc = 0x714A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7149FCu;
    // 0x714a00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7149FCu, 0x714A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A04u;
label_714a04:
    // 0x714a04: 0xc1c3d36  jal         func_70F4D8
label_714a08:
    if (ctx->pc == 0x714A08u) {
        ctx->pc = 0x714A0Cu;
        goto label_714a0c;
    }
    ctx->pc = 0x714A04u;
    SET_GPR_U32(ctx, 31, 0x714A0Cu);
    ctx->pc = 0x70F4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F4D8u, 0x714A04u, 0x714A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A0Cu;
label_714a0c:
    // 0x714a0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x714a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_714a10:
    // 0x714a10: 0xc1f5fd4  jal         func_7D7F50
label_714a14:
    if (ctx->pc == 0x714A14u) {
        ctx->pc = 0x714A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A10u;
        // 0x714a14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714A18u;
        goto label_714a18;
    }
    ctx->pc = 0x714A10u;
    SET_GPR_U32(ctx, 31, 0x714A18u);
    ctx->pc = 0x714A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714A10u;
    // 0x714a14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x714A10u, 0x714A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A18u;
label_714a18:
    // 0x714a18: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x714a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_714a1c:
    // 0x714a1c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x714a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_714a20:
    // 0x714a20: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x714a20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_714a24:
    // 0x714a24: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x714a24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_714a28:
    // 0x714a28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x714a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_714a2c:
    // 0x714a2c: 0x3e00008  jr          $ra
label_714a30:
    if (ctx->pc == 0x714A30u) {
        ctx->pc = 0x714A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A2Cu;
        // 0x714a30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714A34u;
        goto label_714a34;
    }
    ctx->pc = 0x714A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x714A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A2Cu;
        // 0x714a30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x714A34u;
label_714a34:
    // 0x714a34: 0x0  nop
    ctx->pc = 0x714a34u;
    // NOP
label_714a38:
    // 0x714a38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x714a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_714a3c:
    // 0x714a3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x714a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_714a40:
    // 0x714a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x714a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_714a44:
    // 0x714a44: 0xc1c0a22  jal         func_702888
label_714a48:
    if (ctx->pc == 0x714A48u) {
        ctx->pc = 0x714A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A44u;
        // 0x714a48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714A4Cu;
        goto label_714a4c;
    }
    ctx->pc = 0x714A44u;
    SET_GPR_U32(ctx, 31, 0x714A4Cu);
    ctx->pc = 0x714A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714A44u;
    // 0x714a48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x714A44u, 0x714A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A4Cu;
label_714a4c:
    // 0x714a4c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_714a50:
    if (ctx->pc == 0x714A50u) {
        ctx->pc = 0x714A54u;
        goto label_714a54;
    }
    ctx->pc = 0x714A4Cu;
    {
        const bool branch_taken_0x714a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x714a4c) {
            ctx->pc = 0x714A88u;
            goto label_714a88;
        }
    }
    ctx->pc = 0x714A54u;
label_714a54:
    // 0x714a54: 0xc1f6f92  jal         func_7DBE48
label_714a58:
    if (ctx->pc == 0x714A58u) {
        ctx->pc = 0x714A5Cu;
        goto label_714a5c;
    }
    ctx->pc = 0x714A54u;
    SET_GPR_U32(ctx, 31, 0x714A5Cu);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x714A54u, 0x714A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A5Cu;
label_714a5c:
    // 0x714a5c: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
label_714a60:
    if (ctx->pc == 0x714A60u) {
        ctx->pc = 0x714A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A5Cu;
        // 0x714a60: 0x8f85cbe0  lw          $a1, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714A64u;
        goto label_714a64;
    }
    ctx->pc = 0x714A5Cu;
    {
        const bool branch_taken_0x714a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A5Cu;
        // 0x714a60: 0x8f85cbe0  lw          $a1, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714a5c) {
            ctx->pc = 0x714B5Cu;
            goto label_714b5c;
        }
    }
    ctx->pc = 0x714A64u;
label_714a64:
    // 0x714a64: 0x10a0003e  beqz        $a1, . + 4 + (0x3E << 2)
label_714a68:
    if (ctx->pc == 0x714A68u) {
        ctx->pc = 0x714A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A64u;
        // 0x714a68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714A6Cu;
        goto label_714a6c;
    }
    ctx->pc = 0x714A64u;
    {
        const bool branch_taken_0x714a64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x714A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A64u;
        // 0x714a68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714a64) {
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714A6Cu;
label_714a6c:
    // 0x714a6c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x714a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_714a70:
    // 0x714a70: 0x1080003b  beqz        $a0, . + 4 + (0x3B << 2)
label_714a74:
    if (ctx->pc == 0x714A74u) {
        ctx->pc = 0x714A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A70u;
        // 0x714a74: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714A78u;
        goto label_714a78;
    }
    ctx->pc = 0x714A70u;
    {
        const bool branch_taken_0x714a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x714A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A70u;
        // 0x714a74: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714a70) {
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714A78u;
label_714a78:
    // 0x714a78: 0xc1e27d6  jal         func_789F58
label_714a7c:
    if (ctx->pc == 0x714A7Cu) {
        ctx->pc = 0x714A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A78u;
        // 0x714a7c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714A80u;
        goto label_714a80;
    }
    ctx->pc = 0x714A78u;
    SET_GPR_U32(ctx, 31, 0x714A80u);
    ctx->pc = 0x714A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714A78u;
    // 0x714a7c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789F58u, 0x714A78u, 0x714A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A80u;
label_714a80:
    // 0x714a80: 0x10000037  b           . + 4 + (0x37 << 2)
label_714a84:
    if (ctx->pc == 0x714A84u) {
        ctx->pc = 0x714A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A80u;
        // 0x714a84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714A88u;
        goto label_714a88;
    }
    ctx->pc = 0x714A80u;
    {
        const bool branch_taken_0x714a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A80u;
        // 0x714a84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714a80) {
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714A88u;
label_714a88:
    // 0x714a88: 0xc1c0f02  jal         func_703C08
label_714a8c:
    if (ctx->pc == 0x714A8Cu) {
        ctx->pc = 0x714A90u;
        goto label_714a90;
    }
    ctx->pc = 0x714A88u;
    SET_GPR_U32(ctx, 31, 0x714A90u);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x714A88u, 0x714A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A90u;
label_714a90:
    // 0x714a90: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
label_714a94:
    if (ctx->pc == 0x714A94u) {
        ctx->pc = 0x714A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A90u;
        // 0x714a94: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714A98u;
        goto label_714a98;
    }
    ctx->pc = 0x714A90u;
    {
        const bool branch_taken_0x714a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x714a90) {
            ctx->pc = 0x714A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714A90u;
            // 0x714a94: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714A98u;
label_714a98:
    // 0x714a98: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x714a98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
label_714a9c:
    // 0x714a9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x714a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_714aa0:
    // 0x714aa0: 0xc186d24  jal         func_61B490
label_714aa4:
    if (ctx->pc == 0x714AA4u) {
        ctx->pc = 0x714AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AA0u;
        // 0x714aa4: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714AA8u;
        goto label_714aa8;
    }
    ctx->pc = 0x714AA0u;
    SET_GPR_U32(ctx, 31, 0x714AA8u);
    ctx->pc = 0x714AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714AA0u;
    // 0x714aa4: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B490u, 0x714AA0u, 0x714AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714AA8u;
label_714aa8:
    // 0x714aa8: 0xc1f6f92  jal         func_7DBE48
label_714aac:
    if (ctx->pc == 0x714AACu) {
        ctx->pc = 0x714AB0u;
        goto label_714ab0;
    }
    ctx->pc = 0x714AA8u;
    SET_GPR_U32(ctx, 31, 0x714AB0u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x714AA8u, 0x714AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714AB0u;
label_714ab0:
    // 0x714ab0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_714ab4:
    if (ctx->pc == 0x714AB4u) {
        ctx->pc = 0x714AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AB0u;
        // 0x714ab4: 0x8f82cbe0  lw          $v0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714AB8u;
        goto label_714ab8;
    }
    ctx->pc = 0x714AB0u;
    {
        const bool branch_taken_0x714ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AB0u;
        // 0x714ab4: 0x8f82cbe0  lw          $v0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ab0) {
            ctx->pc = 0x714B04u;
            goto label_714b04;
        }
    }
    ctx->pc = 0x714AB8u;
label_714ab8:
    // 0x714ab8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_714abc:
    if (ctx->pc == 0x714ABCu) {
        ctx->pc = 0x714ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AB8u;
        // 0x714abc: 0x9382cbdc  lbu         $v0, -0x3424($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953948)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714AC0u;
        goto label_714ac0;
    }
    ctx->pc = 0x714AB8u;
    {
        const bool branch_taken_0x714ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AB8u;
        // 0x714abc: 0x9382cbdc  lbu         $v0, -0x3424($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953948)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ab8) {
            ctx->pc = 0x714B08u;
            goto label_714b08;
        }
    }
    ctx->pc = 0x714AC0u;
label_714ac0:
    // 0x714ac0: 0xc1c4f48  jal         func_713D20
label_714ac4:
    if (ctx->pc == 0x714AC4u) {
        ctx->pc = 0x714AC8u;
        goto label_714ac8;
    }
    ctx->pc = 0x714AC0u;
    SET_GPR_U32(ctx, 31, 0x714AC8u);
    ctx->pc = 0x713D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x713D20u, 0x714AC0u, 0x714AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714AC8u;
label_714ac8:
    // 0x714ac8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x714ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_714acc:
    // 0x714acc: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714ad0:
    if (ctx->pc == 0x714AD0u) {
        ctx->pc = 0x714AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714ACCu;
        // 0x714ad0: 0x8f85cbe0  lw          $a1, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714AD4u;
        goto label_714ad4;
    }
    ctx->pc = 0x714ACCu;
    {
        const bool branch_taken_0x714acc = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714ACCu;
        // 0x714ad0: 0x8f85cbe0  lw          $a1, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714acc) {
            ctx->pc = 0x714ADCu;
            goto label_714adc;
        }
    }
    ctx->pc = 0x714AD4u;
label_714ad4:
    // 0x714ad4: 0x10000004  b           . + 4 + (0x4 << 2)
label_714ad8:
    if (ctx->pc == 0x714AD8u) {
        ctx->pc = 0x714AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AD4u;
        // 0x714ad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714ADCu;
        goto label_714adc;
    }
    ctx->pc = 0x714AD4u;
    {
        const bool branch_taken_0x714ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AD4u;
        // 0x714ad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ad4) {
            ctx->pc = 0x714AE8u;
            goto label_714ae8;
        }
    }
    ctx->pc = 0x714ADCu;
label_714adc:
    // 0x714adc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x714adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_714ae0:
    // 0x714ae0: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x714ae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_714ae4:
    // 0x714ae4: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x714ae4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_714ae8:
    // 0x714ae8: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x714ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_714aec:
    // 0x714aec: 0x8f85cbe0  lw          $a1, -0x3420($gp)
    ctx->pc = 0x714aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
label_714af0:
    // 0x714af0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x714af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_714af4:
    // 0x714af4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_714af8:
    if (ctx->pc == 0x714AF8u) {
        ctx->pc = 0x714AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AF4u;
        // 0x714af8: 0x9382cbdc  lbu         $v0, -0x3424($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953948)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714AFCu;
        goto label_714afc;
    }
    ctx->pc = 0x714AF4u;
    {
        const bool branch_taken_0x714af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x714AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AF4u;
        // 0x714af8: 0x9382cbdc  lbu         $v0, -0x3424($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953948)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714af4) {
            ctx->pc = 0x714B08u;
            goto label_714b08;
        }
    }
    ctx->pc = 0x714AFCu;
label_714afc:
    // 0x714afc: 0xc1e27d6  jal         func_789F58
label_714b00:
    if (ctx->pc == 0x714B00u) {
        ctx->pc = 0x714B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AFCu;
        // 0x714b00: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714B04u;
        goto label_714b04;
    }
    ctx->pc = 0x714AFCu;
    SET_GPR_U32(ctx, 31, 0x714B04u);
    ctx->pc = 0x714B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714AFCu;
    // 0x714b00: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789F58u, 0x714AFCu, 0x714B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B04u;
label_714b04:
    // 0x714b04: 0x9382cbdc  lbu         $v0, -0x3424($gp)
    ctx->pc = 0x714b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953948)));
label_714b08:
    // 0x714b08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_714b0c:
    if (ctx->pc == 0x714B0Cu) {
        ctx->pc = 0x714B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B08u;
        // 0x714b0c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714B10u;
        goto label_714b10;
    }
    ctx->pc = 0x714B08u;
    {
        const bool branch_taken_0x714b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B08u;
        // 0x714b0c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714b08) {
            ctx->pc = 0x714B28u;
            goto label_714b28;
        }
    }
    ctx->pc = 0x714B10u;
label_714b10:
    // 0x714b10: 0xc1c50e8  jal         func_7143A0
label_714b14:
    if (ctx->pc == 0x714B14u) {
        ctx->pc = 0x714B18u;
        goto label_714b18;
    }
    ctx->pc = 0x714B10u;
    SET_GPR_U32(ctx, 31, 0x714B18u);
    ctx->pc = 0x7143A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7143A0u, 0x714B10u, 0x714B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B18u;
label_714b18:
    // 0x714b18: 0xc1c37fe  jal         func_70DFF8
label_714b1c:
    if (ctx->pc == 0x714B1Cu) {
        ctx->pc = 0x714B20u;
        goto label_714b20;
    }
    ctx->pc = 0x714B18u;
    SET_GPR_U32(ctx, 31, 0x714B20u);
    ctx->pc = 0x70DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DFF8u, 0x714B18u, 0x714B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B20u;
label_714b20:
    // 0x714b20: 0xa380cbdc  sb          $zero, -0x3424($gp)
    ctx->pc = 0x714b20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953948), (uint8_t)GPR_U32(ctx, 0));
label_714b24:
    // 0x714b24: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x714b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_714b28:
    // 0x714b28: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x714b28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
label_714b2c:
    // 0x714b2c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_714b30:
    if (ctx->pc == 0x714B30u) {
        ctx->pc = 0x714B34u;
        goto label_714b34;
    }
    ctx->pc = 0x714B2Cu;
    {
        const bool branch_taken_0x714b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x714b2c) {
            ctx->pc = 0x714B44u;
            goto label_714b44;
        }
    }
    ctx->pc = 0x714B34u;
label_714b34:
    // 0x714b34: 0xc1c4048  jal         func_710120
label_714b38:
    if (ctx->pc == 0x714B38u) {
        ctx->pc = 0x714B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B34u;
        // 0x714b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714B3Cu;
        goto label_714b3c;
    }
    ctx->pc = 0x714B34u;
    SET_GPR_U32(ctx, 31, 0x714B3Cu);
    ctx->pc = 0x714B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714B34u;
    // 0x714b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710120u, 0x714B34u, 0x714B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B3Cu;
label_714b3c:
    // 0x714b3c: 0x10000008  b           . + 4 + (0x8 << 2)
label_714b40:
    if (ctx->pc == 0x714B40u) {
        ctx->pc = 0x714B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B3Cu;
        // 0x714b40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714B44u;
        goto label_714b44;
    }
    ctx->pc = 0x714B3Cu;
    {
        const bool branch_taken_0x714b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B3Cu;
        // 0x714b40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714b3c) {
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714B44u;
label_714b44:
    // 0x714b44: 0xc1c4978  jal         func_7125E0
label_714b48:
    if (ctx->pc == 0x714B48u) {
        ctx->pc = 0x714B4Cu;
        goto label_714b4c;
    }
    ctx->pc = 0x714B44u;
    SET_GPR_U32(ctx, 31, 0x714B4Cu);
    ctx->pc = 0x7125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7125E0u, 0x714B44u, 0x714B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B4Cu;
label_714b4c:
    // 0x714b4c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_714b50:
    if (ctx->pc == 0x714B50u) {
        ctx->pc = 0x714B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B4Cu;
        // 0x714b50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714B54u;
        goto label_714b54;
    }
    ctx->pc = 0x714B4Cu;
    {
        const bool branch_taken_0x714b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x714b4c) {
            ctx->pc = 0x714B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714B4Cu;
            // 0x714b50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714B54u;
label_714b54:
    // 0x714b54: 0xc1c4048  jal         func_710120
label_714b58:
    if (ctx->pc == 0x714B58u) {
        ctx->pc = 0x714B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B54u;
        // 0x714b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714B5Cu;
        goto label_714b5c;
    }
    ctx->pc = 0x714B54u;
    SET_GPR_U32(ctx, 31, 0x714B5Cu);
    ctx->pc = 0x714B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714B54u;
    // 0x714b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710120u, 0x714B54u, 0x714B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B5Cu;
label_714b5c:
    // 0x714b5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x714b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_714b60:
    // 0x714b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x714b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_714b64:
    // 0x714b64: 0x3e00008  jr          $ra
label_714b68:
    if (ctx->pc == 0x714B68u) {
        ctx->pc = 0x714B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B64u;
        // 0x714b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714B6Cu;
        goto label_714b6c;
    }
    ctx->pc = 0x714B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x714B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B64u;
        // 0x714b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x714B6Cu;
label_714b6c:
    // 0x714b6c: 0x0  nop
    ctx->pc = 0x714b6cu;
    // NOP
}
