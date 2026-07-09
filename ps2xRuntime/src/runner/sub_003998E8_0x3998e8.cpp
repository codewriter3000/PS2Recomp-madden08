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

// Function: sub_003998E8
// Address: 0x3998e8 - 0x399cc8
void sub_003998E8_0x3998e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003998E8_0x3998e8");
#endif

    switch (ctx->pc) {
        case 0x3998e8u: goto label_3998e8;
        case 0x3998ecu: goto label_3998ec;
        case 0x3998f0u: goto label_3998f0;
        case 0x3998f4u: goto label_3998f4;
        case 0x3998f8u: goto label_3998f8;
        case 0x3998fcu: goto label_3998fc;
        case 0x399900u: goto label_399900;
        case 0x399904u: goto label_399904;
        case 0x399908u: goto label_399908;
        case 0x39990cu: goto label_39990c;
        case 0x399910u: goto label_399910;
        case 0x399914u: goto label_399914;
        case 0x399918u: goto label_399918;
        case 0x39991cu: goto label_39991c;
        case 0x399920u: goto label_399920;
        case 0x399924u: goto label_399924;
        case 0x399928u: goto label_399928;
        case 0x39992cu: goto label_39992c;
        case 0x399930u: goto label_399930;
        case 0x399934u: goto label_399934;
        case 0x399938u: goto label_399938;
        case 0x39993cu: goto label_39993c;
        case 0x399940u: goto label_399940;
        case 0x399944u: goto label_399944;
        case 0x399948u: goto label_399948;
        case 0x39994cu: goto label_39994c;
        case 0x399950u: goto label_399950;
        case 0x399954u: goto label_399954;
        case 0x399958u: goto label_399958;
        case 0x39995cu: goto label_39995c;
        case 0x399960u: goto label_399960;
        case 0x399964u: goto label_399964;
        case 0x399968u: goto label_399968;
        case 0x39996cu: goto label_39996c;
        case 0x399970u: goto label_399970;
        case 0x399974u: goto label_399974;
        case 0x399978u: goto label_399978;
        case 0x39997cu: goto label_39997c;
        case 0x399980u: goto label_399980;
        case 0x399984u: goto label_399984;
        case 0x399988u: goto label_399988;
        case 0x39998cu: goto label_39998c;
        case 0x399990u: goto label_399990;
        case 0x399994u: goto label_399994;
        case 0x399998u: goto label_399998;
        case 0x39999cu: goto label_39999c;
        case 0x3999a0u: goto label_3999a0;
        case 0x3999a4u: goto label_3999a4;
        case 0x3999a8u: goto label_3999a8;
        case 0x3999acu: goto label_3999ac;
        case 0x3999b0u: goto label_3999b0;
        case 0x3999b4u: goto label_3999b4;
        case 0x3999b8u: goto label_3999b8;
        case 0x3999bcu: goto label_3999bc;
        case 0x3999c0u: goto label_3999c0;
        case 0x3999c4u: goto label_3999c4;
        case 0x3999c8u: goto label_3999c8;
        case 0x3999ccu: goto label_3999cc;
        case 0x3999d0u: goto label_3999d0;
        case 0x3999d4u: goto label_3999d4;
        case 0x3999d8u: goto label_3999d8;
        case 0x3999dcu: goto label_3999dc;
        case 0x3999e0u: goto label_3999e0;
        case 0x3999e4u: goto label_3999e4;
        case 0x3999e8u: goto label_3999e8;
        case 0x3999ecu: goto label_3999ec;
        case 0x3999f0u: goto label_3999f0;
        case 0x3999f4u: goto label_3999f4;
        case 0x3999f8u: goto label_3999f8;
        case 0x3999fcu: goto label_3999fc;
        case 0x399a00u: goto label_399a00;
        case 0x399a04u: goto label_399a04;
        case 0x399a08u: goto label_399a08;
        case 0x399a0cu: goto label_399a0c;
        case 0x399a10u: goto label_399a10;
        case 0x399a14u: goto label_399a14;
        case 0x399a18u: goto label_399a18;
        case 0x399a1cu: goto label_399a1c;
        case 0x399a20u: goto label_399a20;
        case 0x399a24u: goto label_399a24;
        case 0x399a28u: goto label_399a28;
        case 0x399a2cu: goto label_399a2c;
        case 0x399a30u: goto label_399a30;
        case 0x399a34u: goto label_399a34;
        case 0x399a38u: goto label_399a38;
        case 0x399a3cu: goto label_399a3c;
        case 0x399a40u: goto label_399a40;
        case 0x399a44u: goto label_399a44;
        case 0x399a48u: goto label_399a48;
        case 0x399a4cu: goto label_399a4c;
        case 0x399a50u: goto label_399a50;
        case 0x399a54u: goto label_399a54;
        case 0x399a58u: goto label_399a58;
        case 0x399a5cu: goto label_399a5c;
        case 0x399a60u: goto label_399a60;
        case 0x399a64u: goto label_399a64;
        case 0x399a68u: goto label_399a68;
        case 0x399a6cu: goto label_399a6c;
        case 0x399a70u: goto label_399a70;
        case 0x399a74u: goto label_399a74;
        case 0x399a78u: goto label_399a78;
        case 0x399a7cu: goto label_399a7c;
        case 0x399a80u: goto label_399a80;
        case 0x399a84u: goto label_399a84;
        case 0x399a88u: goto label_399a88;
        case 0x399a8cu: goto label_399a8c;
        case 0x399a90u: goto label_399a90;
        case 0x399a94u: goto label_399a94;
        case 0x399a98u: goto label_399a98;
        case 0x399a9cu: goto label_399a9c;
        case 0x399aa0u: goto label_399aa0;
        case 0x399aa4u: goto label_399aa4;
        case 0x399aa8u: goto label_399aa8;
        case 0x399aacu: goto label_399aac;
        case 0x399ab0u: goto label_399ab0;
        case 0x399ab4u: goto label_399ab4;
        case 0x399ab8u: goto label_399ab8;
        case 0x399abcu: goto label_399abc;
        case 0x399ac0u: goto label_399ac0;
        case 0x399ac4u: goto label_399ac4;
        case 0x399ac8u: goto label_399ac8;
        case 0x399accu: goto label_399acc;
        case 0x399ad0u: goto label_399ad0;
        case 0x399ad4u: goto label_399ad4;
        case 0x399ad8u: goto label_399ad8;
        case 0x399adcu: goto label_399adc;
        case 0x399ae0u: goto label_399ae0;
        case 0x399ae4u: goto label_399ae4;
        case 0x399ae8u: goto label_399ae8;
        case 0x399aecu: goto label_399aec;
        case 0x399af0u: goto label_399af0;
        case 0x399af4u: goto label_399af4;
        case 0x399af8u: goto label_399af8;
        case 0x399afcu: goto label_399afc;
        case 0x399b00u: goto label_399b00;
        case 0x399b04u: goto label_399b04;
        case 0x399b08u: goto label_399b08;
        case 0x399b0cu: goto label_399b0c;
        case 0x399b10u: goto label_399b10;
        case 0x399b14u: goto label_399b14;
        case 0x399b18u: goto label_399b18;
        case 0x399b1cu: goto label_399b1c;
        case 0x399b20u: goto label_399b20;
        case 0x399b24u: goto label_399b24;
        case 0x399b28u: goto label_399b28;
        case 0x399b2cu: goto label_399b2c;
        case 0x399b30u: goto label_399b30;
        case 0x399b34u: goto label_399b34;
        case 0x399b38u: goto label_399b38;
        case 0x399b3cu: goto label_399b3c;
        case 0x399b40u: goto label_399b40;
        case 0x399b44u: goto label_399b44;
        case 0x399b48u: goto label_399b48;
        case 0x399b4cu: goto label_399b4c;
        case 0x399b50u: goto label_399b50;
        case 0x399b54u: goto label_399b54;
        case 0x399b58u: goto label_399b58;
        case 0x399b5cu: goto label_399b5c;
        case 0x399b60u: goto label_399b60;
        case 0x399b64u: goto label_399b64;
        case 0x399b68u: goto label_399b68;
        case 0x399b6cu: goto label_399b6c;
        case 0x399b70u: goto label_399b70;
        case 0x399b74u: goto label_399b74;
        case 0x399b78u: goto label_399b78;
        case 0x399b7cu: goto label_399b7c;
        case 0x399b80u: goto label_399b80;
        case 0x399b84u: goto label_399b84;
        case 0x399b88u: goto label_399b88;
        case 0x399b8cu: goto label_399b8c;
        case 0x399b90u: goto label_399b90;
        case 0x399b94u: goto label_399b94;
        case 0x399b98u: goto label_399b98;
        case 0x399b9cu: goto label_399b9c;
        case 0x399ba0u: goto label_399ba0;
        case 0x399ba4u: goto label_399ba4;
        case 0x399ba8u: goto label_399ba8;
        case 0x399bacu: goto label_399bac;
        case 0x399bb0u: goto label_399bb0;
        case 0x399bb4u: goto label_399bb4;
        case 0x399bb8u: goto label_399bb8;
        case 0x399bbcu: goto label_399bbc;
        case 0x399bc0u: goto label_399bc0;
        case 0x399bc4u: goto label_399bc4;
        case 0x399bc8u: goto label_399bc8;
        case 0x399bccu: goto label_399bcc;
        case 0x399bd0u: goto label_399bd0;
        case 0x399bd4u: goto label_399bd4;
        case 0x399bd8u: goto label_399bd8;
        case 0x399bdcu: goto label_399bdc;
        case 0x399be0u: goto label_399be0;
        case 0x399be4u: goto label_399be4;
        case 0x399be8u: goto label_399be8;
        case 0x399becu: goto label_399bec;
        case 0x399bf0u: goto label_399bf0;
        case 0x399bf4u: goto label_399bf4;
        case 0x399bf8u: goto label_399bf8;
        case 0x399bfcu: goto label_399bfc;
        case 0x399c00u: goto label_399c00;
        case 0x399c04u: goto label_399c04;
        case 0x399c08u: goto label_399c08;
        case 0x399c0cu: goto label_399c0c;
        case 0x399c10u: goto label_399c10;
        case 0x399c14u: goto label_399c14;
        case 0x399c18u: goto label_399c18;
        case 0x399c1cu: goto label_399c1c;
        case 0x399c20u: goto label_399c20;
        case 0x399c24u: goto label_399c24;
        case 0x399c28u: goto label_399c28;
        case 0x399c2cu: goto label_399c2c;
        case 0x399c30u: goto label_399c30;
        case 0x399c34u: goto label_399c34;
        case 0x399c38u: goto label_399c38;
        case 0x399c3cu: goto label_399c3c;
        case 0x399c40u: goto label_399c40;
        case 0x399c44u: goto label_399c44;
        case 0x399c48u: goto label_399c48;
        case 0x399c4cu: goto label_399c4c;
        case 0x399c50u: goto label_399c50;
        case 0x399c54u: goto label_399c54;
        case 0x399c58u: goto label_399c58;
        case 0x399c5cu: goto label_399c5c;
        case 0x399c60u: goto label_399c60;
        case 0x399c64u: goto label_399c64;
        case 0x399c68u: goto label_399c68;
        case 0x399c6cu: goto label_399c6c;
        case 0x399c70u: goto label_399c70;
        case 0x399c74u: goto label_399c74;
        case 0x399c78u: goto label_399c78;
        case 0x399c7cu: goto label_399c7c;
        case 0x399c80u: goto label_399c80;
        case 0x399c84u: goto label_399c84;
        case 0x399c88u: goto label_399c88;
        case 0x399c8cu: goto label_399c8c;
        case 0x399c90u: goto label_399c90;
        case 0x399c94u: goto label_399c94;
        case 0x399c98u: goto label_399c98;
        case 0x399c9cu: goto label_399c9c;
        case 0x399ca0u: goto label_399ca0;
        case 0x399ca4u: goto label_399ca4;
        case 0x399ca8u: goto label_399ca8;
        case 0x399cacu: goto label_399cac;
        case 0x399cb0u: goto label_399cb0;
        case 0x399cb4u: goto label_399cb4;
        case 0x399cb8u: goto label_399cb8;
        case 0x399cbcu: goto label_399cbc;
        case 0x399cc0u: goto label_399cc0;
        case 0x399cc4u: goto label_399cc4;
        default: break;
    }

    ctx->pc = 0x3998e8u;

label_3998e8:
    // 0x3998e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3998e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3998ec:
    // 0x3998ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3998ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3998f0:
    // 0x3998f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3998f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3998f4:
    // 0x3998f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3998f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3998f8:
    // 0x3998f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3998f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3998fc:
    // 0x3998fc: 0xc0e3d18  jal         func_38F460
label_399900:
    if (ctx->pc == 0x399900u) {
        ctx->pc = 0x399900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998FCu;
        // 0x399900: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399904u;
        goto label_399904;
    }
    ctx->pc = 0x3998FCu;
    SET_GPR_U32(ctx, 31, 0x399904u);
    ctx->pc = 0x399900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3998FCu;
    // 0x399900: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3998FCu, 0x399904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399904u;
label_399904:
    // 0x399904: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x399904u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_399908:
    // 0x399908: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39990c:
    if (ctx->pc == 0x39990Cu) {
        ctx->pc = 0x39990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399908u;
        // 0x39990c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399910u;
        goto label_399910;
    }
    ctx->pc = 0x399908u;
    {
        const bool branch_taken_0x399908 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399908u;
        // 0x39990c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399908) {
            ctx->pc = 0x399924u;
            goto label_399924;
        }
    }
    ctx->pc = 0x399910u;
label_399910:
    // 0x399910: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x399910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_399914:
    // 0x399914: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x399914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_399918:
    // 0x399918: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x399918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39991c:
    // 0x39991c: 0x60f809  jalr        $v1
label_399920:
    if (ctx->pc == 0x399920u) {
        ctx->pc = 0x399920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39991Cu;
        // 0x399920: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399924u;
        goto label_399924;
    }
    ctx->pc = 0x39991Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x399924u);
        ctx->pc = 0x399920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39991Cu;
        // 0x399920: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39991Cu, 0x399924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399924u;
label_399924:
    // 0x399924: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x399924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_399928:
    // 0x399928: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x399928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39992c:
    // 0x39992c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39992cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399930:
    // 0x399930: 0x3e00008  jr          $ra
label_399934:
    if (ctx->pc == 0x399934u) {
        ctx->pc = 0x399934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399930u;
        // 0x399934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399938u;
        goto label_399938;
    }
    ctx->pc = 0x399930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399930u;
        // 0x399934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399938u;
label_399938:
    // 0x399938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39993c:
    // 0x39993c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39993cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_399940:
    // 0x399940: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x399940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_399944:
    // 0x399944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x399944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_399948:
    // 0x399948: 0xaf823740  sw          $v0, 0x3740($gp)
    ctx->pc = 0x399948u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14144), GPR_U32(ctx, 2));
label_39994c:
    // 0x39994c: 0xc0e9538  jal         func_3A54E0
label_399950:
    if (ctx->pc == 0x399950u) {
        ctx->pc = 0x399950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39994Cu;
        // 0x399950: 0x24a525c8  addiu       $a1, $a1, 0x25C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399954u;
        goto label_399954;
    }
    ctx->pc = 0x39994Cu;
    SET_GPR_U32(ctx, 31, 0x399954u);
    ctx->pc = 0x399950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39994Cu;
    // 0x399950: 0x24a525c8  addiu       $a1, $a1, 0x25C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39994Cu, 0x399954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399954u;
label_399954:
    // 0x399954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399958:
    // 0x399958: 0x3e00008  jr          $ra
label_39995c:
    if (ctx->pc == 0x39995Cu) {
        ctx->pc = 0x39995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399958u;
        // 0x39995c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399960u;
        goto label_399960;
    }
    ctx->pc = 0x399958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399958u;
        // 0x39995c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399960u;
label_399960:
    // 0x399960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x399960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_399964:
    // 0x399964: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399968:
    // 0x399968: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x399968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39996c:
    // 0x39996c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39996cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_399970:
    // 0x399970: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x399970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_399974:
    // 0x399974: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_399978:
    if (ctx->pc == 0x399978u) {
        ctx->pc = 0x399978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399974u;
        // 0x399978: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39997Cu;
        goto label_39997c;
    }
    ctx->pc = 0x399974u;
    {
        const bool branch_taken_0x399974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399974u;
        // 0x399978: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399974) {
            ctx->pc = 0x3999D4u;
            goto label_3999d4;
        }
    }
    ctx->pc = 0x39997Cu;
label_39997c:
    // 0x39997c: 0xc0e94d2  jal         func_3A5348
label_399980:
    if (ctx->pc == 0x399980u) {
        ctx->pc = 0x399980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39997Cu;
        // 0x399980: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399984u;
        goto label_399984;
    }
    ctx->pc = 0x39997Cu;
    SET_GPR_U32(ctx, 31, 0x399984u);
    ctx->pc = 0x399980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39997Cu;
    // 0x399980: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39997Cu, 0x399984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399984u;
label_399984:
    // 0x399984: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x399984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_399988:
    // 0x399988: 0xc0e94d2  jal         func_3A5348
label_39998c:
    if (ctx->pc == 0x39998Cu) {
        ctx->pc = 0x39998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399988u;
        // 0x39998c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399990u;
        goto label_399990;
    }
    ctx->pc = 0x399988u;
    SET_GPR_U32(ctx, 31, 0x399990u);
    ctx->pc = 0x39998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399988u;
    // 0x39998c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399988u, 0x399990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399990u;
label_399990:
    // 0x399990: 0x8f913740  lw          $s1, 0x3740($gp)
    ctx->pc = 0x399990u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
label_399994:
    // 0x399994: 0xc117170  jal         func_45C5C0
label_399998:
    if (ctx->pc == 0x399998u) {
        ctx->pc = 0x399998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399994u;
        // 0x399998: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39999Cu;
        goto label_39999c;
    }
    ctx->pc = 0x399994u;
    SET_GPR_U32(ctx, 31, 0x39999Cu);
    ctx->pc = 0x399998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399994u;
    // 0x399998: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x399994u, 0x39999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39999Cu;
label_39999c:
    // 0x39999c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39999cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3999a0:
    // 0x3999a0: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3999a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_3999a4:
    // 0x3999a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3999a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3999a8:
    // 0x3999a8: 0xc115ce6  jal         func_457398
label_3999ac:
    if (ctx->pc == 0x3999ACu) {
        ctx->pc = 0x3999ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3999A8u;
        // 0x3999ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3999B0u;
        goto label_3999b0;
    }
    ctx->pc = 0x3999A8u;
    SET_GPR_U32(ctx, 31, 0x3999B0u);
    ctx->pc = 0x3999ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3999A8u;
    // 0x3999ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3999A8u, 0x3999B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3999B0u;
label_3999b0:
    // 0x3999b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3999b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3999b4:
    // 0x3999b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3999b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3999b8:
    // 0x3999b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3999b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3999bc:
    // 0x3999bc: 0xc0e0d80  jal         func_383600
label_3999c0:
    if (ctx->pc == 0x3999C0u) {
        ctx->pc = 0x3999C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3999BCu;
        // 0x3999c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3999C4u;
        goto label_3999c4;
    }
    ctx->pc = 0x3999BCu;
    SET_GPR_U32(ctx, 31, 0x3999C4u);
    ctx->pc = 0x3999C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3999BCu;
    // 0x3999c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383600u, 0x3999BCu, 0x3999C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3999C4u;
label_3999c4:
    // 0x3999c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3999c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3999c8:
    // 0x3999c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3999c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3999cc:
    // 0x3999cc: 0xc0e3d10  jal         func_38F440
label_3999d0:
    if (ctx->pc == 0x3999D0u) {
        ctx->pc = 0x3999D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3999CCu;
        // 0x3999d0: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3999D4u;
        goto label_3999d4;
    }
    ctx->pc = 0x3999CCu;
    SET_GPR_U32(ctx, 31, 0x3999D4u);
    ctx->pc = 0x3999D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3999CCu;
    // 0x3999d0: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3999CCu, 0x3999D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3999D4u;
label_3999d4:
    // 0x3999d4: 0xc0e94f0  jal         func_3A53C0
label_3999d8:
    if (ctx->pc == 0x3999D8u) {
        ctx->pc = 0x3999DCu;
        goto label_3999dc;
    }
    ctx->pc = 0x3999D4u;
    SET_GPR_U32(ctx, 31, 0x3999DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3999D4u, 0x3999DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3999DCu;
label_3999dc:
    // 0x3999dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3999dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3999e0:
    // 0x3999e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3999e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3999e4:
    // 0x3999e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3999e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3999e8:
    // 0x3999e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3999e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3999ec:
    // 0x3999ec: 0x3e00008  jr          $ra
label_3999f0:
    if (ctx->pc == 0x3999F0u) {
        ctx->pc = 0x3999F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3999ECu;
        // 0x3999f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3999F4u;
        goto label_3999f4;
    }
    ctx->pc = 0x3999ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3999F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3999ECu;
        // 0x3999f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3999ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3999F4u;
label_3999f4:
    // 0x3999f4: 0x0  nop
    ctx->pc = 0x3999f4u;
    // NOP
label_3999f8:
    // 0x3999f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3999f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3999fc:
    // 0x3999fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3999fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399a00:
    // 0x399a00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_399a04:
    if (ctx->pc == 0x399A04u) {
        ctx->pc = 0x399A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A00u;
        // 0x399a04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399A08u;
        goto label_399a08;
    }
    ctx->pc = 0x399A00u;
    {
        const bool branch_taken_0x399a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A00u;
        // 0x399a04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399a00) {
            ctx->pc = 0x399A10u;
            goto label_399a10;
        }
    }
    ctx->pc = 0x399A08u;
label_399a08:
    // 0x399a08: 0xc0e663a  jal         func_3998E8
label_399a0c:
    if (ctx->pc == 0x399A0Cu) {
        ctx->pc = 0x399A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A08u;
        // 0x399a0c: 0x8f843740  lw          $a0, 0x3740($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399A10u;
        goto label_399a10;
    }
    ctx->pc = 0x399A08u;
    SET_GPR_U32(ctx, 31, 0x399A10u);
    ctx->pc = 0x399A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399A08u;
    // 0x399a0c: 0x8f843740  lw          $a0, 0x3740($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3998E8u;
    goto label_3998e8;
    ctx->pc = 0x399A10u;
label_399a10:
    // 0x399a10: 0xc0e94f0  jal         func_3A53C0
label_399a14:
    if (ctx->pc == 0x399A14u) {
        ctx->pc = 0x399A18u;
        goto label_399a18;
    }
    ctx->pc = 0x399A10u;
    SET_GPR_U32(ctx, 31, 0x399A18u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399A10u, 0x399A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A18u;
label_399a18:
    // 0x399a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399a1c:
    // 0x399a1c: 0x3e00008  jr          $ra
label_399a20:
    if (ctx->pc == 0x399A20u) {
        ctx->pc = 0x399A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A1Cu;
        // 0x399a20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399A24u;
        goto label_399a24;
    }
    ctx->pc = 0x399A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A1Cu;
        // 0x399a20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399A24u;
label_399a24:
    // 0x399a24: 0x0  nop
    ctx->pc = 0x399a24u;
    // NOP
label_399a28:
    // 0x399a28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x399a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_399a2c:
    // 0x399a2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399a30:
    // 0x399a30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x399a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_399a34:
    // 0x399a34: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_399a38:
    if (ctx->pc == 0x399A38u) {
        ctx->pc = 0x399A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A34u;
        // 0x399a38: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399A3Cu;
        goto label_399a3c;
    }
    ctx->pc = 0x399A34u;
    {
        const bool branch_taken_0x399a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A34u;
        // 0x399a38: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399a34) {
            ctx->pc = 0x399A8Cu;
            goto label_399a8c;
        }
    }
    ctx->pc = 0x399A3Cu;
label_399a3c:
    // 0x399a3c: 0xc0e94b8  jal         func_3A52E0
label_399a40:
    if (ctx->pc == 0x399A40u) {
        ctx->pc = 0x399A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A3Cu;
        // 0x399a40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399A44u;
        goto label_399a44;
    }
    ctx->pc = 0x399A3Cu;
    SET_GPR_U32(ctx, 31, 0x399A44u);
    ctx->pc = 0x399A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399A3Cu;
    // 0x399a40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399A3Cu, 0x399A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A44u;
label_399a44:
    // 0x399a44: 0x8f903740  lw          $s0, 0x3740($gp)
    ctx->pc = 0x399a44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
label_399a48:
    // 0x399a48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x399a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399a4c:
    // 0x399a4c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x399a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_399a50:
    // 0x399a50: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x399a50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_399a54:
    // 0x399a54: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x399a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_399a58:
    // 0x399a58: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x399a58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_399a5c:
    // 0x399a5c: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x399a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_399a60:
    // 0x399a60: 0x260a0010  addiu       $t2, $s0, 0x10
    ctx->pc = 0x399a60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_399a64:
    // 0x399a64: 0xc0e0df8  jal         func_3837E0
label_399a68:
    if (ctx->pc == 0x399A68u) {
        ctx->pc = 0x399A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A64u;
        // 0x399a68: 0x260b0014  addiu       $t3, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399A6Cu;
        goto label_399a6c;
    }
    ctx->pc = 0x399A64u;
    SET_GPR_U32(ctx, 31, 0x399A6Cu);
    ctx->pc = 0x399A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399A64u;
    // 0x399a68: 0x260b0014  addiu       $t3, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3837E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3837E0u, 0x399A64u, 0x399A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A6Cu;
label_399a6c:
    // 0x399a6c: 0xc0e9520  jal         func_3A5480
label_399a70:
    if (ctx->pc == 0x399A70u) {
        ctx->pc = 0x399A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A6Cu;
        // 0x399a70: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399A74u;
        goto label_399a74;
    }
    ctx->pc = 0x399A6Cu;
    SET_GPR_U32(ctx, 31, 0x399A74u);
    ctx->pc = 0x399A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399A6Cu;
    // 0x399a70: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x399A6Cu, 0x399A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A74u;
label_399a74:
    // 0x399a74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x399a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_399a78:
    // 0x399a78: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x399a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_399a7c:
    // 0x399a7c: 0xc0e9520  jal         func_3A5480
label_399a80:
    if (ctx->pc == 0x399A80u) {
        ctx->pc = 0x399A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A7Cu;
        // 0x399a80: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399A84u;
        goto label_399a84;
    }
    ctx->pc = 0x399A7Cu;
    SET_GPR_U32(ctx, 31, 0x399A84u);
    ctx->pc = 0x399A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399A7Cu;
    // 0x399a80: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x399A7Cu, 0x399A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A84u;
label_399a84:
    // 0x399a84: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x399a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_399a88:
    // 0x399a88: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x399a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_399a8c:
    // 0x399a8c: 0xc0e94f0  jal         func_3A53C0
label_399a90:
    if (ctx->pc == 0x399A90u) {
        ctx->pc = 0x399A94u;
        goto label_399a94;
    }
    ctx->pc = 0x399A8Cu;
    SET_GPR_U32(ctx, 31, 0x399A94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399A8Cu, 0x399A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399A94u;
label_399a94:
    // 0x399a94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x399a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_399a98:
    // 0x399a98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x399a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_399a9c:
    // 0x399a9c: 0x3e00008  jr          $ra
label_399aa0:
    if (ctx->pc == 0x399AA0u) {
        ctx->pc = 0x399AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A9Cu;
        // 0x399aa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399AA4u;
        goto label_399aa4;
    }
    ctx->pc = 0x399A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399A9Cu;
        // 0x399aa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399AA4u;
label_399aa4:
    // 0x399aa4: 0x0  nop
    ctx->pc = 0x399aa4u;
    // NOP
label_399aa8:
    // 0x399aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399aac:
    // 0x399aac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399ab0:
    // 0x399ab0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_399ab4:
    if (ctx->pc == 0x399AB4u) {
        ctx->pc = 0x399AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AB0u;
        // 0x399ab4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399AB8u;
        goto label_399ab8;
    }
    ctx->pc = 0x399AB0u;
    {
        const bool branch_taken_0x399ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AB0u;
        // 0x399ab4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399ab0) {
            ctx->pc = 0x399AD4u;
            goto label_399ad4;
        }
    }
    ctx->pc = 0x399AB8u;
label_399ab8:
    // 0x399ab8: 0x8f823740  lw          $v0, 0x3740($gp)
    ctx->pc = 0x399ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
label_399abc:
    // 0x399abc: 0xc0e0dec  jal         func_3837B0
label_399ac0:
    if (ctx->pc == 0x399AC0u) {
        ctx->pc = 0x399AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399ABCu;
        // 0x399ac0: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399AC4u;
        goto label_399ac4;
    }
    ctx->pc = 0x399ABCu;
    SET_GPR_U32(ctx, 31, 0x399AC4u);
    ctx->pc = 0x399AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399ABCu;
    // 0x399ac0: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3837B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3837B0u, 0x399ABCu, 0x399AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399AC4u;
label_399ac4:
    // 0x399ac4: 0xc0e9506  jal         func_3A5418
label_399ac8:
    if (ctx->pc == 0x399AC8u) {
        ctx->pc = 0x399AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AC4u;
        // 0x399ac8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399ACCu;
        goto label_399acc;
    }
    ctx->pc = 0x399AC4u;
    SET_GPR_U32(ctx, 31, 0x399ACCu);
    ctx->pc = 0x399AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399AC4u;
    // 0x399ac8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399AC4u, 0x399ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399ACCu;
label_399acc:
    // 0x399acc: 0x10000004  b           . + 4 + (0x4 << 2)
label_399ad0:
    if (ctx->pc == 0x399AD0u) {
        ctx->pc = 0x399AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399ACCu;
        // 0x399ad0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399AD4u;
        goto label_399ad4;
    }
    ctx->pc = 0x399ACCu;
    {
        const bool branch_taken_0x399acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399ACCu;
        // 0x399ad0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399acc) {
            ctx->pc = 0x399AE0u;
            goto label_399ae0;
        }
    }
    ctx->pc = 0x399AD4u;
label_399ad4:
    // 0x399ad4: 0xc0e94f0  jal         func_3A53C0
label_399ad8:
    if (ctx->pc == 0x399AD8u) {
        ctx->pc = 0x399ADCu;
        goto label_399adc;
    }
    ctx->pc = 0x399AD4u;
    SET_GPR_U32(ctx, 31, 0x399ADCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399AD4u, 0x399ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399ADCu;
label_399adc:
    // 0x399adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399ae0:
    // 0x399ae0: 0x3e00008  jr          $ra
label_399ae4:
    if (ctx->pc == 0x399AE4u) {
        ctx->pc = 0x399AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AE0u;
        // 0x399ae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399AE8u;
        goto label_399ae8;
    }
    ctx->pc = 0x399AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AE0u;
        // 0x399ae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399AE8u;
label_399ae8:
    // 0x399ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399aec:
    // 0x399aec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399af0:
    // 0x399af0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_399af4:
    if (ctx->pc == 0x399AF4u) {
        ctx->pc = 0x399AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AF0u;
        // 0x399af4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399AF8u;
        goto label_399af8;
    }
    ctx->pc = 0x399AF0u;
    {
        const bool branch_taken_0x399af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AF0u;
        // 0x399af4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399af0) {
            ctx->pc = 0x399B14u;
            goto label_399b14;
        }
    }
    ctx->pc = 0x399AF8u;
label_399af8:
    // 0x399af8: 0xc0e94b8  jal         func_3A52E0
label_399afc:
    if (ctx->pc == 0x399AFCu) {
        ctx->pc = 0x399AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AF8u;
        // 0x399afc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B00u;
        goto label_399b00;
    }
    ctx->pc = 0x399AF8u;
    SET_GPR_U32(ctx, 31, 0x399B00u);
    ctx->pc = 0x399AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399AF8u;
    // 0x399afc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399AF8u, 0x399B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B00u;
label_399b00:
    // 0x399b00: 0x8f833740  lw          $v1, 0x3740($gp)
    ctx->pc = 0x399b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
label_399b04:
    // 0x399b04: 0xc0e9506  jal         func_3A5418
label_399b08:
    if (ctx->pc == 0x399B08u) {
        ctx->pc = 0x399B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B04u;
        // 0x399b08: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B0Cu;
        goto label_399b0c;
    }
    ctx->pc = 0x399B04u;
    SET_GPR_U32(ctx, 31, 0x399B0Cu);
    ctx->pc = 0x399B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399B04u;
    // 0x399b08: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399B04u, 0x399B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B0Cu;
label_399b0c:
    // 0x399b0c: 0x10000004  b           . + 4 + (0x4 << 2)
label_399b10:
    if (ctx->pc == 0x399B10u) {
        ctx->pc = 0x399B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B0Cu;
        // 0x399b10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B14u;
        goto label_399b14;
    }
    ctx->pc = 0x399B0Cu;
    {
        const bool branch_taken_0x399b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B0Cu;
        // 0x399b10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399b0c) {
            ctx->pc = 0x399B20u;
            goto label_399b20;
        }
    }
    ctx->pc = 0x399B14u;
label_399b14:
    // 0x399b14: 0xc0e94f0  jal         func_3A53C0
label_399b18:
    if (ctx->pc == 0x399B18u) {
        ctx->pc = 0x399B1Cu;
        goto label_399b1c;
    }
    ctx->pc = 0x399B14u;
    SET_GPR_U32(ctx, 31, 0x399B1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399B14u, 0x399B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B1Cu;
label_399b1c:
    // 0x399b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399b20:
    // 0x399b20: 0x3e00008  jr          $ra
label_399b24:
    if (ctx->pc == 0x399B24u) {
        ctx->pc = 0x399B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B20u;
        // 0x399b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B28u;
        goto label_399b28;
    }
    ctx->pc = 0x399B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B20u;
        // 0x399b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399B28u;
label_399b28:
    // 0x399b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399b2c:
    // 0x399b2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399b30:
    // 0x399b30: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_399b34:
    if (ctx->pc == 0x399B34u) {
        ctx->pc = 0x399B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B30u;
        // 0x399b34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B38u;
        goto label_399b38;
    }
    ctx->pc = 0x399B30u;
    {
        const bool branch_taken_0x399b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B30u;
        // 0x399b34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399b30) {
            ctx->pc = 0x399B54u;
            goto label_399b54;
        }
    }
    ctx->pc = 0x399B38u;
label_399b38:
    // 0x399b38: 0xc0e94b8  jal         func_3A52E0
label_399b3c:
    if (ctx->pc == 0x399B3Cu) {
        ctx->pc = 0x399B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B38u;
        // 0x399b3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B40u;
        goto label_399b40;
    }
    ctx->pc = 0x399B38u;
    SET_GPR_U32(ctx, 31, 0x399B40u);
    ctx->pc = 0x399B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399B38u;
    // 0x399b3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399B38u, 0x399B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B40u;
label_399b40:
    // 0x399b40: 0x8f833740  lw          $v1, 0x3740($gp)
    ctx->pc = 0x399b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
label_399b44:
    // 0x399b44: 0xc0e9506  jal         func_3A5418
label_399b48:
    if (ctx->pc == 0x399B48u) {
        ctx->pc = 0x399B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B44u;
        // 0x399b48: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B4Cu;
        goto label_399b4c;
    }
    ctx->pc = 0x399B44u;
    SET_GPR_U32(ctx, 31, 0x399B4Cu);
    ctx->pc = 0x399B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399B44u;
    // 0x399b48: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399B44u, 0x399B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B4Cu;
label_399b4c:
    // 0x399b4c: 0x10000004  b           . + 4 + (0x4 << 2)
label_399b50:
    if (ctx->pc == 0x399B50u) {
        ctx->pc = 0x399B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B4Cu;
        // 0x399b50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B54u;
        goto label_399b54;
    }
    ctx->pc = 0x399B4Cu;
    {
        const bool branch_taken_0x399b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B4Cu;
        // 0x399b50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399b4c) {
            ctx->pc = 0x399B60u;
            goto label_399b60;
        }
    }
    ctx->pc = 0x399B54u;
label_399b54:
    // 0x399b54: 0xc0e94f0  jal         func_3A53C0
label_399b58:
    if (ctx->pc == 0x399B58u) {
        ctx->pc = 0x399B5Cu;
        goto label_399b5c;
    }
    ctx->pc = 0x399B54u;
    SET_GPR_U32(ctx, 31, 0x399B5Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399B54u, 0x399B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B5Cu;
label_399b5c:
    // 0x399b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399b60:
    // 0x399b60: 0x3e00008  jr          $ra
label_399b64:
    if (ctx->pc == 0x399B64u) {
        ctx->pc = 0x399B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B60u;
        // 0x399b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B68u;
        goto label_399b68;
    }
    ctx->pc = 0x399B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B60u;
        // 0x399b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399B68u;
label_399b68:
    // 0x399b68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x399b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_399b6c:
    // 0x399b6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399b70:
    // 0x399b70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x399b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_399b74:
    // 0x399b74: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_399b78:
    if (ctx->pc == 0x399B78u) {
        ctx->pc = 0x399B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B74u;
        // 0x399b78: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B7Cu;
        goto label_399b7c;
    }
    ctx->pc = 0x399B74u;
    {
        const bool branch_taken_0x399b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B74u;
        // 0x399b78: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399b74) {
            ctx->pc = 0x399B9Cu;
            goto label_399b9c;
        }
    }
    ctx->pc = 0x399B7Cu;
label_399b7c:
    // 0x399b7c: 0x8f903740  lw          $s0, 0x3740($gp)
    ctx->pc = 0x399b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
label_399b80:
    // 0x399b80: 0xc0e94b8  jal         func_3A52E0
label_399b84:
    if (ctx->pc == 0x399B84u) {
        ctx->pc = 0x399B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B80u;
        // 0x399b84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B88u;
        goto label_399b88;
    }
    ctx->pc = 0x399B80u;
    SET_GPR_U32(ctx, 31, 0x399B88u);
    ctx->pc = 0x399B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399B80u;
    // 0x399b84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399B80u, 0x399B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B88u;
label_399b88:
    // 0x399b88: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x399b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_399b8c:
    // 0x399b8c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x399b8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_399b90:
    // 0x399b90: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x399b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_399b94:
    // 0x399b94: 0x10000003  b           . + 4 + (0x3 << 2)
label_399b98:
    if (ctx->pc == 0x399B98u) {
        ctx->pc = 0x399B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B94u;
        // 0x399b98: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399B9Cu;
        goto label_399b9c;
    }
    ctx->pc = 0x399B94u;
    {
        const bool branch_taken_0x399b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B94u;
        // 0x399b98: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399b94) {
            ctx->pc = 0x399BA4u;
            goto label_399ba4;
        }
    }
    ctx->pc = 0x399B9Cu;
label_399b9c:
    // 0x399b9c: 0xc0e94f0  jal         func_3A53C0
label_399ba0:
    if (ctx->pc == 0x399BA0u) {
        ctx->pc = 0x399BA4u;
        goto label_399ba4;
    }
    ctx->pc = 0x399B9Cu;
    SET_GPR_U32(ctx, 31, 0x399BA4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399B9Cu, 0x399BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399BA4u;
label_399ba4:
    // 0x399ba4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x399ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_399ba8:
    // 0x399ba8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x399ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_399bac:
    // 0x399bac: 0x3e00008  jr          $ra
label_399bb0:
    if (ctx->pc == 0x399BB0u) {
        ctx->pc = 0x399BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BACu;
        // 0x399bb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399BB4u;
        goto label_399bb4;
    }
    ctx->pc = 0x399BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BACu;
        // 0x399bb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399BB4u;
label_399bb4:
    // 0x399bb4: 0x0  nop
    ctx->pc = 0x399bb4u;
    // NOP
label_399bb8:
    // 0x399bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399bbc:
    // 0x399bbc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399bc0:
    // 0x399bc0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_399bc4:
    if (ctx->pc == 0x399BC4u) {
        ctx->pc = 0x399BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BC0u;
        // 0x399bc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399BC8u;
        goto label_399bc8;
    }
    ctx->pc = 0x399BC0u;
    {
        const bool branch_taken_0x399bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BC0u;
        // 0x399bc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399bc0) {
            ctx->pc = 0x399BE4u;
            goto label_399be4;
        }
    }
    ctx->pc = 0x399BC8u;
label_399bc8:
    // 0x399bc8: 0xc0e94b8  jal         func_3A52E0
label_399bcc:
    if (ctx->pc == 0x399BCCu) {
        ctx->pc = 0x399BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BC8u;
        // 0x399bcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399BD0u;
        goto label_399bd0;
    }
    ctx->pc = 0x399BC8u;
    SET_GPR_U32(ctx, 31, 0x399BD0u);
    ctx->pc = 0x399BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399BC8u;
    // 0x399bcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399BC8u, 0x399BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399BD0u;
label_399bd0:
    // 0x399bd0: 0x8f833740  lw          $v1, 0x3740($gp)
    ctx->pc = 0x399bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
label_399bd4:
    // 0x399bd4: 0xc0e9506  jal         func_3A5418
label_399bd8:
    if (ctx->pc == 0x399BD8u) {
        ctx->pc = 0x399BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BD4u;
        // 0x399bd8: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399BDCu;
        goto label_399bdc;
    }
    ctx->pc = 0x399BD4u;
    SET_GPR_U32(ctx, 31, 0x399BDCu);
    ctx->pc = 0x399BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399BD4u;
    // 0x399bd8: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399BD4u, 0x399BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399BDCu;
label_399bdc:
    // 0x399bdc: 0x10000004  b           . + 4 + (0x4 << 2)
label_399be0:
    if (ctx->pc == 0x399BE0u) {
        ctx->pc = 0x399BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BDCu;
        // 0x399be0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399BE4u;
        goto label_399be4;
    }
    ctx->pc = 0x399BDCu;
    {
        const bool branch_taken_0x399bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BDCu;
        // 0x399be0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399bdc) {
            ctx->pc = 0x399BF0u;
            goto label_399bf0;
        }
    }
    ctx->pc = 0x399BE4u;
label_399be4:
    // 0x399be4: 0xc0e94f0  jal         func_3A53C0
label_399be8:
    if (ctx->pc == 0x399BE8u) {
        ctx->pc = 0x399BECu;
        goto label_399bec;
    }
    ctx->pc = 0x399BE4u;
    SET_GPR_U32(ctx, 31, 0x399BECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399BE4u, 0x399BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399BECu;
label_399bec:
    // 0x399bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399bf0:
    // 0x399bf0: 0x3e00008  jr          $ra
label_399bf4:
    if (ctx->pc == 0x399BF4u) {
        ctx->pc = 0x399BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BF0u;
        // 0x399bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399BF8u;
        goto label_399bf8;
    }
    ctx->pc = 0x399BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BF0u;
        // 0x399bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399BF8u;
label_399bf8:
    // 0x399bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399bfc:
    // 0x399bfc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399c00:
    // 0x399c00: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_399c04:
    if (ctx->pc == 0x399C04u) {
        ctx->pc = 0x399C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C00u;
        // 0x399c04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399C08u;
        goto label_399c08;
    }
    ctx->pc = 0x399C00u;
    {
        const bool branch_taken_0x399c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C00u;
        // 0x399c04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399c00) {
            ctx->pc = 0x399C24u;
            goto label_399c24;
        }
    }
    ctx->pc = 0x399C08u;
label_399c08:
    // 0x399c08: 0xc0e94b8  jal         func_3A52E0
label_399c0c:
    if (ctx->pc == 0x399C0Cu) {
        ctx->pc = 0x399C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C08u;
        // 0x399c0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399C10u;
        goto label_399c10;
    }
    ctx->pc = 0x399C08u;
    SET_GPR_U32(ctx, 31, 0x399C10u);
    ctx->pc = 0x399C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399C08u;
    // 0x399c0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399C08u, 0x399C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399C10u;
label_399c10:
    // 0x399c10: 0x8f833740  lw          $v1, 0x3740($gp)
    ctx->pc = 0x399c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
label_399c14:
    // 0x399c14: 0xc0e9506  jal         func_3A5418
label_399c18:
    if (ctx->pc == 0x399C18u) {
        ctx->pc = 0x399C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C14u;
        // 0x399c18: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399C1Cu;
        goto label_399c1c;
    }
    ctx->pc = 0x399C14u;
    SET_GPR_U32(ctx, 31, 0x399C1Cu);
    ctx->pc = 0x399C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399C14u;
    // 0x399c18: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399C14u, 0x399C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399C1Cu;
label_399c1c:
    // 0x399c1c: 0x10000004  b           . + 4 + (0x4 << 2)
label_399c20:
    if (ctx->pc == 0x399C20u) {
        ctx->pc = 0x399C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C1Cu;
        // 0x399c20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399C24u;
        goto label_399c24;
    }
    ctx->pc = 0x399C1Cu;
    {
        const bool branch_taken_0x399c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C1Cu;
        // 0x399c20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399c1c) {
            ctx->pc = 0x399C30u;
            goto label_399c30;
        }
    }
    ctx->pc = 0x399C24u;
label_399c24:
    // 0x399c24: 0xc0e94f0  jal         func_3A53C0
label_399c28:
    if (ctx->pc == 0x399C28u) {
        ctx->pc = 0x399C2Cu;
        goto label_399c2c;
    }
    ctx->pc = 0x399C24u;
    SET_GPR_U32(ctx, 31, 0x399C2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399C24u, 0x399C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399C2Cu;
label_399c2c:
    // 0x399c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399c30:
    // 0x399c30: 0x3e00008  jr          $ra
label_399c34:
    if (ctx->pc == 0x399C34u) {
        ctx->pc = 0x399C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C30u;
        // 0x399c34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399C38u;
        goto label_399c38;
    }
    ctx->pc = 0x399C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C30u;
        // 0x399c34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399C38u;
label_399c38:
    // 0x399c38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x399c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_399c3c:
    // 0x399c3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399c40:
    // 0x399c40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x399c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_399c44:
    // 0x399c44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_399c48:
    if (ctx->pc == 0x399C48u) {
        ctx->pc = 0x399C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C44u;
        // 0x399c48: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399C4Cu;
        goto label_399c4c;
    }
    ctx->pc = 0x399C44u;
    {
        const bool branch_taken_0x399c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C44u;
        // 0x399c48: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399c44) {
            ctx->pc = 0x399C6Cu;
            goto label_399c6c;
        }
    }
    ctx->pc = 0x399C4Cu;
label_399c4c:
    // 0x399c4c: 0x8f903740  lw          $s0, 0x3740($gp)
    ctx->pc = 0x399c4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
label_399c50:
    // 0x399c50: 0xc0e94b8  jal         func_3A52E0
label_399c54:
    if (ctx->pc == 0x399C54u) {
        ctx->pc = 0x399C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C50u;
        // 0x399c54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399C58u;
        goto label_399c58;
    }
    ctx->pc = 0x399C50u;
    SET_GPR_U32(ctx, 31, 0x399C58u);
    ctx->pc = 0x399C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399C50u;
    // 0x399c54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399C50u, 0x399C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399C58u;
label_399c58:
    // 0x399c58: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x399c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_399c5c:
    // 0x399c5c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x399c5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_399c60:
    // 0x399c60: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x399c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_399c64:
    // 0x399c64: 0x10000003  b           . + 4 + (0x3 << 2)
label_399c68:
    if (ctx->pc == 0x399C68u) {
        ctx->pc = 0x399C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C64u;
        // 0x399c68: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399C6Cu;
        goto label_399c6c;
    }
    ctx->pc = 0x399C64u;
    {
        const bool branch_taken_0x399c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C64u;
        // 0x399c68: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399c64) {
            ctx->pc = 0x399C74u;
            goto label_399c74;
        }
    }
    ctx->pc = 0x399C6Cu;
label_399c6c:
    // 0x399c6c: 0xc0e94f0  jal         func_3A53C0
label_399c70:
    if (ctx->pc == 0x399C70u) {
        ctx->pc = 0x399C74u;
        goto label_399c74;
    }
    ctx->pc = 0x399C6Cu;
    SET_GPR_U32(ctx, 31, 0x399C74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399C6Cu, 0x399C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399C74u;
label_399c74:
    // 0x399c74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x399c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_399c78:
    // 0x399c78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x399c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_399c7c:
    // 0x399c7c: 0x3e00008  jr          $ra
label_399c80:
    if (ctx->pc == 0x399C80u) {
        ctx->pc = 0x399C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C7Cu;
        // 0x399c80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399C84u;
        goto label_399c84;
    }
    ctx->pc = 0x399C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C7Cu;
        // 0x399c80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399C84u;
label_399c84:
    // 0x399c84: 0x0  nop
    ctx->pc = 0x399c84u;
    // NOP
label_399c88:
    // 0x399c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399c8c:
    // 0x399c8c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399c90:
    // 0x399c90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_399c94:
    if (ctx->pc == 0x399C94u) {
        ctx->pc = 0x399C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C90u;
        // 0x399c94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399C98u;
        goto label_399c98;
    }
    ctx->pc = 0x399C90u;
    {
        const bool branch_taken_0x399c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C90u;
        // 0x399c94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399c90) {
            ctx->pc = 0x399CB0u;
            goto label_399cb0;
        }
    }
    ctx->pc = 0x399C98u;
label_399c98:
    // 0x399c98: 0xc0e94d2  jal         func_3A5348
label_399c9c:
    if (ctx->pc == 0x399C9Cu) {
        ctx->pc = 0x399C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C98u;
        // 0x399c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399CA0u;
        goto label_399ca0;
    }
    ctx->pc = 0x399C98u;
    SET_GPR_U32(ctx, 31, 0x399CA0u);
    ctx->pc = 0x399C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399C98u;
    // 0x399c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399C98u, 0x399CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399CA0u;
label_399ca0:
    // 0x399ca0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x399ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399ca4:
    // 0x399ca4: 0x8f823740  lw          $v0, 0x3740($gp)
    ctx->pc = 0x399ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
label_399ca8:
    // 0x399ca8: 0xc0e0e24  jal         func_383890
label_399cac:
    if (ctx->pc == 0x399CACu) {
        ctx->pc = 0x399CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399CA8u;
        // 0x399cac: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399CB0u;
        goto label_399cb0;
    }
    ctx->pc = 0x399CA8u;
    SET_GPR_U32(ctx, 31, 0x399CB0u);
    ctx->pc = 0x399CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399CA8u;
    // 0x399cac: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383890u, 0x399CA8u, 0x399CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399CB0u;
label_399cb0:
    // 0x399cb0: 0xc0e94f0  jal         func_3A53C0
label_399cb4:
    if (ctx->pc == 0x399CB4u) {
        ctx->pc = 0x399CB8u;
        goto label_399cb8;
    }
    ctx->pc = 0x399CB0u;
    SET_GPR_U32(ctx, 31, 0x399CB8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399CB0u, 0x399CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399CB8u;
label_399cb8:
    // 0x399cb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399cbc:
    // 0x399cbc: 0x3e00008  jr          $ra
label_399cc0:
    if (ctx->pc == 0x399CC0u) {
        ctx->pc = 0x399CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399CBCu;
        // 0x399cc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399CC4u;
        goto label_399cc4;
    }
    ctx->pc = 0x399CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399CBCu;
        // 0x399cc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399CC4u;
label_399cc4:
    // 0x399cc4: 0x0  nop
    ctx->pc = 0x399cc4u;
    // NOP
}
