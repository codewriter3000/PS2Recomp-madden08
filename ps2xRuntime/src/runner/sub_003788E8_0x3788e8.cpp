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

// Function: sub_003788E8
// Address: 0x3788e8 - 0x378b98
void sub_003788E8_0x3788e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003788E8_0x3788e8");
#endif

    switch (ctx->pc) {
        case 0x3788e8u: goto label_3788e8;
        case 0x3788ecu: goto label_3788ec;
        case 0x3788f0u: goto label_3788f0;
        case 0x3788f4u: goto label_3788f4;
        case 0x3788f8u: goto label_3788f8;
        case 0x3788fcu: goto label_3788fc;
        case 0x378900u: goto label_378900;
        case 0x378904u: goto label_378904;
        case 0x378908u: goto label_378908;
        case 0x37890cu: goto label_37890c;
        case 0x378910u: goto label_378910;
        case 0x378914u: goto label_378914;
        case 0x378918u: goto label_378918;
        case 0x37891cu: goto label_37891c;
        case 0x378920u: goto label_378920;
        case 0x378924u: goto label_378924;
        case 0x378928u: goto label_378928;
        case 0x37892cu: goto label_37892c;
        case 0x378930u: goto label_378930;
        case 0x378934u: goto label_378934;
        case 0x378938u: goto label_378938;
        case 0x37893cu: goto label_37893c;
        case 0x378940u: goto label_378940;
        case 0x378944u: goto label_378944;
        case 0x378948u: goto label_378948;
        case 0x37894cu: goto label_37894c;
        case 0x378950u: goto label_378950;
        case 0x378954u: goto label_378954;
        case 0x378958u: goto label_378958;
        case 0x37895cu: goto label_37895c;
        case 0x378960u: goto label_378960;
        case 0x378964u: goto label_378964;
        case 0x378968u: goto label_378968;
        case 0x37896cu: goto label_37896c;
        case 0x378970u: goto label_378970;
        case 0x378974u: goto label_378974;
        case 0x378978u: goto label_378978;
        case 0x37897cu: goto label_37897c;
        case 0x378980u: goto label_378980;
        case 0x378984u: goto label_378984;
        case 0x378988u: goto label_378988;
        case 0x37898cu: goto label_37898c;
        case 0x378990u: goto label_378990;
        case 0x378994u: goto label_378994;
        case 0x378998u: goto label_378998;
        case 0x37899cu: goto label_37899c;
        case 0x3789a0u: goto label_3789a0;
        case 0x3789a4u: goto label_3789a4;
        case 0x3789a8u: goto label_3789a8;
        case 0x3789acu: goto label_3789ac;
        case 0x3789b0u: goto label_3789b0;
        case 0x3789b4u: goto label_3789b4;
        case 0x3789b8u: goto label_3789b8;
        case 0x3789bcu: goto label_3789bc;
        case 0x3789c0u: goto label_3789c0;
        case 0x3789c4u: goto label_3789c4;
        case 0x3789c8u: goto label_3789c8;
        case 0x3789ccu: goto label_3789cc;
        case 0x3789d0u: goto label_3789d0;
        case 0x3789d4u: goto label_3789d4;
        case 0x3789d8u: goto label_3789d8;
        case 0x3789dcu: goto label_3789dc;
        case 0x3789e0u: goto label_3789e0;
        case 0x3789e4u: goto label_3789e4;
        case 0x3789e8u: goto label_3789e8;
        case 0x3789ecu: goto label_3789ec;
        case 0x3789f0u: goto label_3789f0;
        case 0x3789f4u: goto label_3789f4;
        case 0x3789f8u: goto label_3789f8;
        case 0x3789fcu: goto label_3789fc;
        case 0x378a00u: goto label_378a00;
        case 0x378a04u: goto label_378a04;
        case 0x378a08u: goto label_378a08;
        case 0x378a0cu: goto label_378a0c;
        case 0x378a10u: goto label_378a10;
        case 0x378a14u: goto label_378a14;
        case 0x378a18u: goto label_378a18;
        case 0x378a1cu: goto label_378a1c;
        case 0x378a20u: goto label_378a20;
        case 0x378a24u: goto label_378a24;
        case 0x378a28u: goto label_378a28;
        case 0x378a2cu: goto label_378a2c;
        case 0x378a30u: goto label_378a30;
        case 0x378a34u: goto label_378a34;
        case 0x378a38u: goto label_378a38;
        case 0x378a3cu: goto label_378a3c;
        case 0x378a40u: goto label_378a40;
        case 0x378a44u: goto label_378a44;
        case 0x378a48u: goto label_378a48;
        case 0x378a4cu: goto label_378a4c;
        case 0x378a50u: goto label_378a50;
        case 0x378a54u: goto label_378a54;
        case 0x378a58u: goto label_378a58;
        case 0x378a5cu: goto label_378a5c;
        case 0x378a60u: goto label_378a60;
        case 0x378a64u: goto label_378a64;
        case 0x378a68u: goto label_378a68;
        case 0x378a6cu: goto label_378a6c;
        case 0x378a70u: goto label_378a70;
        case 0x378a74u: goto label_378a74;
        case 0x378a78u: goto label_378a78;
        case 0x378a7cu: goto label_378a7c;
        case 0x378a80u: goto label_378a80;
        case 0x378a84u: goto label_378a84;
        case 0x378a88u: goto label_378a88;
        case 0x378a8cu: goto label_378a8c;
        case 0x378a90u: goto label_378a90;
        case 0x378a94u: goto label_378a94;
        case 0x378a98u: goto label_378a98;
        case 0x378a9cu: goto label_378a9c;
        case 0x378aa0u: goto label_378aa0;
        case 0x378aa4u: goto label_378aa4;
        case 0x378aa8u: goto label_378aa8;
        case 0x378aacu: goto label_378aac;
        case 0x378ab0u: goto label_378ab0;
        case 0x378ab4u: goto label_378ab4;
        case 0x378ab8u: goto label_378ab8;
        case 0x378abcu: goto label_378abc;
        case 0x378ac0u: goto label_378ac0;
        case 0x378ac4u: goto label_378ac4;
        case 0x378ac8u: goto label_378ac8;
        case 0x378accu: goto label_378acc;
        case 0x378ad0u: goto label_378ad0;
        case 0x378ad4u: goto label_378ad4;
        case 0x378ad8u: goto label_378ad8;
        case 0x378adcu: goto label_378adc;
        case 0x378ae0u: goto label_378ae0;
        case 0x378ae4u: goto label_378ae4;
        case 0x378ae8u: goto label_378ae8;
        case 0x378aecu: goto label_378aec;
        case 0x378af0u: goto label_378af0;
        case 0x378af4u: goto label_378af4;
        case 0x378af8u: goto label_378af8;
        case 0x378afcu: goto label_378afc;
        case 0x378b00u: goto label_378b00;
        case 0x378b04u: goto label_378b04;
        case 0x378b08u: goto label_378b08;
        case 0x378b0cu: goto label_378b0c;
        case 0x378b10u: goto label_378b10;
        case 0x378b14u: goto label_378b14;
        case 0x378b18u: goto label_378b18;
        case 0x378b1cu: goto label_378b1c;
        case 0x378b20u: goto label_378b20;
        case 0x378b24u: goto label_378b24;
        case 0x378b28u: goto label_378b28;
        case 0x378b2cu: goto label_378b2c;
        case 0x378b30u: goto label_378b30;
        case 0x378b34u: goto label_378b34;
        case 0x378b38u: goto label_378b38;
        case 0x378b3cu: goto label_378b3c;
        case 0x378b40u: goto label_378b40;
        case 0x378b44u: goto label_378b44;
        case 0x378b48u: goto label_378b48;
        case 0x378b4cu: goto label_378b4c;
        case 0x378b50u: goto label_378b50;
        case 0x378b54u: goto label_378b54;
        case 0x378b58u: goto label_378b58;
        case 0x378b5cu: goto label_378b5c;
        case 0x378b60u: goto label_378b60;
        case 0x378b64u: goto label_378b64;
        case 0x378b68u: goto label_378b68;
        case 0x378b6cu: goto label_378b6c;
        case 0x378b70u: goto label_378b70;
        case 0x378b74u: goto label_378b74;
        case 0x378b78u: goto label_378b78;
        case 0x378b7cu: goto label_378b7c;
        case 0x378b80u: goto label_378b80;
        case 0x378b84u: goto label_378b84;
        case 0x378b88u: goto label_378b88;
        case 0x378b8cu: goto label_378b8c;
        case 0x378b90u: goto label_378b90;
        case 0x378b94u: goto label_378b94;
        default: break;
    }

    ctx->pc = 0x3788e8u;

label_3788e8:
    // 0x3788e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3788e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3788ec:
    // 0x3788ec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3788ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3788f0:
    // 0x3788f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3788f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3788f4:
    // 0x3788f4: 0x2442d5e0  addiu       $v0, $v0, -0x2A20
    ctx->pc = 0x3788f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956512));
label_3788f8:
    // 0x3788f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3788f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3788fc:
    // 0x3788fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3788fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378900:
    // 0x378900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378904:
    // 0x378904: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x378904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_378908:
    // 0x378908: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x378908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37890c:
    // 0x37890c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_378910:
    if (ctx->pc == 0x378910u) {
        ctx->pc = 0x378910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37890Cu;
        // 0x378910: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378914u;
        goto label_378914;
    }
    ctx->pc = 0x37890Cu;
    {
        const bool branch_taken_0x37890c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x378910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37890Cu;
        // 0x378910: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37890c) {
            ctx->pc = 0x37891Cu;
            goto label_37891c;
        }
    }
    ctx->pc = 0x378914u;
label_378914:
    // 0x378914: 0xc115d3c  jal         func_4574F0
label_378918:
    if (ctx->pc == 0x378918u) {
        ctx->pc = 0x37891Cu;
        goto label_37891c;
    }
    ctx->pc = 0x378914u;
    SET_GPR_U32(ctx, 31, 0x37891Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x378914u, 0x37891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37891Cu;
label_37891c:
    // 0x37891c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37891cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378920:
    // 0x378920: 0xc0de41c  jal         func_379070
label_378924:
    if (ctx->pc == 0x378924u) {
        ctx->pc = 0x378924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378920u;
        // 0x378924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378928u;
        goto label_378928;
    }
    ctx->pc = 0x378920u;
    SET_GPR_U32(ctx, 31, 0x378928u);
    ctx->pc = 0x378924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378920u;
    // 0x378924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379070u, 0x378920u, 0x378928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378928u;
label_378928:
    // 0x378928: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x378928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_37892c:
    // 0x37892c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_378930:
    if (ctx->pc == 0x378930u) {
        ctx->pc = 0x378930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37892Cu;
        // 0x378930: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378934u;
        goto label_378934;
    }
    ctx->pc = 0x37892Cu;
    {
        const bool branch_taken_0x37892c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37892c) {
            ctx->pc = 0x378930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37892Cu;
            // 0x378930: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378940u;
            goto label_378940;
        }
    }
    ctx->pc = 0x378934u;
label_378934:
    // 0x378934: 0xc115cfa  jal         func_4573E8
label_378938:
    if (ctx->pc == 0x378938u) {
        ctx->pc = 0x378938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378934u;
        // 0x378938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37893Cu;
        goto label_37893c;
    }
    ctx->pc = 0x378934u;
    SET_GPR_U32(ctx, 31, 0x37893Cu);
    ctx->pc = 0x378938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378934u;
    // 0x378938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x378934u, 0x37893Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37893Cu;
label_37893c:
    // 0x37893c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37893cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_378940:
    // 0x378940: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x378940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378944:
    // 0x378944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378948:
    // 0x378948: 0x3e00008  jr          $ra
label_37894c:
    if (ctx->pc == 0x37894Cu) {
        ctx->pc = 0x37894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378948u;
        // 0x37894c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378950u;
        goto label_378950;
    }
    ctx->pc = 0x378948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378948u;
        // 0x37894c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378950u;
label_378950:
    // 0x378950: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x378950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_378954:
    // 0x378954: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x378954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378958:
    // 0x378958: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x378958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37895c:
    // 0x37895c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37895cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_378960:
    // 0x378960: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x378960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_378964:
    // 0x378964: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x378964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378968:
    // 0x378968: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x378968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37896c:
    // 0x37896c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x37896cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_378970:
    // 0x378970: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x378970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_378974:
    // 0x378974: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x378974u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_378978:
    // 0x378978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37897c:
    // 0x37897c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x37897cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378980:
    // 0x378980: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x378980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378984:
    // 0x378984: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x378984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378988:
    // 0x378988: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x378988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_37898c:
    // 0x37898c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x37898cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378990:
    // 0x378990: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378994:
    // 0x378994: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378998:
    // 0x378998: 0x40f809  jalr        $v0
label_37899c:
    if (ctx->pc == 0x37899Cu) {
        ctx->pc = 0x37899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378998u;
        // 0x37899c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3789A0u;
        goto label_3789a0;
    }
    ctx->pc = 0x378998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3789A0u);
        ctx->pc = 0x37899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378998u;
        // 0x37899c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378998u, 0x3789A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3789A0u;
label_3789a0:
    // 0x3789a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3789a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3789a4:
    // 0x3789a4: 0xc0fc022  jal         func_3F0088
label_3789a8:
    if (ctx->pc == 0x3789A8u) {
        ctx->pc = 0x3789A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789A4u;
        // 0x3789a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3789ACu;
        goto label_3789ac;
    }
    ctx->pc = 0x3789A4u;
    SET_GPR_U32(ctx, 31, 0x3789ACu);
    ctx->pc = 0x3789A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3789A4u;
    // 0x3789a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0088u, 0x3789A4u, 0x3789ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3789ACu;
label_3789ac:
    // 0x3789ac: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x3789acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3789b0:
    // 0x3789b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3789b4:
    if (ctx->pc == 0x3789B4u) {
        ctx->pc = 0x3789B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789B0u;
        // 0x3789b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3789B8u;
        goto label_3789b8;
    }
    ctx->pc = 0x3789B0u;
    {
        const bool branch_taken_0x3789b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3789B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789B0u;
        // 0x3789b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3789b0) {
            ctx->pc = 0x3789D0u;
            goto label_3789d0;
        }
    }
    ctx->pc = 0x3789B8u;
label_3789b8:
    // 0x3789b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3789b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3789bc:
    // 0x3789bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3789bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3789c0:
    // 0x3789c0: 0x2687001c  addiu       $a3, $s4, 0x1C
    ctx->pc = 0x3789c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
label_3789c4:
    // 0x3789c4: 0xc0fc128  jal         func_3F04A0
label_3789c8:
    if (ctx->pc == 0x3789C8u) {
        ctx->pc = 0x3789C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789C4u;
        // 0x3789c8: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3789CCu;
        goto label_3789cc;
    }
    ctx->pc = 0x3789C4u;
    SET_GPR_U32(ctx, 31, 0x3789CCu);
    ctx->pc = 0x3789C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3789C4u;
    // 0x3789c8: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F04A0u, 0x3789C4u, 0x3789CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3789CCu;
label_3789cc:
    // 0x3789cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3789ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3789d0:
    // 0x3789d0: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3789d4:
    if (ctx->pc == 0x3789D4u) {
        ctx->pc = 0x3789D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789D0u;
        // 0x3789d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3789D8u;
        goto label_3789d8;
    }
    ctx->pc = 0x3789D0u;
    {
        const bool branch_taken_0x3789d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3789D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789D0u;
        // 0x3789d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3789d0) {
            ctx->pc = 0x3789E4u;
            goto label_3789e4;
        }
    }
    ctx->pc = 0x3789D8u;
label_3789d8:
    // 0x3789d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3789d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3789dc:
    // 0x3789dc: 0x245106f8  addiu       $s1, $v0, 0x6F8
    ctx->pc = 0x3789dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1784));
label_3789e0:
    // 0x3789e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3789e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3789e4:
    // 0x3789e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3789e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3789e8:
    // 0x3789e8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3789e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3789ec:
    // 0x3789ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3789ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3789f0:
    // 0x3789f0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3789f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3789f4:
    // 0x3789f4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3789f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3789f8:
    // 0x3789f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3789f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3789fc:
    // 0x3789fc: 0x3e00008  jr          $ra
label_378a00:
    if (ctx->pc == 0x378A00u) {
        ctx->pc = 0x378A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789FCu;
        // 0x378a00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A04u;
        goto label_378a04;
    }
    ctx->pc = 0x3789FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789FCu;
        // 0x378a00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3789FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378A04u;
label_378a04:
    // 0x378a04: 0x0  nop
    ctx->pc = 0x378a04u;
    // NOP
label_378a08:
    // 0x378a08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x378a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_378a0c:
    // 0x378a0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x378a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_378a10:
    // 0x378a10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x378a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_378a14:
    // 0x378a14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x378a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_378a18:
    // 0x378a18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x378a18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378a1c:
    // 0x378a1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x378a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_378a20:
    // 0x378a20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x378a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_378a24:
    // 0x378a24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x378a24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378a28:
    // 0x378a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378a2c:
    // 0x378a2c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x378a2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_378a30:
    // 0x378a30: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x378a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_378a34:
    // 0x378a34: 0x1662000c  bne         $s3, $v0, . + 4 + (0xC << 2)
label_378a38:
    if (ctx->pc == 0x378A38u) {
        ctx->pc = 0x378A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A34u;
        // 0x378a38: 0xc38821  addu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A3Cu;
        goto label_378a3c;
    }
    ctx->pc = 0x378A34u;
    {
        const bool branch_taken_0x378a34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x378A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A34u;
        // 0x378a38: 0xc38821  addu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378a34) {
            ctx->pc = 0x378A68u;
            goto label_378a68;
        }
    }
    ctx->pc = 0x378A3Cu;
label_378a3c:
    // 0x378a3c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x378a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_378a40:
    // 0x378a40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x378a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378a44:
    // 0x378a44: 0xc116efa  jal         func_45BBE8
label_378a48:
    if (ctx->pc == 0x378A48u) {
        ctx->pc = 0x378A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A44u;
        // 0x378a48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A4Cu;
        goto label_378a4c;
    }
    ctx->pc = 0x378A44u;
    SET_GPR_U32(ctx, 31, 0x378A4Cu);
    ctx->pc = 0x378A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378A44u;
    // 0x378a48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x378A44u, 0x378A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378A4Cu;
label_378a4c:
    // 0x378a4c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x378a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_378a50:
    // 0x378a50: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x378a50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_378a54:
    // 0x378a54: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x378a54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378a58:
    // 0x378a58: 0xa0f809  jalr        $a1
label_378a5c:
    if (ctx->pc == 0x378A5Cu) {
        ctx->pc = 0x378A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A58u;
        // 0x378a5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A60u;
        goto label_378a60;
    }
    ctx->pc = 0x378A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x378A60u);
        ctx->pc = 0x378A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A58u;
        // 0x378a5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378A58u, 0x378A60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378A60u;
label_378a60:
    // 0x378a60: 0x1000001a  b           . + 4 + (0x1A << 2)
label_378a64:
    if (ctx->pc == 0x378A64u) {
        ctx->pc = 0x378A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A60u;
        // 0x378a64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A68u;
        goto label_378a68;
    }
    ctx->pc = 0x378A60u;
    {
        const bool branch_taken_0x378a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A60u;
        // 0x378a64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378a60) {
            ctx->pc = 0x378ACCu;
            goto label_378acc;
        }
    }
    ctx->pc = 0x378A68u;
label_378a68:
    // 0x378a68: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x378a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_378a6c:
    // 0x378a6c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x378a6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_378a70:
    // 0x378a70: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x378a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_378a74:
    // 0x378a74: 0x40f809  jalr        $v0
label_378a78:
    if (ctx->pc == 0x378A78u) {
        ctx->pc = 0x378A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A74u;
        // 0x378a78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A7Cu;
        goto label_378a7c;
    }
    ctx->pc = 0x378A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378A7Cu);
        ctx->pc = 0x378A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A74u;
        // 0x378a78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378A74u, 0x378A7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378A7Cu;
label_378a7c:
    // 0x378a7c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x378a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_378a80:
    // 0x378a80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x378a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_378a84:
    // 0x378a84: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x378a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_378a88:
    // 0x378a88: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_378a8c:
    if (ctx->pc == 0x378A8Cu) {
        ctx->pc = 0x378A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A88u;
        // 0x378a8c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A90u;
        goto label_378a90;
    }
    ctx->pc = 0x378A88u;
    {
        const bool branch_taken_0x378a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x378A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A88u;
        // 0x378a8c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378a88) {
            ctx->pc = 0x378ACCu;
            goto label_378acc;
        }
    }
    ctx->pc = 0x378A90u;
label_378a90:
    // 0x378a90: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x378a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378a94:
    // 0x378a94: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x378a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378a98:
    // 0x378a98: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x378a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_378a9c:
    // 0x378a9c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378aa0:
    // 0x378aa0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378aa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378aa4:
    // 0x378aa4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378aa8:
    // 0x378aa8: 0x40f809  jalr        $v0
label_378aac:
    if (ctx->pc == 0x378AACu) {
        ctx->pc = 0x378AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378AA8u;
        // 0x378aac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378AB0u;
        goto label_378ab0;
    }
    ctx->pc = 0x378AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378AB0u);
        ctx->pc = 0x378AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378AA8u;
        // 0x378aac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378AA8u, 0x378AB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378AB0u;
label_378ab0:
    // 0x378ab0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378ab4:
    // 0x378ab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x378ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378ab8:
    // 0x378ab8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x378ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_378abc:
    // 0x378abc: 0x2607001c  addiu       $a3, $s0, 0x1C
    ctx->pc = 0x378abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_378ac0:
    // 0x378ac0: 0xc0fc128  jal         func_3F04A0
label_378ac4:
    if (ctx->pc == 0x378AC4u) {
        ctx->pc = 0x378AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378AC0u;
        // 0x378ac4: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378AC8u;
        goto label_378ac8;
    }
    ctx->pc = 0x378AC0u;
    SET_GPR_U32(ctx, 31, 0x378AC8u);
    ctx->pc = 0x378AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378AC0u;
    // 0x378ac4: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F04A0u, 0x378AC0u, 0x378AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378AC8u;
label_378ac8:
    // 0x378ac8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x378ac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378acc:
    // 0x378acc: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
label_378ad0:
    if (ctx->pc == 0x378AD0u) {
        ctx->pc = 0x378AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378ACCu;
        // 0x378ad0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378AD4u;
        goto label_378ad4;
    }
    ctx->pc = 0x378ACCu;
    {
        const bool branch_taken_0x378acc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x378AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378ACCu;
        // 0x378ad0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378acc) {
            ctx->pc = 0x378AE0u;
            goto label_378ae0;
        }
    }
    ctx->pc = 0x378AD4u;
label_378ad4:
    // 0x378ad4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x378ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_378ad8:
    // 0x378ad8: 0x245206f8  addiu       $s2, $v0, 0x6F8
    ctx->pc = 0x378ad8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1784));
label_378adc:
    // 0x378adc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x378adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_378ae0:
    // 0x378ae0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x378ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_378ae4:
    // 0x378ae4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x378ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_378ae8:
    // 0x378ae8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x378ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_378aec:
    // 0x378aec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x378aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378af0:
    // 0x378af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378af4:
    // 0x378af4: 0x3e00008  jr          $ra
label_378af8:
    if (ctx->pc == 0x378AF8u) {
        ctx->pc = 0x378AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378AF4u;
        // 0x378af8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378AFCu;
        goto label_378afc;
    }
    ctx->pc = 0x378AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378AF4u;
        // 0x378af8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378AFCu;
label_378afc:
    // 0x378afc: 0x0  nop
    ctx->pc = 0x378afcu;
    // NOP
label_378b00:
    // 0x378b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x378b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_378b04:
    // 0x378b04: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x378b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378b08:
    // 0x378b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378b0c:
    // 0x378b0c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x378b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378b10:
    // 0x378b10: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x378b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378b14:
    // 0x378b14: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x378b14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_378b18:
    // 0x378b18: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378b1c:
    // 0x378b1c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378b1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378b20:
    // 0x378b20: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378b24:
    // 0x378b24: 0x40f809  jalr        $v0
label_378b28:
    if (ctx->pc == 0x378B28u) {
        ctx->pc = 0x378B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B24u;
        // 0x378b28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B2Cu;
        goto label_378b2c;
    }
    ctx->pc = 0x378B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378B2Cu);
        ctx->pc = 0x378B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B24u;
        // 0x378b28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378B24u, 0x378B2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378B2Cu;
label_378b2c:
    // 0x378b2c: 0xc0fc10c  jal         func_3F0430
label_378b30:
    if (ctx->pc == 0x378B30u) {
        ctx->pc = 0x378B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B2Cu;
        // 0x378b30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B34u;
        goto label_378b34;
    }
    ctx->pc = 0x378B2Cu;
    SET_GPR_U32(ctx, 31, 0x378B34u);
    ctx->pc = 0x378B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378B2Cu;
    // 0x378b30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0430u, 0x378B2Cu, 0x378B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378B34u;
label_378b34:
    // 0x378b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378b38:
    // 0x378b38: 0x3e00008  jr          $ra
label_378b3c:
    if (ctx->pc == 0x378B3Cu) {
        ctx->pc = 0x378B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B38u;
        // 0x378b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B40u;
        goto label_378b40;
    }
    ctx->pc = 0x378B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B38u;
        // 0x378b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378B40u;
label_378b40:
    // 0x378b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x378b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_378b44:
    // 0x378b44: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x378b44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378b48:
    // 0x378b48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x378b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_378b4c:
    // 0x378b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378b50:
    // 0x378b50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x378b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378b54:
    // 0x378b54: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x378b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_378b58:
    // 0x378b58: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x378b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_378b5c:
    // 0x378b5c: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x378b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_378b60:
    // 0x378b60: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x378b60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_378b64:
    // 0x378b64: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x378b64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_378b68:
    // 0x378b68: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x378b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_378b6c:
    // 0x378b6c: 0x40f809  jalr        $v0
label_378b70:
    if (ctx->pc == 0x378B70u) {
        ctx->pc = 0x378B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B6Cu;
        // 0x378b70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B74u;
        goto label_378b74;
    }
    ctx->pc = 0x378B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378B74u);
        ctx->pc = 0x378B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B6Cu;
        // 0x378b70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378B6Cu, 0x378B74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378B74u;
label_378b74:
    // 0x378b74: 0xc0fc022  jal         func_3F0088
label_378b78:
    if (ctx->pc == 0x378B78u) {
        ctx->pc = 0x378B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B74u;
        // 0x378b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B7Cu;
        goto label_378b7c;
    }
    ctx->pc = 0x378B74u;
    SET_GPR_U32(ctx, 31, 0x378B7Cu);
    ctx->pc = 0x378B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378B74u;
    // 0x378b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0088u, 0x378B74u, 0x378B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378B7Cu;
label_378b7c:
    // 0x378b7c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x378b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_378b80:
    // 0x378b80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x378b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378b84:
    // 0x378b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378b88:
    // 0x378b88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x378b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_378b8c:
    // 0x378b8c: 0x3e00008  jr          $ra
label_378b90:
    if (ctx->pc == 0x378B90u) {
        ctx->pc = 0x378B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B8Cu;
        // 0x378b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B94u;
        goto label_378b94;
    }
    ctx->pc = 0x378B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B8Cu;
        // 0x378b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378B94u;
label_378b94:
    // 0x378b94: 0x0  nop
    ctx->pc = 0x378b94u;
    // NOP
}
