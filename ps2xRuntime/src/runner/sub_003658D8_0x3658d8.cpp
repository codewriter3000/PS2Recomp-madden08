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

// Function: sub_003658D8
// Address: 0x3658d8 - 0x365b80
void sub_003658D8_0x3658d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003658D8_0x3658d8");
#endif

    switch (ctx->pc) {
        case 0x3658d8u: goto label_3658d8;
        case 0x3658dcu: goto label_3658dc;
        case 0x3658e0u: goto label_3658e0;
        case 0x3658e4u: goto label_3658e4;
        case 0x3658e8u: goto label_3658e8;
        case 0x3658ecu: goto label_3658ec;
        case 0x3658f0u: goto label_3658f0;
        case 0x3658f4u: goto label_3658f4;
        case 0x3658f8u: goto label_3658f8;
        case 0x3658fcu: goto label_3658fc;
        case 0x365900u: goto label_365900;
        case 0x365904u: goto label_365904;
        case 0x365908u: goto label_365908;
        case 0x36590cu: goto label_36590c;
        case 0x365910u: goto label_365910;
        case 0x365914u: goto label_365914;
        case 0x365918u: goto label_365918;
        case 0x36591cu: goto label_36591c;
        case 0x365920u: goto label_365920;
        case 0x365924u: goto label_365924;
        case 0x365928u: goto label_365928;
        case 0x36592cu: goto label_36592c;
        case 0x365930u: goto label_365930;
        case 0x365934u: goto label_365934;
        case 0x365938u: goto label_365938;
        case 0x36593cu: goto label_36593c;
        case 0x365940u: goto label_365940;
        case 0x365944u: goto label_365944;
        case 0x365948u: goto label_365948;
        case 0x36594cu: goto label_36594c;
        case 0x365950u: goto label_365950;
        case 0x365954u: goto label_365954;
        case 0x365958u: goto label_365958;
        case 0x36595cu: goto label_36595c;
        case 0x365960u: goto label_365960;
        case 0x365964u: goto label_365964;
        case 0x365968u: goto label_365968;
        case 0x36596cu: goto label_36596c;
        case 0x365970u: goto label_365970;
        case 0x365974u: goto label_365974;
        case 0x365978u: goto label_365978;
        case 0x36597cu: goto label_36597c;
        case 0x365980u: goto label_365980;
        case 0x365984u: goto label_365984;
        case 0x365988u: goto label_365988;
        case 0x36598cu: goto label_36598c;
        case 0x365990u: goto label_365990;
        case 0x365994u: goto label_365994;
        case 0x365998u: goto label_365998;
        case 0x36599cu: goto label_36599c;
        case 0x3659a0u: goto label_3659a0;
        case 0x3659a4u: goto label_3659a4;
        case 0x3659a8u: goto label_3659a8;
        case 0x3659acu: goto label_3659ac;
        case 0x3659b0u: goto label_3659b0;
        case 0x3659b4u: goto label_3659b4;
        case 0x3659b8u: goto label_3659b8;
        case 0x3659bcu: goto label_3659bc;
        case 0x3659c0u: goto label_3659c0;
        case 0x3659c4u: goto label_3659c4;
        case 0x3659c8u: goto label_3659c8;
        case 0x3659ccu: goto label_3659cc;
        case 0x3659d0u: goto label_3659d0;
        case 0x3659d4u: goto label_3659d4;
        case 0x3659d8u: goto label_3659d8;
        case 0x3659dcu: goto label_3659dc;
        case 0x3659e0u: goto label_3659e0;
        case 0x3659e4u: goto label_3659e4;
        case 0x3659e8u: goto label_3659e8;
        case 0x3659ecu: goto label_3659ec;
        case 0x3659f0u: goto label_3659f0;
        case 0x3659f4u: goto label_3659f4;
        case 0x3659f8u: goto label_3659f8;
        case 0x3659fcu: goto label_3659fc;
        case 0x365a00u: goto label_365a00;
        case 0x365a04u: goto label_365a04;
        case 0x365a08u: goto label_365a08;
        case 0x365a0cu: goto label_365a0c;
        case 0x365a10u: goto label_365a10;
        case 0x365a14u: goto label_365a14;
        case 0x365a18u: goto label_365a18;
        case 0x365a1cu: goto label_365a1c;
        case 0x365a20u: goto label_365a20;
        case 0x365a24u: goto label_365a24;
        case 0x365a28u: goto label_365a28;
        case 0x365a2cu: goto label_365a2c;
        case 0x365a30u: goto label_365a30;
        case 0x365a34u: goto label_365a34;
        case 0x365a38u: goto label_365a38;
        case 0x365a3cu: goto label_365a3c;
        case 0x365a40u: goto label_365a40;
        case 0x365a44u: goto label_365a44;
        case 0x365a48u: goto label_365a48;
        case 0x365a4cu: goto label_365a4c;
        case 0x365a50u: goto label_365a50;
        case 0x365a54u: goto label_365a54;
        case 0x365a58u: goto label_365a58;
        case 0x365a5cu: goto label_365a5c;
        case 0x365a60u: goto label_365a60;
        case 0x365a64u: goto label_365a64;
        case 0x365a68u: goto label_365a68;
        case 0x365a6cu: goto label_365a6c;
        case 0x365a70u: goto label_365a70;
        case 0x365a74u: goto label_365a74;
        case 0x365a78u: goto label_365a78;
        case 0x365a7cu: goto label_365a7c;
        case 0x365a80u: goto label_365a80;
        case 0x365a84u: goto label_365a84;
        case 0x365a88u: goto label_365a88;
        case 0x365a8cu: goto label_365a8c;
        case 0x365a90u: goto label_365a90;
        case 0x365a94u: goto label_365a94;
        case 0x365a98u: goto label_365a98;
        case 0x365a9cu: goto label_365a9c;
        case 0x365aa0u: goto label_365aa0;
        case 0x365aa4u: goto label_365aa4;
        case 0x365aa8u: goto label_365aa8;
        case 0x365aacu: goto label_365aac;
        case 0x365ab0u: goto label_365ab0;
        case 0x365ab4u: goto label_365ab4;
        case 0x365ab8u: goto label_365ab8;
        case 0x365abcu: goto label_365abc;
        case 0x365ac0u: goto label_365ac0;
        case 0x365ac4u: goto label_365ac4;
        case 0x365ac8u: goto label_365ac8;
        case 0x365accu: goto label_365acc;
        case 0x365ad0u: goto label_365ad0;
        case 0x365ad4u: goto label_365ad4;
        case 0x365ad8u: goto label_365ad8;
        case 0x365adcu: goto label_365adc;
        case 0x365ae0u: goto label_365ae0;
        case 0x365ae4u: goto label_365ae4;
        case 0x365ae8u: goto label_365ae8;
        case 0x365aecu: goto label_365aec;
        case 0x365af0u: goto label_365af0;
        case 0x365af4u: goto label_365af4;
        case 0x365af8u: goto label_365af8;
        case 0x365afcu: goto label_365afc;
        case 0x365b00u: goto label_365b00;
        case 0x365b04u: goto label_365b04;
        case 0x365b08u: goto label_365b08;
        case 0x365b0cu: goto label_365b0c;
        case 0x365b10u: goto label_365b10;
        case 0x365b14u: goto label_365b14;
        case 0x365b18u: goto label_365b18;
        case 0x365b1cu: goto label_365b1c;
        case 0x365b20u: goto label_365b20;
        case 0x365b24u: goto label_365b24;
        case 0x365b28u: goto label_365b28;
        case 0x365b2cu: goto label_365b2c;
        case 0x365b30u: goto label_365b30;
        case 0x365b34u: goto label_365b34;
        case 0x365b38u: goto label_365b38;
        case 0x365b3cu: goto label_365b3c;
        case 0x365b40u: goto label_365b40;
        case 0x365b44u: goto label_365b44;
        case 0x365b48u: goto label_365b48;
        case 0x365b4cu: goto label_365b4c;
        case 0x365b50u: goto label_365b50;
        case 0x365b54u: goto label_365b54;
        case 0x365b58u: goto label_365b58;
        case 0x365b5cu: goto label_365b5c;
        case 0x365b60u: goto label_365b60;
        case 0x365b64u: goto label_365b64;
        case 0x365b68u: goto label_365b68;
        case 0x365b6cu: goto label_365b6c;
        case 0x365b70u: goto label_365b70;
        case 0x365b74u: goto label_365b74;
        case 0x365b78u: goto label_365b78;
        case 0x365b7cu: goto label_365b7c;
        default: break;
    }

    ctx->pc = 0x3658d8u;

label_3658d8:
    // 0x3658d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3658d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3658dc:
    // 0x3658dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3658dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3658e0:
    // 0x3658e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3658e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3658e4:
    // 0x3658e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3658e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3658e8:
    // 0x3658e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3658e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3658ec:
    // 0x3658ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3658ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3658f0:
    // 0x3658f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3658f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3658f4:
    // 0x3658f4: 0xc1196ec  jal         func_465BB0
label_3658f8:
    if (ctx->pc == 0x3658F8u) {
        ctx->pc = 0x3658F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3658F4u;
        // 0x3658f8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3658FCu;
        goto label_3658fc;
    }
    ctx->pc = 0x3658F4u;
    SET_GPR_U32(ctx, 31, 0x3658FCu);
    ctx->pc = 0x3658F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3658F4u;
    // 0x3658f8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x3658F4u, 0x3658FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3658FCu;
label_3658fc:
    // 0x3658fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3658fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_365900:
    // 0x365900: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x365900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_365904:
    // 0x365904: 0x2463a888  addiu       $v1, $v1, -0x5778
    ctx->pc = 0x365904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944904));
label_365908:
    // 0x365908: 0x2442a8b8  addiu       $v0, $v0, -0x5748
    ctx->pc = 0x365908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944952));
label_36590c:
    // 0x36590c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x36590cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_365910:
    // 0x365910: 0x3c057472  lui         $a1, 0x7472
    ctx->pc = 0x365910u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29810 << 16));
label_365914:
    // 0x365914: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x365914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_365918:
    // 0x365918: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x365918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36591c:
    // 0x36591c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x36591cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_365920:
    // 0x365920: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365924:
    // 0x365924: 0xc119724  jal         func_465C90
label_365928:
    if (ctx->pc == 0x365928u) {
        ctx->pc = 0x365928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365924u;
        // 0x365928: 0x34a57079  ori         $a1, $a1, 0x7079 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28793);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36592Cu;
        goto label_36592c;
    }
    ctx->pc = 0x365924u;
    SET_GPR_U32(ctx, 31, 0x36592Cu);
    ctx->pc = 0x365928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365924u;
    // 0x365928: 0x34a57079  ori         $a1, $a1, 0x7079 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x365924u, 0x36592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36592Cu;
label_36592c:
    // 0x36592c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36592cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365930:
    // 0x365930: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x365930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365934:
    // 0x365934: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x365934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_365938:
    // 0x365938: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x365938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36593c:
    // 0x36593c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36593cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365940:
    // 0x365940: 0x3e00008  jr          $ra
label_365944:
    if (ctx->pc == 0x365944u) {
        ctx->pc = 0x365944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365940u;
        // 0x365944: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365948u;
        goto label_365948;
    }
    ctx->pc = 0x365940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365940u;
        // 0x365944: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365948u;
label_365948:
    // 0x365948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x365948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36594c:
    // 0x36594c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36594cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365950:
    // 0x365950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365954:
    // 0x365954: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x365954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_365958:
    // 0x365958: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x365958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36595c:
    // 0x36595c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36595cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_365960:
    // 0x365960: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x365960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_365964:
    // 0x365964: 0x60f809  jalr        $v1
label_365968:
    if (ctx->pc == 0x365968u) {
        ctx->pc = 0x365968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365964u;
        // 0x365968: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36596Cu;
        goto label_36596c;
    }
    ctx->pc = 0x365964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36596Cu);
        ctx->pc = 0x365968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365964u;
        // 0x365968: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365964u, 0x36596Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36596Cu;
label_36596c:
    // 0x36596c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36596cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365970:
    // 0x365970: 0x3e00008  jr          $ra
label_365974:
    if (ctx->pc == 0x365974u) {
        ctx->pc = 0x365974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365970u;
        // 0x365974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365978u;
        goto label_365978;
    }
    ctx->pc = 0x365970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365970u;
        // 0x365974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365978u;
label_365978:
    // 0x365978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x365978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36597c:
    // 0x36597c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36597cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365980:
    // 0x365980: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x365980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_365984:
    // 0x365984: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_365988:
    if (ctx->pc == 0x365988u) {
        ctx->pc = 0x365988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365984u;
        // 0x365988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36598Cu;
        goto label_36598c;
    }
    ctx->pc = 0x365984u;
    {
        const bool branch_taken_0x365984 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x365988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365984u;
        // 0x365988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365984) {
            ctx->pc = 0x3659F4u;
            goto label_3659f4;
        }
    }
    ctx->pc = 0x36598Cu;
label_36598c:
    // 0x36598c: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x36598cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_365990:
    // 0x365990: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_365994:
    if (ctx->pc == 0x365994u) {
        ctx->pc = 0x365994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365990u;
        // 0x365994: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365998u;
        goto label_365998;
    }
    ctx->pc = 0x365990u;
    {
        const bool branch_taken_0x365990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x365994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365990u;
        // 0x365994: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365990) {
            ctx->pc = 0x3659ACu;
            goto label_3659ac;
        }
    }
    ctx->pc = 0x365998u;
label_365998:
    // 0x365998: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x365998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_36599c:
    // 0x36599c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_3659a0:
    if (ctx->pc == 0x3659A0u) {
        ctx->pc = 0x3659A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36599Cu;
        // 0x3659a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659A4u;
        goto label_3659a4;
    }
    ctx->pc = 0x36599Cu;
    {
        const bool branch_taken_0x36599c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3659A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36599Cu;
        // 0x3659a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36599c) {
            ctx->pc = 0x3659C0u;
            goto label_3659c0;
        }
    }
    ctx->pc = 0x3659A4u;
label_3659a4:
    // 0x3659a4: 0x1000000e  b           . + 4 + (0xE << 2)
label_3659a8:
    if (ctx->pc == 0x3659A8u) {
        ctx->pc = 0x3659A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659A4u;
        // 0x3659a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659ACu;
        goto label_3659ac;
    }
    ctx->pc = 0x3659A4u;
    {
        const bool branch_taken_0x3659a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3659A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659A4u;
        // 0x3659a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3659a4) {
            ctx->pc = 0x3659E0u;
            goto label_3659e0;
        }
    }
    ctx->pc = 0x3659ACu;
label_3659ac:
    // 0x3659ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3659acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3659b0:
    // 0x3659b0: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x3659b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_3659b4:
    // 0x3659b4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3659b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3659b8:
    // 0x3659b8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3659bc:
    if (ctx->pc == 0x3659BCu) {
        ctx->pc = 0x3659BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659B8u;
        // 0x3659bc: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659C0u;
        goto label_3659c0;
    }
    ctx->pc = 0x3659B8u;
    {
        const bool branch_taken_0x3659b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3659BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659B8u;
        // 0x3659bc: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3659b8) {
            ctx->pc = 0x3659D0u;
            goto label_3659d0;
        }
    }
    ctx->pc = 0x3659C0u;
label_3659c0:
    // 0x3659c0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3659c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3659c4:
    // 0x3659c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3659c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3659c8:
    // 0x3659c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3659c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3659cc:
    // 0x3659cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3659ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3659d0:
    // 0x3659d0: 0x60f809  jalr        $v1
label_3659d4:
    if (ctx->pc == 0x3659D4u) {
        ctx->pc = 0x3659D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659D0u;
        // 0x3659d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659D8u;
        goto label_3659d8;
    }
    ctx->pc = 0x3659D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3659D8u);
        ctx->pc = 0x3659D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659D0u;
        // 0x3659d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3659D0u, 0x3659D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3659D8u;
label_3659d8:
    // 0x3659d8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3659dc:
    if (ctx->pc == 0x3659DCu) {
        ctx->pc = 0x3659DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659D8u;
        // 0x3659dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659E0u;
        goto label_3659e0;
    }
    ctx->pc = 0x3659D8u;
    {
        const bool branch_taken_0x3659d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3659DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659D8u;
        // 0x3659dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3659d8) {
            ctx->pc = 0x3659F4u;
            goto label_3659f4;
        }
    }
    ctx->pc = 0x3659E0u;
label_3659e0:
    // 0x3659e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3659e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3659e4:
    // 0x3659e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3659e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3659e8:
    // 0x3659e8: 0x60f809  jalr        $v1
label_3659ec:
    if (ctx->pc == 0x3659ECu) {
        ctx->pc = 0x3659ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659E8u;
        // 0x3659ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659F0u;
        goto label_3659f0;
    }
    ctx->pc = 0x3659E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3659F0u);
        ctx->pc = 0x3659ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659E8u;
        // 0x3659ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3659E8u, 0x3659F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3659F0u;
label_3659f0:
    // 0x3659f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3659f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3659f4:
    // 0x3659f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3659f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3659f8:
    // 0x3659f8: 0x3e00008  jr          $ra
label_3659fc:
    if (ctx->pc == 0x3659FCu) {
        ctx->pc = 0x3659FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659F8u;
        // 0x3659fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A00u;
        goto label_365a00;
    }
    ctx->pc = 0x3659F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3659FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659F8u;
        // 0x3659fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3659F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365A00u;
label_365a00:
    // 0x365a00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x365a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_365a04:
    // 0x365a04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x365a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_365a08:
    // 0x365a08: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x365a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_365a0c:
    // 0x365a0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x365a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365a10:
    // 0x365a10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x365a10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365a14:
    // 0x365a14: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x365a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_365a18:
    // 0x365a18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x365a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_365a1c:
    // 0x365a1c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x365a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_365a20:
    // 0x365a20: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x365a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_365a24:
    // 0x365a24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365a28:
    // 0x365a28: 0xc0f6910  jal         func_3DA440
label_365a2c:
    if (ctx->pc == 0x365A2Cu) {
        ctx->pc = 0x365A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A28u;
        // 0x365a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A30u;
        goto label_365a30;
    }
    ctx->pc = 0x365A28u;
    SET_GPR_U32(ctx, 31, 0x365A30u);
    ctx->pc = 0x365A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365A28u;
    // 0x365a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA440u, 0x365A28u, 0x365A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365A30u;
label_365a30:
    // 0x365a30: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x365a30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
label_365a34:
    // 0x365a34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_365a38:
    if (ctx->pc == 0x365A38u) {
        ctx->pc = 0x365A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A34u;
        // 0x365a38: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A3Cu;
        goto label_365a3c;
    }
    ctx->pc = 0x365A34u;
    {
        const bool branch_taken_0x365a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A34u;
        // 0x365a38: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365a34) {
            ctx->pc = 0x365A4Cu;
            goto label_365a4c;
        }
    }
    ctx->pc = 0x365A3Cu;
label_365a3c:
    // 0x365a3c: 0xc0f6910  jal         func_3DA440
label_365a40:
    if (ctx->pc == 0x365A40u) {
        ctx->pc = 0x365A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A3Cu;
        // 0x365a40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A44u;
        goto label_365a44;
    }
    ctx->pc = 0x365A3Cu;
    SET_GPR_U32(ctx, 31, 0x365A44u);
    ctx->pc = 0x365A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365A3Cu;
    // 0x365a40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA440u, 0x365A3Cu, 0x365A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365A44u;
label_365a44:
    // 0x365a44: 0x10000002  b           . + 4 + (0x2 << 2)
label_365a48:
    if (ctx->pc == 0x365A48u) {
        ctx->pc = 0x365A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A44u;
        // 0x365a48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A4Cu;
        goto label_365a4c;
    }
    ctx->pc = 0x365A44u;
    {
        const bool branch_taken_0x365a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x365A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A44u;
        // 0x365a48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365a44) {
            ctx->pc = 0x365A50u;
            goto label_365a50;
        }
    }
    ctx->pc = 0x365A4Cu;
label_365a4c:
    // 0x365a4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365a50:
    // 0x365a50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x365a50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365a54:
    // 0x365a54: 0xae220088  sw          $v0, 0x88($s1)
    ctx->pc = 0x365a54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
label_365a58:
    // 0x365a58: 0xc0f691c  jal         func_3DA470
label_365a5c:
    if (ctx->pc == 0x365A5Cu) {
        ctx->pc = 0x365A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A58u;
        // 0x365a5c: 0x2625018c  addiu       $a1, $s1, 0x18C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 396));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A60u;
        goto label_365a60;
    }
    ctx->pc = 0x365A58u;
    SET_GPR_U32(ctx, 31, 0x365A60u);
    ctx->pc = 0x365A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365A58u;
    // 0x365a5c: 0x2625018c  addiu       $a1, $s1, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA470u, 0x365A58u, 0x365A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365A60u;
label_365a60:
    // 0x365a60: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x365a60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365a64:
    // 0x365a64: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_365a68:
    if (ctx->pc == 0x365A68u) {
        ctx->pc = 0x365A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A64u;
        // 0x365a68: 0xae220088  sw          $v0, 0x88($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A6Cu;
        goto label_365a6c;
    }
    ctx->pc = 0x365A64u;
    {
        const bool branch_taken_0x365a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A64u;
        // 0x365a68: 0xae220088  sw          $v0, 0x88($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365a64) {
            ctx->pc = 0x365AECu;
            goto label_365aec;
        }
    }
    ctx->pc = 0x365A6Cu;
label_365a6c:
    // 0x365a6c: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x365a6cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_365a70:
    // 0x365a70: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x365a70u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
label_365a74:
    // 0x365a74: 0x2632023d  addiu       $s2, $s1, 0x23D
    ctx->pc = 0x365a74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 573));
label_365a78:
    // 0x365a78: 0x26300238  addiu       $s0, $s1, 0x238
    ctx->pc = 0x365a78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 568));
label_365a7c:
    // 0x365a7c: 0x0  nop
    ctx->pc = 0x365a7cu;
    // NOP
label_365a80:
    // 0x365a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365a84:
    // 0x365a84: 0x26a504d8  addiu       $a1, $s5, 0x4D8
    ctx->pc = 0x365a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1240));
label_365a88:
    // 0x365a88: 0xc1eb944  jal         func_7AE510
label_365a8c:
    if (ctx->pc == 0x365A8Cu) {
        ctx->pc = 0x365A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A88u;
        // 0x365a8c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A90u;
        goto label_365a90;
    }
    ctx->pc = 0x365A88u;
    SET_GPR_U32(ctx, 31, 0x365A90u);
    ctx->pc = 0x365A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365A88u;
    // 0x365a8c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x365A88u, 0x365A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365A90u;
label_365a90:
    // 0x365a90: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_365a94:
    if (ctx->pc == 0x365A94u) {
        ctx->pc = 0x365A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A90u;
        // 0x365a94: 0x268504e8  addiu       $a1, $s4, 0x4E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A98u;
        goto label_365a98;
    }
    ctx->pc = 0x365A90u;
    {
        const bool branch_taken_0x365a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A90u;
        // 0x365a94: 0x268504e8  addiu       $a1, $s4, 0x4E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365a90) {
            ctx->pc = 0x365AD4u;
            goto label_365ad4;
        }
    }
    ctx->pc = 0x365A98u;
label_365a98:
    // 0x365a98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365a9c:
    // 0x365a9c: 0xc1eb944  jal         func_7AE510
label_365aa0:
    if (ctx->pc == 0x365AA0u) {
        ctx->pc = 0x365AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A9Cu;
        // 0x365aa0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365AA4u;
        goto label_365aa4;
    }
    ctx->pc = 0x365A9Cu;
    SET_GPR_U32(ctx, 31, 0x365AA4u);
    ctx->pc = 0x365AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365A9Cu;
    // 0x365aa0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x365A9Cu, 0x365AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365AA4u;
label_365aa4:
    // 0x365aa4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_365aa8:
    if (ctx->pc == 0x365AA8u) {
        ctx->pc = 0x365AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365AA4u;
        // 0x365aa8: 0x8e220088  lw          $v0, 0x88($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365AACu;
        goto label_365aac;
    }
    ctx->pc = 0x365AA4u;
    {
        const bool branch_taken_0x365aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x365aa4) {
            ctx->pc = 0x365AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x365AA4u;
            // 0x365aa8: 0x8e220088  lw          $v0, 0x88($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x365AD8u;
            goto label_365ad8;
        }
    }
    ctx->pc = 0x365AACu;
label_365aac:
    // 0x365aac: 0xc117224  jal         func_45C890
label_365ab0:
    if (ctx->pc == 0x365AB0u) {
        ctx->pc = 0x365AB4u;
        goto label_365ab4;
    }
    ctx->pc = 0x365AACu;
    SET_GPR_U32(ctx, 31, 0x365AB4u);
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x365AACu, 0x365AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365AB4u;
label_365ab4:
    // 0x365ab4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x365ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_365ab8:
    // 0x365ab8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x365ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_365abc:
    // 0x365abc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x365abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365ac0:
    // 0x365ac0: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x365ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_365ac4:
    // 0x365ac4: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x365ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_365ac8:
    // 0x365ac8: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x365ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_365acc:
    // 0x365acc: 0x60f809  jalr        $v1
label_365ad0:
    if (ctx->pc == 0x365AD0u) {
        ctx->pc = 0x365AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365ACCu;
        // 0x365ad0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365AD4u;
        goto label_365ad4;
    }
    ctx->pc = 0x365ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365AD4u);
        ctx->pc = 0x365AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365ACCu;
        // 0x365ad0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365ACCu, 0x365AD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365AD4u;
label_365ad4:
    // 0x365ad4: 0x8e220088  lw          $v0, 0x88($s1)
    ctx->pc = 0x365ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
label_365ad8:
    // 0x365ad8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x365ad8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_365adc:
    // 0x365adc: 0x265200d8  addiu       $s2, $s2, 0xD8
    ctx->pc = 0x365adcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 216));
label_365ae0:
    // 0x365ae0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x365ae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_365ae4:
    // 0x365ae4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
label_365ae8:
    if (ctx->pc == 0x365AE8u) {
        ctx->pc = 0x365AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365AE4u;
        // 0x365ae8: 0x261000d8  addiu       $s0, $s0, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365AECu;
        goto label_365aec;
    }
    ctx->pc = 0x365AE4u;
    {
        const bool branch_taken_0x365ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365AE4u;
        // 0x365ae8: 0x261000d8  addiu       $s0, $s0, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365ae4) {
            ctx->pc = 0x365A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_365a80;
        }
    }
    ctx->pc = 0x365AECu;
label_365aec:
    // 0x365aec: 0x8e270084  lw          $a3, 0x84($s1)
    ctx->pc = 0x365aecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_365af0:
    // 0x365af0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x365af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_365af4:
    // 0x365af4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x365af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_365af8:
    // 0x365af8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x365af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_365afc:
    // 0x365afc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x365afcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_365b00:
    // 0x365b00: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x365b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_365b04:
    // 0x365b04: 0x60f809  jalr        $v1
label_365b08:
    if (ctx->pc == 0x365B08u) {
        ctx->pc = 0x365B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B04u;
        // 0x365b08: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365B0Cu;
        goto label_365b0c;
    }
    ctx->pc = 0x365B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365B0Cu);
        ctx->pc = 0x365B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B04u;
        // 0x365b08: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365B04u, 0x365B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365B0Cu;
label_365b0c:
    // 0x365b0c: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x365b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
label_365b10:
    // 0x365b10: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x365b10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
label_365b14:
    // 0x365b14: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x365b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_365b18:
    // 0x365b18: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x365b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_365b1c:
    // 0x365b1c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x365b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_365b20:
    // 0x365b20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x365b20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_365b24:
    // 0x365b24: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x365b24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365b28:
    // 0x365b28: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x365b28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365b2c:
    // 0x365b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365b30:
    // 0x365b30: 0x3e00008  jr          $ra
label_365b34:
    if (ctx->pc == 0x365B34u) {
        ctx->pc = 0x365B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B30u;
        // 0x365b34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365B38u;
        goto label_365b38;
    }
    ctx->pc = 0x365B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B30u;
        // 0x365b34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365B38u;
label_365b38:
    // 0x365b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x365b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_365b3c:
    // 0x365b3c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x365b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365b40:
    // 0x365b40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x365b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_365b44:
    // 0x365b44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365b48:
    // 0x365b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365b4c:
    // 0x365b4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x365b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365b50:
    // 0x365b50: 0x8e070084  lw          $a3, 0x84($s0)
    ctx->pc = 0x365b50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_365b54:
    // 0x365b54: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x365b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_365b58:
    // 0x365b58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x365b58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_365b5c:
    // 0x365b5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x365b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_365b60:
    // 0x365b60: 0x60f809  jalr        $v1
label_365b64:
    if (ctx->pc == 0x365B64u) {
        ctx->pc = 0x365B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B60u;
        // 0x365b64: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365B68u;
        goto label_365b68;
    }
    ctx->pc = 0x365B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365B68u);
        ctx->pc = 0x365B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B60u;
        // 0x365b64: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365B60u, 0x365B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365B68u;
label_365b68:
    // 0x365b68: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x365b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
label_365b6c:
    // 0x365b6c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x365b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_365b70:
    // 0x365b70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x365b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365b74:
    // 0x365b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365b78:
    // 0x365b78: 0x3e00008  jr          $ra
label_365b7c:
    if (ctx->pc == 0x365B7Cu) {
        ctx->pc = 0x365B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B78u;
        // 0x365b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365B80u;
        goto label_fallthrough_0x365b78;
    }
    ctx->pc = 0x365B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B78u;
        // 0x365b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x365b78:
    ctx->pc = 0x365B80u;
}
