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

// Function: sub_00447E38
// Address: 0x447e38 - 0x4481a8
void sub_00447E38_0x447e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00447E38_0x447e38");
#endif

    switch (ctx->pc) {
        case 0x447e38u: goto label_447e38;
        case 0x447e3cu: goto label_447e3c;
        case 0x447e40u: goto label_447e40;
        case 0x447e44u: goto label_447e44;
        case 0x447e48u: goto label_447e48;
        case 0x447e4cu: goto label_447e4c;
        case 0x447e50u: goto label_447e50;
        case 0x447e54u: goto label_447e54;
        case 0x447e58u: goto label_447e58;
        case 0x447e5cu: goto label_447e5c;
        case 0x447e60u: goto label_447e60;
        case 0x447e64u: goto label_447e64;
        case 0x447e68u: goto label_447e68;
        case 0x447e6cu: goto label_447e6c;
        case 0x447e70u: goto label_447e70;
        case 0x447e74u: goto label_447e74;
        case 0x447e78u: goto label_447e78;
        case 0x447e7cu: goto label_447e7c;
        case 0x447e80u: goto label_447e80;
        case 0x447e84u: goto label_447e84;
        case 0x447e88u: goto label_447e88;
        case 0x447e8cu: goto label_447e8c;
        case 0x447e90u: goto label_447e90;
        case 0x447e94u: goto label_447e94;
        case 0x447e98u: goto label_447e98;
        case 0x447e9cu: goto label_447e9c;
        case 0x447ea0u: goto label_447ea0;
        case 0x447ea4u: goto label_447ea4;
        case 0x447ea8u: goto label_447ea8;
        case 0x447eacu: goto label_447eac;
        case 0x447eb0u: goto label_447eb0;
        case 0x447eb4u: goto label_447eb4;
        case 0x447eb8u: goto label_447eb8;
        case 0x447ebcu: goto label_447ebc;
        case 0x447ec0u: goto label_447ec0;
        case 0x447ec4u: goto label_447ec4;
        case 0x447ec8u: goto label_447ec8;
        case 0x447eccu: goto label_447ecc;
        case 0x447ed0u: goto label_447ed0;
        case 0x447ed4u: goto label_447ed4;
        case 0x447ed8u: goto label_447ed8;
        case 0x447edcu: goto label_447edc;
        case 0x447ee0u: goto label_447ee0;
        case 0x447ee4u: goto label_447ee4;
        case 0x447ee8u: goto label_447ee8;
        case 0x447eecu: goto label_447eec;
        case 0x447ef0u: goto label_447ef0;
        case 0x447ef4u: goto label_447ef4;
        case 0x447ef8u: goto label_447ef8;
        case 0x447efcu: goto label_447efc;
        case 0x447f00u: goto label_447f00;
        case 0x447f04u: goto label_447f04;
        case 0x447f08u: goto label_447f08;
        case 0x447f0cu: goto label_447f0c;
        case 0x447f10u: goto label_447f10;
        case 0x447f14u: goto label_447f14;
        case 0x447f18u: goto label_447f18;
        case 0x447f1cu: goto label_447f1c;
        case 0x447f20u: goto label_447f20;
        case 0x447f24u: goto label_447f24;
        case 0x447f28u: goto label_447f28;
        case 0x447f2cu: goto label_447f2c;
        case 0x447f30u: goto label_447f30;
        case 0x447f34u: goto label_447f34;
        case 0x447f38u: goto label_447f38;
        case 0x447f3cu: goto label_447f3c;
        case 0x447f40u: goto label_447f40;
        case 0x447f44u: goto label_447f44;
        case 0x447f48u: goto label_447f48;
        case 0x447f4cu: goto label_447f4c;
        case 0x447f50u: goto label_447f50;
        case 0x447f54u: goto label_447f54;
        case 0x447f58u: goto label_447f58;
        case 0x447f5cu: goto label_447f5c;
        case 0x447f60u: goto label_447f60;
        case 0x447f64u: goto label_447f64;
        case 0x447f68u: goto label_447f68;
        case 0x447f6cu: goto label_447f6c;
        case 0x447f70u: goto label_447f70;
        case 0x447f74u: goto label_447f74;
        case 0x447f78u: goto label_447f78;
        case 0x447f7cu: goto label_447f7c;
        case 0x447f80u: goto label_447f80;
        case 0x447f84u: goto label_447f84;
        case 0x447f88u: goto label_447f88;
        case 0x447f8cu: goto label_447f8c;
        case 0x447f90u: goto label_447f90;
        case 0x447f94u: goto label_447f94;
        case 0x447f98u: goto label_447f98;
        case 0x447f9cu: goto label_447f9c;
        case 0x447fa0u: goto label_447fa0;
        case 0x447fa4u: goto label_447fa4;
        case 0x447fa8u: goto label_447fa8;
        case 0x447facu: goto label_447fac;
        case 0x447fb0u: goto label_447fb0;
        case 0x447fb4u: goto label_447fb4;
        case 0x447fb8u: goto label_447fb8;
        case 0x447fbcu: goto label_447fbc;
        case 0x447fc0u: goto label_447fc0;
        case 0x447fc4u: goto label_447fc4;
        case 0x447fc8u: goto label_447fc8;
        case 0x447fccu: goto label_447fcc;
        case 0x447fd0u: goto label_447fd0;
        case 0x447fd4u: goto label_447fd4;
        case 0x447fd8u: goto label_447fd8;
        case 0x447fdcu: goto label_447fdc;
        case 0x447fe0u: goto label_447fe0;
        case 0x447fe4u: goto label_447fe4;
        case 0x447fe8u: goto label_447fe8;
        case 0x447fecu: goto label_447fec;
        case 0x447ff0u: goto label_447ff0;
        case 0x447ff4u: goto label_447ff4;
        case 0x447ff8u: goto label_447ff8;
        case 0x447ffcu: goto label_447ffc;
        case 0x448000u: goto label_448000;
        case 0x448004u: goto label_448004;
        case 0x448008u: goto label_448008;
        case 0x44800cu: goto label_44800c;
        case 0x448010u: goto label_448010;
        case 0x448014u: goto label_448014;
        case 0x448018u: goto label_448018;
        case 0x44801cu: goto label_44801c;
        case 0x448020u: goto label_448020;
        case 0x448024u: goto label_448024;
        case 0x448028u: goto label_448028;
        case 0x44802cu: goto label_44802c;
        case 0x448030u: goto label_448030;
        case 0x448034u: goto label_448034;
        case 0x448038u: goto label_448038;
        case 0x44803cu: goto label_44803c;
        case 0x448040u: goto label_448040;
        case 0x448044u: goto label_448044;
        case 0x448048u: goto label_448048;
        case 0x44804cu: goto label_44804c;
        case 0x448050u: goto label_448050;
        case 0x448054u: goto label_448054;
        case 0x448058u: goto label_448058;
        case 0x44805cu: goto label_44805c;
        case 0x448060u: goto label_448060;
        case 0x448064u: goto label_448064;
        case 0x448068u: goto label_448068;
        case 0x44806cu: goto label_44806c;
        case 0x448070u: goto label_448070;
        case 0x448074u: goto label_448074;
        case 0x448078u: goto label_448078;
        case 0x44807cu: goto label_44807c;
        case 0x448080u: goto label_448080;
        case 0x448084u: goto label_448084;
        case 0x448088u: goto label_448088;
        case 0x44808cu: goto label_44808c;
        case 0x448090u: goto label_448090;
        case 0x448094u: goto label_448094;
        case 0x448098u: goto label_448098;
        case 0x44809cu: goto label_44809c;
        case 0x4480a0u: goto label_4480a0;
        case 0x4480a4u: goto label_4480a4;
        case 0x4480a8u: goto label_4480a8;
        case 0x4480acu: goto label_4480ac;
        case 0x4480b0u: goto label_4480b0;
        case 0x4480b4u: goto label_4480b4;
        case 0x4480b8u: goto label_4480b8;
        case 0x4480bcu: goto label_4480bc;
        case 0x4480c0u: goto label_4480c0;
        case 0x4480c4u: goto label_4480c4;
        case 0x4480c8u: goto label_4480c8;
        case 0x4480ccu: goto label_4480cc;
        case 0x4480d0u: goto label_4480d0;
        case 0x4480d4u: goto label_4480d4;
        case 0x4480d8u: goto label_4480d8;
        case 0x4480dcu: goto label_4480dc;
        case 0x4480e0u: goto label_4480e0;
        case 0x4480e4u: goto label_4480e4;
        case 0x4480e8u: goto label_4480e8;
        case 0x4480ecu: goto label_4480ec;
        case 0x4480f0u: goto label_4480f0;
        case 0x4480f4u: goto label_4480f4;
        case 0x4480f8u: goto label_4480f8;
        case 0x4480fcu: goto label_4480fc;
        case 0x448100u: goto label_448100;
        case 0x448104u: goto label_448104;
        case 0x448108u: goto label_448108;
        case 0x44810cu: goto label_44810c;
        case 0x448110u: goto label_448110;
        case 0x448114u: goto label_448114;
        case 0x448118u: goto label_448118;
        case 0x44811cu: goto label_44811c;
        case 0x448120u: goto label_448120;
        case 0x448124u: goto label_448124;
        case 0x448128u: goto label_448128;
        case 0x44812cu: goto label_44812c;
        case 0x448130u: goto label_448130;
        case 0x448134u: goto label_448134;
        case 0x448138u: goto label_448138;
        case 0x44813cu: goto label_44813c;
        case 0x448140u: goto label_448140;
        case 0x448144u: goto label_448144;
        case 0x448148u: goto label_448148;
        case 0x44814cu: goto label_44814c;
        case 0x448150u: goto label_448150;
        case 0x448154u: goto label_448154;
        case 0x448158u: goto label_448158;
        case 0x44815cu: goto label_44815c;
        case 0x448160u: goto label_448160;
        case 0x448164u: goto label_448164;
        case 0x448168u: goto label_448168;
        case 0x44816cu: goto label_44816c;
        case 0x448170u: goto label_448170;
        case 0x448174u: goto label_448174;
        case 0x448178u: goto label_448178;
        case 0x44817cu: goto label_44817c;
        case 0x448180u: goto label_448180;
        case 0x448184u: goto label_448184;
        case 0x448188u: goto label_448188;
        case 0x44818cu: goto label_44818c;
        case 0x448190u: goto label_448190;
        case 0x448194u: goto label_448194;
        case 0x448198u: goto label_448198;
        case 0x44819cu: goto label_44819c;
        case 0x4481a0u: goto label_4481a0;
        case 0x4481a4u: goto label_4481a4;
        default: break;
    }

    ctx->pc = 0x447e38u;

label_447e38:
    // 0x447e38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x447e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_447e3c:
    // 0x447e3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x447e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_447e40:
    // 0x447e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_447e44:
    // 0x447e44: 0xc0d7b80  jal         func_35EE00
label_447e48:
    if (ctx->pc == 0x447E48u) {
        ctx->pc = 0x447E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447E44u;
        // 0x447e48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447E4Cu;
        goto label_447e4c;
    }
    ctx->pc = 0x447E44u;
    SET_GPR_U32(ctx, 31, 0x447E4Cu);
    ctx->pc = 0x447E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447E44u;
    // 0x447e48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EE00u, 0x447E44u, 0x447E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447E4Cu;
label_447e4c:
    // 0x447e4c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x447e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_447e50:
    // 0x447e50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x447e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_447e54:
    // 0x447e54: 0x2463fef8  addiu       $v1, $v1, -0x108
    ctx->pc = 0x447e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967032));
label_447e58:
    // 0x447e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_447e5c:
    // 0x447e5c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x447e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_447e60:
    // 0x447e60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x447e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_447e64:
    // 0x447e64: 0x3e00008  jr          $ra
label_447e68:
    if (ctx->pc == 0x447E68u) {
        ctx->pc = 0x447E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447E64u;
        // 0x447e68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447E6Cu;
        goto label_447e6c;
    }
    ctx->pc = 0x447E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447E64u;
        // 0x447e68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447E6Cu;
label_447e6c:
    // 0x447e6c: 0x0  nop
    ctx->pc = 0x447e6cu;
    // NOP
label_447e70:
    // 0x447e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x447e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_447e74:
    // 0x447e74: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x447e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_447e78:
    // 0x447e78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x447e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_447e7c:
    // 0x447e7c: 0x2442fef8  addiu       $v0, $v0, -0x108
    ctx->pc = 0x447e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967032));
label_447e80:
    // 0x447e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x447e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_447e84:
    // 0x447e84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x447e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_447e88:
    // 0x447e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_447e8c:
    // 0x447e8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x447e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_447e90:
    // 0x447e90: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x447e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_447e94:
    // 0x447e94: 0xc0d7b8e  jal         func_35EE38
label_447e98:
    if (ctx->pc == 0x447E98u) {
        ctx->pc = 0x447E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447E94u;
        // 0x447e98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447E9Cu;
        goto label_447e9c;
    }
    ctx->pc = 0x447E94u;
    SET_GPR_U32(ctx, 31, 0x447E9Cu);
    ctx->pc = 0x447E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447E94u;
    // 0x447e98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EE38u, 0x447E94u, 0x447E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447E9Cu;
label_447e9c:
    // 0x447e9c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x447e9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_447ea0:
    // 0x447ea0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_447ea4:
    if (ctx->pc == 0x447EA4u) {
        ctx->pc = 0x447EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447EA0u;
        // 0x447ea4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447EA8u;
        goto label_447ea8;
    }
    ctx->pc = 0x447EA0u;
    {
        const bool branch_taken_0x447ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x447EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447EA0u;
        // 0x447ea4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447ea0) {
            ctx->pc = 0x447EB4u;
            goto label_447eb4;
        }
    }
    ctx->pc = 0x447EA8u;
label_447ea8:
    // 0x447ea8: 0xc115cfa  jal         func_4573E8
label_447eac:
    if (ctx->pc == 0x447EACu) {
        ctx->pc = 0x447EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447EA8u;
        // 0x447eac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447EB0u;
        goto label_447eb0;
    }
    ctx->pc = 0x447EA8u;
    SET_GPR_U32(ctx, 31, 0x447EB0u);
    ctx->pc = 0x447EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447EA8u;
    // 0x447eac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x447EA8u, 0x447EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447EB0u;
label_447eb0:
    // 0x447eb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x447eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_447eb4:
    // 0x447eb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x447eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_447eb8:
    // 0x447eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_447ebc:
    // 0x447ebc: 0x3e00008  jr          $ra
label_447ec0:
    if (ctx->pc == 0x447EC0u) {
        ctx->pc = 0x447EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447EBCu;
        // 0x447ec0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447EC4u;
        goto label_447ec4;
    }
    ctx->pc = 0x447EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447EBCu;
        // 0x447ec0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447EC4u;
label_447ec4:
    // 0x447ec4: 0x0  nop
    ctx->pc = 0x447ec4u;
    // NOP
label_447ec8:
    // 0x447ec8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x447ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_447ecc:
    // 0x447ecc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x447eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_447ed0:
    // 0x447ed0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x447ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_447ed4:
    // 0x447ed4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x447ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_447ed8:
    // 0x447ed8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x447ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_447edc:
    // 0x447edc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x447edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_447ee0:
    // 0x447ee0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x447ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_447ee4:
    // 0x447ee4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x447ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_447ee8:
    // 0x447ee8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x447ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_447eec:
    // 0x447eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_447ef0:
    // 0x447ef0: 0xc117170  jal         func_45C5C0
label_447ef4:
    if (ctx->pc == 0x447EF4u) {
        ctx->pc = 0x447EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447EF0u;
        // 0x447ef4: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447EF8u;
        goto label_447ef8;
    }
    ctx->pc = 0x447EF0u;
    SET_GPR_U32(ctx, 31, 0x447EF8u);
    ctx->pc = 0x447EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447EF0u;
    // 0x447ef4: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x447EF0u, 0x447EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447EF8u;
label_447ef8:
    // 0x447ef8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x447ef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447efc:
    // 0x447efc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x447efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_447f00:
    // 0x447f00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x447f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_447f04:
    // 0x447f04: 0xc115ce6  jal         func_457398
label_447f08:
    if (ctx->pc == 0x447F08u) {
        ctx->pc = 0x447F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447F04u;
        // 0x447f08: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447F0Cu;
        goto label_447f0c;
    }
    ctx->pc = 0x447F04u;
    SET_GPR_U32(ctx, 31, 0x447F0Cu);
    ctx->pc = 0x447F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447F04u;
    // 0x447f08: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x447F04u, 0x447F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447F0Cu;
label_447f0c:
    // 0x447f0c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x447f0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447f10:
    // 0x447f10: 0xc0d7658  jal         func_35D960
label_447f14:
    if (ctx->pc == 0x447F14u) {
        ctx->pc = 0x447F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447F10u;
        // 0x447f14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447F18u;
        goto label_447f18;
    }
    ctx->pc = 0x447F10u;
    SET_GPR_U32(ctx, 31, 0x447F18u);
    ctx->pc = 0x447F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447F10u;
    // 0x447f14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D960u, 0x447F10u, 0x447F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447F18u;
label_447f18:
    // 0x447f18: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x447f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_447f1c:
    // 0x447f1c: 0xae800050  sw          $zero, 0x50($s4)
    ctx->pc = 0x447f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 80), GPR_U32(ctx, 0));
label_447f20:
    // 0x447f20: 0x2463fec8  addiu       $v1, $v1, -0x138
    ctx->pc = 0x447f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966984));
label_447f24:
    // 0x447f24: 0xae950054  sw          $s5, 0x54($s4)
    ctx->pc = 0x447f24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 84), GPR_U32(ctx, 21));
label_447f28:
    // 0x447f28: 0xae800058  sw          $zero, 0x58($s4)
    ctx->pc = 0x447f28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 88), GPR_U32(ctx, 0));
label_447f2c:
    // 0x447f2c: 0x26840015  addiu       $a0, $s4, 0x15
    ctx->pc = 0x447f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 21));
label_447f30:
    // 0x447f30: 0xae80005c  sw          $zero, 0x5C($s4)
    ctx->pc = 0x447f30u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 92), GPR_U32(ctx, 0));
label_447f34:
    // 0x447f34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x447f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_447f38:
    // 0x447f38: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x447f38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
label_447f3c:
    // 0x447f3c: 0xc1eb8e2  jal         func_7AE388
label_447f40:
    if (ctx->pc == 0x447F40u) {
        ctx->pc = 0x447F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447F3Cu;
        // 0x447f40: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447F44u;
        goto label_447f44;
    }
    ctx->pc = 0x447F3Cu;
    SET_GPR_U32(ctx, 31, 0x447F44u);
    ctx->pc = 0x447F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447F3Cu;
    // 0x447f40: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x447F3Cu, 0x447F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447F44u;
label_447f44:
    // 0x447f44: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x447f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_447f48:
    // 0x447f48: 0x8c632ff0  lw          $v1, 0x2FF0($v1)
    ctx->pc = 0x447f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12272)));
label_447f4c:
    // 0x447f4c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
label_447f50:
    if (ctx->pc == 0x447F50u) {
        ctx->pc = 0x447F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447F4Cu;
        // 0x447f50: 0x8f905880  lw          $s0, 0x5880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447F54u;
        goto label_447f54;
    }
    ctx->pc = 0x447F4Cu;
    {
        const bool branch_taken_0x447f4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x447F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447F4Cu;
        // 0x447f50: 0x8f905880  lw          $s0, 0x5880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447f4c) {
            ctx->pc = 0x447F80u;
            goto label_447f80;
        }
    }
    ctx->pc = 0x447F54u;
label_447f54:
    // 0x447f54: 0xc1162a0  jal         func_458A80
label_447f58:
    if (ctx->pc == 0x447F58u) {
        ctx->pc = 0x447F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447F54u;
        // 0x447f58: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447F5Cu;
        goto label_447f5c;
    }
    ctx->pc = 0x447F54u;
    SET_GPR_U32(ctx, 31, 0x447F5Cu);
    ctx->pc = 0x447F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447F54u;
    // 0x447f58: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458A80u, 0x447F54u, 0x447F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447F5Cu;
label_447f5c:
    // 0x447f5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x447f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447f60:
    // 0x447f60: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x447f60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_447f64:
    // 0x447f64: 0x8c842ff0  lw          $a0, 0x2FF0($a0)
    ctx->pc = 0x447f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12272)));
label_447f68:
    // 0x447f68: 0xc115d5a  jal         func_457568
label_447f6c:
    if (ctx->pc == 0x447F6Cu) {
        ctx->pc = 0x447F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447F68u;
        // 0x447f6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447F70u;
        goto label_447f70;
    }
    ctx->pc = 0x447F68u;
    SET_GPR_U32(ctx, 31, 0x447F70u);
    ctx->pc = 0x447F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447F68u;
    // 0x447f6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x447F68u, 0x447F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447F70u;
label_447f70:
    // 0x447f70: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x447f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_447f74:
    // 0x447f74: 0xac302ff0  sw          $s0, 0x2FF0($at)
    ctx->pc = 0x447f74u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 12272), GPR_U32(ctx, 16));
label_447f78:
    // 0x447f78: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x447f78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_447f7c:
    // 0x447f7c: 0x8e102ff0  lw          $s0, 0x2FF0($s0)
    ctx->pc = 0x447f7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12272)));
label_447f80:
    // 0x447f80: 0x26920008  addiu       $s2, $s4, 0x8
    ctx->pc = 0x447f80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_447f84:
    // 0x447f84: 0x8e84005c  lw          $a0, 0x5C($s4)
    ctx->pc = 0x447f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 92)));
label_447f88:
    // 0x447f88: 0x3c160044  lui         $s6, 0x44
    ctx->pc = 0x447f88u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)68 << 16));
label_447f8c:
    // 0x447f8c: 0xc115d5a  jal         func_457568
label_447f90:
    if (ctx->pc == 0x447F90u) {
        ctx->pc = 0x447F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447F8Cu;
        // 0x447f90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447F94u;
        goto label_447f94;
    }
    ctx->pc = 0x447F8Cu;
    SET_GPR_U32(ctx, 31, 0x447F94u);
    ctx->pc = 0x447F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447F8Cu;
    // 0x447f90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x447F8Cu, 0x447F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447F94u;
label_447f94:
    // 0x447f94: 0xae90005c  sw          $s0, 0x5C($s4)
    ctx->pc = 0x447f94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 92), GPR_U32(ctx, 16));
label_447f98:
    // 0x447f98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x447f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_447f9c:
    // 0x447f9c: 0xc1eb95a  jal         func_7AE568
label_447fa0:
    if (ctx->pc == 0x447FA0u) {
        ctx->pc = 0x447FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447F9Cu;
        // 0x447fa0: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447FA4u;
        goto label_447fa4;
    }
    ctx->pc = 0x447F9Cu;
    SET_GPR_U32(ctx, 31, 0x447FA4u);
    ctx->pc = 0x447FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447F9Cu;
    // 0x447fa0: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x447F9Cu, 0x447FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447FA4u;
label_447fa4:
    // 0x447fa4: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x447fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_447fa8:
    // 0x447fa8: 0xc1eb95a  jal         func_7AE568
label_447fac:
    if (ctx->pc == 0x447FACu) {
        ctx->pc = 0x447FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447FA8u;
        // 0x447fac: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447FB0u;
        goto label_447fb0;
    }
    ctx->pc = 0x447FA8u;
    SET_GPR_U32(ctx, 31, 0x447FB0u);
    ctx->pc = 0x447FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447FA8u;
    // 0x447fac: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x447FA8u, 0x447FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447FB0u;
label_447fb0:
    // 0x447fb0: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x447fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_447fb4:
    // 0x447fb4: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x447fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_447fb8:
    // 0x447fb8: 0xc1eb95a  jal         func_7AE568
label_447fbc:
    if (ctx->pc == 0x447FBCu) {
        ctx->pc = 0x447FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447FB8u;
        // 0x447fbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447FC0u;
        goto label_447fc0;
    }
    ctx->pc = 0x447FB8u;
    SET_GPR_U32(ctx, 31, 0x447FC0u);
    ctx->pc = 0x447FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447FB8u;
    // 0x447fbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x447FB8u, 0x447FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447FC0u;
label_447fc0:
    // 0x447fc0: 0x508823  subu        $s1, $v0, $s0
    ctx->pc = 0x447fc0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_447fc4:
    // 0x447fc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x447fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_447fc8:
    // 0x447fc8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x447fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_447fcc:
    // 0x447fcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x447fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_447fd0:
    // 0x447fd0: 0xc1eb8e2  jal         func_7AE388
label_447fd4:
    if (ctx->pc == 0x447FD4u) {
        ctx->pc = 0x447FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447FD0u;
        // 0x447fd4: 0x24530001  addiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447FD8u;
        goto label_447fd8;
    }
    ctx->pc = 0x447FD0u;
    SET_GPR_U32(ctx, 31, 0x447FD8u);
    ctx->pc = 0x447FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447FD0u;
    // 0x447fd4: 0x24530001  addiu       $s3, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x447FD0u, 0x447FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447FD8u;
label_447fd8:
    // 0x447fd8: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x447fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_447fdc:
    // 0x447fdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x447fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_447fe0:
    // 0x447fe0: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x447fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_447fe4:
    // 0x447fe4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x447fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_447fe8:
    // 0x447fe8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x447fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_447fec:
    // 0x447fec: 0x8ce72ff0  lw          $a3, 0x2FF0($a3)
    ctx->pc = 0x447fecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12272)));
label_447ff0:
    // 0x447ff0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x447ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_447ff4:
    // 0x447ff4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x447ff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_447ff8:
    // 0x447ff8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x447ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447ffc:
    // 0x447ffc: 0x40f809  jalr        $v0
label_448000:
    if (ctx->pc == 0x448000u) {
        ctx->pc = 0x448000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447FFCu;
        // 0x448000: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448004u;
        goto label_448004;
    }
    ctx->pc = 0x447FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448004u);
        ctx->pc = 0x448000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447FFCu;
        // 0x448000: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447FFCu, 0x448004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448004u;
label_448004:
    // 0x448004: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x448004u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_448008:
    // 0x448008: 0x8d082ff0  lw          $t0, 0x2FF0($t0)
    ctx->pc = 0x448008u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12272)));
label_44800c:
    // 0x44800c: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x44800cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_448010:
    // 0x448010: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x448010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_448014:
    // 0x448014: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x448014u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_448018:
    // 0x448018: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x448018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_44801c:
    // 0x44801c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44801cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_448020:
    // 0x448020: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x448020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_448024:
    // 0x448024: 0x60f809  jalr        $v1
label_448028:
    if (ctx->pc == 0x448028u) {
        ctx->pc = 0x448028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448024u;
        // 0x448028: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44802Cu;
        goto label_44802c;
    }
    ctx->pc = 0x448024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44802Cu);
        ctx->pc = 0x448028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448024u;
        // 0x448028: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448024u, 0x44802Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44802Cu;
label_44802c:
    // 0x44802c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x44802cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_448030:
    // 0x448030: 0xc1f5984  jal         func_7D6610
label_448034:
    if (ctx->pc == 0x448034u) {
        ctx->pc = 0x448034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448030u;
        // 0x448034: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448038u;
        goto label_448038;
    }
    ctx->pc = 0x448030u;
    SET_GPR_U32(ctx, 31, 0x448038u);
    ctx->pc = 0x448034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448030u;
    // 0x448034: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x448030u, 0x448038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448038u;
label_448038:
    // 0x448038: 0xae820048  sw          $v0, 0x48($s4)
    ctx->pc = 0x448038u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 72), GPR_U32(ctx, 2));
label_44803c:
    // 0x44803c: 0xae80004c  sw          $zero, 0x4C($s4)
    ctx->pc = 0x44803cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 0));
label_448040:
    // 0x448040: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x448040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_448044:
    // 0x448044: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x448044u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_448048:
    // 0x448048: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
label_44804c:
    if (ctx->pc == 0x44804Cu) {
        ctx->pc = 0x44804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448048u;
        // 0x44804c: 0xae800050  sw          $zero, 0x50($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448050u;
        goto label_448050;
    }
    ctx->pc = 0x448048u;
    {
        const bool branch_taken_0x448048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x448048) {
            ctx->pc = 0x44804Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x448048u;
            // 0x44804c: 0xae800050  sw          $zero, 0x50($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x448094u;
            goto label_448094;
        }
    }
    ctx->pc = 0x448050u;
label_448050:
    // 0x448050: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_448054:
    if (ctx->pc == 0x448054u) {
        ctx->pc = 0x448054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448050u;
        // 0x448054: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448058u;
        goto label_448058;
    }
    ctx->pc = 0x448050u;
    {
        const bool branch_taken_0x448050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x448054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448050u;
        // 0x448054: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448050) {
            ctx->pc = 0x448090u;
            goto label_448090;
        }
    }
    ctx->pc = 0x448058u;
label_448058:
    // 0x448058: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x448058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_44805c:
    // 0x44805c: 0x8e82004c  lw          $v0, 0x4C($s4)
    ctx->pc = 0x44805cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_448060:
    // 0x448060: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x448060u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_448064:
    // 0x448064: 0xae82004c  sw          $v0, 0x4C($s4)
    ctx->pc = 0x448064u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 2));
label_448068:
    // 0x448068: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x448068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
label_44806c:
    // 0x44806c: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x44806cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_448070:
    // 0x448070: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x448070u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_448074:
    // 0x448074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x448074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_448078:
    // 0x448078: 0xae82004c  sw          $v0, 0x4C($s4)
    ctx->pc = 0x448078u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 2));
label_44807c:
    // 0x44807c: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x44807cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_448080:
    // 0x448080: 0x50440004  beql        $v0, $a0, . + 4 + (0x4 << 2)
label_448084:
    if (ctx->pc == 0x448084u) {
        ctx->pc = 0x448084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448080u;
        // 0x448084: 0xae800050  sw          $zero, 0x50($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448088u;
        goto label_448088;
    }
    ctx->pc = 0x448080u;
    {
        const bool branch_taken_0x448080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x448080) {
            ctx->pc = 0x448084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x448080u;
            // 0x448084: 0xae800050  sw          $zero, 0x50($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x448094u;
            goto label_448094;
        }
    }
    ctx->pc = 0x448088u;
label_448088:
    // 0x448088: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_44808c:
    if (ctx->pc == 0x44808Cu) {
        ctx->pc = 0x44808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448088u;
        // 0x44808c: 0x8e82004c  lw          $v0, 0x4C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448090u;
        goto label_448090;
    }
    ctx->pc = 0x448088u;
    {
        const bool branch_taken_0x448088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x448088) {
            ctx->pc = 0x44808Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x448088u;
            // 0x44808c: 0x8e82004c  lw          $v0, 0x4C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x448060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_448060;
        }
    }
    ctx->pc = 0x448090u;
label_448090:
    // 0x448090: 0xae800050  sw          $zero, 0x50($s4)
    ctx->pc = 0x448090u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 80), GPR_U32(ctx, 0));
label_448094:
    // 0x448094: 0x8e840048  lw          $a0, 0x48($s4)
    ctx->pc = 0x448094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
label_448098:
    // 0x448098: 0xc1f6248  jal         func_7D8920
label_44809c:
    if (ctx->pc == 0x44809Cu) {
        ctx->pc = 0x44809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448098u;
        // 0x44809c: 0x8e85004c  lw          $a1, 0x4C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4480A0u;
        goto label_4480a0;
    }
    ctx->pc = 0x448098u;
    SET_GPR_U32(ctx, 31, 0x4480A0u);
    ctx->pc = 0x44809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448098u;
    // 0x44809c: 0x8e85004c  lw          $a1, 0x4C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x448098u, 0x4480A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4480A0u;
label_4480a0:
    // 0x4480a0: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
label_4480a4:
    if (ctx->pc == 0x4480A4u) {
        ctx->pc = 0x4480A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4480A0u;
        // 0x4480a4: 0xae820058  sw          $v0, 0x58($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4480A8u;
        goto label_4480a8;
    }
    ctx->pc = 0x4480A0u;
    {
        const bool branch_taken_0x4480a0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4480A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4480A0u;
        // 0x4480a4: 0xae820058  sw          $v0, 0x58($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4480a0) {
            ctx->pc = 0x4480D4u;
            goto label_4480d4;
        }
    }
    ctx->pc = 0x4480A8u;
label_4480a8:
    // 0x4480a8: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x4480a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_4480ac:
    // 0x4480ac: 0x8e840048  lw          $a0, 0x48($s4)
    ctx->pc = 0x4480acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
label_4480b0:
    // 0x4480b0: 0x8e85004c  lw          $a1, 0x4C($s4)
    ctx->pc = 0x4480b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_4480b4:
    // 0x4480b4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x4480b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4480b8:
    // 0x4480b8: 0x26c97e18  addiu       $t1, $s6, 0x7E18
    ctx->pc = 0x4480b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 32280));
label_4480bc:
    // 0x4480bc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x4480bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_4480c0:
    // 0x4480c0: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x4480c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_4480c4:
    // 0x4480c4: 0xc1f5e1c  jal         func_7D7870
label_4480c8:
    if (ctx->pc == 0x4480C8u) {
        ctx->pc = 0x4480C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4480C4u;
        // 0x4480c8: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4480CCu;
        goto label_4480cc;
    }
    ctx->pc = 0x4480C4u;
    SET_GPR_U32(ctx, 31, 0x4480CCu);
    ctx->pc = 0x4480C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4480C4u;
    // 0x4480c8: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7870u, 0x4480C4u, 0x4480CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4480CCu;
label_4480cc:
    // 0x4480cc: 0x1000000a  b           . + 4 + (0xA << 2)
label_4480d0:
    if (ctx->pc == 0x4480D0u) {
        ctx->pc = 0x4480D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4480CCu;
        // 0x4480d0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4480D4u;
        goto label_4480d4;
    }
    ctx->pc = 0x4480CCu;
    {
        const bool branch_taken_0x4480cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4480D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4480CCu;
        // 0x4480d0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4480cc) {
            ctx->pc = 0x4480F8u;
            goto label_4480f8;
        }
    }
    ctx->pc = 0x4480D4u;
label_4480d4:
    // 0x4480d4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x4480d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_4480d8:
    // 0x4480d8: 0x8e840048  lw          $a0, 0x48($s4)
    ctx->pc = 0x4480d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
label_4480dc:
    // 0x4480dc: 0x8e85004c  lw          $a1, 0x4C($s4)
    ctx->pc = 0x4480dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_4480e0:
    // 0x4480e0: 0x26c87e18  addiu       $t0, $s6, 0x7E18
    ctx->pc = 0x4480e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), 32280));
label_4480e4:
    // 0x4480e4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x4480e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_4480e8:
    // 0x4480e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4480e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4480ec:
    // 0x4480ec: 0xc1f5c90  jal         func_7D7240
label_4480f0:
    if (ctx->pc == 0x4480F0u) {
        ctx->pc = 0x4480F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4480ECu;
        // 0x4480f0: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4480F4u;
        goto label_4480f4;
    }
    ctx->pc = 0x4480ECu;
    SET_GPR_U32(ctx, 31, 0x4480F4u);
    ctx->pc = 0x4480F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4480ECu;
    // 0x4480f0: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x4480ECu, 0x4480F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4480F4u;
label_4480f4:
    // 0x4480f4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4480f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4480f8:
    // 0x4480f8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4480f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4480fc:
    // 0x4480fc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4480fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_448100:
    // 0x448100: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x448100u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_448104:
    // 0x448104: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x448104u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_448108:
    // 0x448108: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x448108u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44810c:
    // 0x44810c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x44810cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_448110:
    // 0x448110: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x448110u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_448114:
    // 0x448114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x448114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_448118:
    // 0x448118: 0x3e00008  jr          $ra
label_44811c:
    if (ctx->pc == 0x44811Cu) {
        ctx->pc = 0x44811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448118u;
        // 0x44811c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448120u;
        goto label_448120;
    }
    ctx->pc = 0x448118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448118u;
        // 0x44811c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448120u;
label_448120:
    // 0x448120: 0x8ca40050  lw          $a0, 0x50($a1)
    ctx->pc = 0x448120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
label_448124:
    // 0x448124: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x448124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
label_448128:
    // 0x448128: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_44812c:
    if (ctx->pc == 0x44812Cu) {
        ctx->pc = 0x44812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448128u;
        // 0x44812c: 0x38840002  xori        $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x448130u;
        goto label_448130;
    }
    ctx->pc = 0x448128u;
    {
        const bool branch_taken_0x448128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448128u;
        // 0x44812c: 0x38840002  xori        $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x448128) {
            ctx->pc = 0x448140u;
            goto label_448140;
        }
    }
    ctx->pc = 0x448130u;
label_448130:
    // 0x448130: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x448130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_448134:
    // 0x448134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x448134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_448138:
    // 0x448138: 0x3e00008  jr          $ra
label_44813c:
    if (ctx->pc == 0x44813Cu) {
        ctx->pc = 0x44813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448138u;
        // 0x44813c: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448140u;
        goto label_448140;
    }
    ctx->pc = 0x448138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448138u;
        // 0x44813c: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448140u;
label_448140:
    // 0x448140: 0x3e00008  jr          $ra
label_448144:
    if (ctx->pc == 0x448144u) {
        ctx->pc = 0x448144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448140u;
        // 0x448144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448148u;
        goto label_448148;
    }
    ctx->pc = 0x448140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x448144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448140u;
        // 0x448144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448148u;
label_448148:
    // 0x448148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x448148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44814c:
    // 0x44814c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_448150:
    // 0x448150: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x448150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_448154:
    // 0x448154: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x448154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_448158:
    // 0x448158: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44815c:
    // 0x44815c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44815cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_448160:
    // 0x448160: 0x24a5ea40  addiu       $a1, $a1, -0x15C0
    ctx->pc = 0x448160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961728));
label_448164:
    // 0x448164: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x448164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448168:
    // 0x448168: 0xc1eb932  jal         func_7AE4C8
label_44816c:
    if (ctx->pc == 0x44816Cu) {
        ctx->pc = 0x44816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448168u;
        // 0x44816c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448170u;
        goto label_448170;
    }
    ctx->pc = 0x448168u;
    SET_GPR_U32(ctx, 31, 0x448170u);
    ctx->pc = 0x44816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448168u;
    // 0x44816c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x448168u, 0x448170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448170u;
label_448170:
    // 0x448170: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_448174:
    if (ctx->pc == 0x448174u) {
        ctx->pc = 0x448174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448170u;
        // 0x448174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448178u;
        goto label_448178;
    }
    ctx->pc = 0x448170u;
    {
        const bool branch_taken_0x448170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x448174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448170u;
        // 0x448174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448170) {
            ctx->pc = 0x44818Cu;
            goto label_44818c;
        }
    }
    ctx->pc = 0x448178u;
label_448178:
    // 0x448178: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44817c:
    // 0x44817c: 0xc1eb932  jal         func_7AE4C8
label_448180:
    if (ctx->pc == 0x448180u) {
        ctx->pc = 0x448180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44817Cu;
        // 0x448180: 0x24a5ea48  addiu       $a1, $a1, -0x15B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448184u;
        goto label_448184;
    }
    ctx->pc = 0x44817Cu;
    SET_GPR_U32(ctx, 31, 0x448184u);
    ctx->pc = 0x448180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44817Cu;
    // 0x448180: 0x24a5ea48  addiu       $a1, $a1, -0x15B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44817Cu, 0x448184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448184u;
label_448184:
    // 0x448184: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_448188:
    if (ctx->pc == 0x448188u) {
        ctx->pc = 0x448188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448184u;
        // 0x448188: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44818Cu;
        goto label_44818c;
    }
    ctx->pc = 0x448184u;
    {
        const bool branch_taken_0x448184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x448188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448184u;
        // 0x448188: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448184) {
            ctx->pc = 0x448194u;
            goto label_448194;
        }
    }
    ctx->pc = 0x44818Cu;
label_44818c:
    // 0x44818c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x44818cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_448190:
    // 0x448190: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x448190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_448194:
    // 0x448194: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x448194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_448198:
    // 0x448198: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x448198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44819c:
    // 0x44819c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44819cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4481a0:
    // 0x4481a0: 0x3e00008  jr          $ra
label_4481a4:
    if (ctx->pc == 0x4481A4u) {
        ctx->pc = 0x4481A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4481A0u;
        // 0x4481a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4481A8u;
        goto label_fallthrough_0x4481a0;
    }
    ctx->pc = 0x4481A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4481A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4481A0u;
        // 0x4481a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4481A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4481a0:
    ctx->pc = 0x4481A8u;
}
